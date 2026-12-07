/*
 * XREFs of PipProcessPendingObjects
 * Callers:
 *     PipProcessPendingOsExtensionResources
 *     PipProcessPendingServices
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKey
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpCheckDriverDependencies
 */

__int64 __fastcall PipProcessPendingObjects(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _WORD *Pool2; // rbx
  unsigned int v5; // esi
  ULONG v6; // r14d
  ULONG v9; // r13d
  int v10; // eax
  int v11; // edi
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  _BYTE v16[3]; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int NumberOfBytes; // [rsp+34h] [rbp-CCh] BYREF
  int NumberOfBytes_4; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE v19; // [rsp+40h] [rbp-C0h] BYREF
  ULONG v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  WCHAR v22[264]; // [rsp+60h] [rbp-A0h] BYREF

  v21 = a4;
  Pool2 = 0LL;
  v5 = 0;
  v19 = 0LL;
  v6 = 0;
  NumberOfBytes_4 = 0;
  while ( 1 )
  {
    NumberOfBytes = 260;
    v9 = v6;
    v10 = PnpCtxRegEnumKey((__int64)a1, a1, v6++, (char *)v22, &NumberOfBytes);
    v11 = v10;
    v20 = v6;
    if ( v10 == -2147483622 || v10 == -1073741444 )
    {
      break;
    }
    if ( v10 < 0 )
    {
      goto LABEL_29;
    }
    if ( (int)PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (char *)a1, v22, 0, 1u, &v19) >= 0 )
    {
      if ( a2 )
      {
        v11 = guard_dispatch_icall_no_overrides(v22);
        if ( v11 < 0 )
        {
          goto LABEL_29;
        }
      }
      NumberOfBytes = v5;
      v12 = PnpCtxRegQueryValue((__int64)a1, v19, L"DependOnFirmware", &NumberOfBytes_4, Pool2, &NumberOfBytes);
      if ( v12 == -1073741789 || v12 == -2147483643 )
      {
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 'BpnP');
        }
        v5 = NumberOfBytes;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BpnP');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        v12 = PnpCtxRegQueryValue(v14, v19, L"DependOnFirmware", &NumberOfBytes_4, Pool2, &NumberOfBytes);
      }
      if ( v12 == -1073741772 )
      {
        if ( !Pool2 || v5 < 2 )
        {
          goto LABEL_24;
        }
        *Pool2 = 0;
LABEL_21:
        if ( !*Pool2 )
        {
          goto LABEL_24;
        }
        v16[0] = 0;
        if ( (int)PnpCheckDriverDependencies(Pool2, v16, v13) >= 0 )
        {
          if ( v16[0] )
          {
            goto LABEL_24;
          }
        }
      }
      else if ( v12 >= 0 )
      {
        if ( Pool2 && v5 >= 2 )
        {
          goto LABEL_21;
        }
LABEL_24:
        v6 = v9;
        if ( (int)guard_dispatch_icall_no_overrides(v22) < 0 )
        {
          v6 = v20;
        }
      }
    }
  }
  v11 = 0;
LABEL_29:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'BpnP');
  }
  return (unsigned int)v11;
}
