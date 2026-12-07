/*
 * XREFs of PiDcResetChildDeviceContainerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmIsRootDevice
 *     _PnpGetObjectProperty
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     RtlInitUnicodeStringEx
 *     RtlStringCbCopyW
 */

__int64 __fastcall PiDcResetChildDeviceContainerCallback(_QWORD *a1, const wchar_t *a2, __int64 a3)
{
  unsigned __int16 *Pool2; // rbx
  unsigned __int16 *i; // rdi
  _QWORD *v8; // rax
  PVOID v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rcx
  int v13; // [rsp+60h] [rbp-59h] BYREF
  int v14; // [rsp+64h] [rbp-55h] BYREF
  int v15; // [rsp+68h] [rbp-51h] BYREF
  int v16; // [rsp+6Ch] [rbp-4Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-49h] BYREF
  wchar_t Str1[40]; // [rsp+80h] [rbp-39h] BYREF

  DestinationString = 0LL;
  v14 = 0;
  Pool2 = 0LL;
  v13 = 0;
  v15 = 0;
  v16 = 0;
  for ( i = (unsigned __int16 *)a2; !CmIsRootDevice(i) && RtlInitUnicodeStringEx(&DestinationString, i) >= 0; i = Pool2 )
  {
    v8 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
    if ( v8 )
    {
      ObfDereferenceObject(v8);
      break;
    }
    if ( i != a2 )
    {
      v13 = 78;
      if ( (int)CmGetDeviceRegProp(*(_QWORD **)&PiPnpRtlCtx, i, 0LL, 37, &v14, Str1, &v13, 0) < 0
        || v14 != 1
        || v13 != 78
        || wcsicmp(Str1, *(const wchar_t **)(a3 + 8)) )
      {
        break;
      }
    }
    if ( !Pool2 )
    {
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
      if ( !Pool2 )
      {
        return 0LL;
      }
    }
    if ( (int)PnpGetObjectProperty(
                a1,
                i,
                1u,
                0LL,
                0LL,
                (__int64)DEVPKEY_Device_LastKnownParent,
                &v15,
                Pool2,
                0x190u,
                (__int64)&v16,
                0) < 0 )
    {
      goto LABEL_24;
    }
    if ( v15 != 18 )
    {
      break;
    }
    Pool2[199] = 0;
    if ( !wcsicmp(Pool2, *(const wchar_t **)a3) )
    {
      v9 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1A0uLL, 'GpnP');
      v10 = v9;
      if ( v9 )
      {
        if ( RtlStringCbCopyW((NTSTRSAFE_PWSTR)v9 + 8, 0x190uLL, a2) < 0 )
        {
          ExFreePoolWithTag(v10, 'GpnP');
        }
        else
        {
          v11 = *(_QWORD **)(a3 + 24);
          if ( *v11 != a3 + 16 )
          {
            __fastfail(3u);
          }
          *v10 = a3 + 16;
          v10[1] = v11;
          *v11 = v10;
          *(_QWORD *)(a3 + 24) = v10;
        }
      }
      break;
    }
  }
  if ( !Pool2 )
  {
    return 0LL;
  }
LABEL_24:
  ExFreePoolWithTag(Pool2, 'GpnP');
  return 0LL;
}
