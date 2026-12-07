/*
 * XREFs of PoFxRegisterDebugger
 * Callers:
 *     PoInitSystem
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     PoFxActivateComponent
 *     PoFxRegisterCoreDevice
 *     PoFxStartDevicePowerManagement
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

void PoFxRegisterDebugger()
{
  wchar_t *v0; // r14
  unsigned int v1; // ebx
  _DWORD *Pool2; // rdi
  unsigned int v3; // r12d
  _DWORD *v4; // rbx
  int v5; // r15d
  int v6; // ecx
  SIZE_T v7; // rsi
  wchar_t *v8; // rax
  wchar_t *v9; // rdx
  POHANDLE v10; // rsi
  int v11; // ecx
  __int64 v12; // [rsp+28h] [rbp-E0h]
  __int64 v13; // [rsp+30h] [rbp-D8h]
  __int64 v14; // [rsp+38h] [rbp-D0h]
  SIZE_T NumberOfBytes; // [rsp+48h] [rbp-C0h] BYREF
  POHANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  __int64 DestinationString; // [rsp+58h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  _DWORD v19[6]; // [rsp+78h] [rbp-90h] BYREF
  __int64 (__fastcall *v20)(__int64, __int64, char); // [rsp+90h] [rbp-78h]
  int v21; // [rsp+B8h] [rbp-50h]
  __int128 *v22; // [rsp+C0h] [rbp-48h]
  __int128 v23; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-30h]
  wchar_t pszDest[24]; // [rsp+E0h] [rbp-28h] BYREF

  v24 = 0LL;
  v23 = 0LL;
  memset_0(v19, 0, 0x50uLL);
  Handle = 0LL;
  LODWORD(NumberOfBytes) = 0;
  v0 = 0LL;
  DestinationString_8 = 0LL;
  if ( (unsigned int)guard_dispatch_icall_no_overrides(33LL, 0LL, 0LL, &NumberOfBytes) == -2147483643 )
  {
    v1 = NumberOfBytes;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'MXFP');
    if ( Pool2 )
    {
      if ( (int)guard_dispatch_icall_no_overrides(33LL, v1, Pool2, &NumberOfBytes) >= 0
        && (unsigned int)NumberOfBytes <= v1 )
      {
        v3 = 0;
        v4 = Pool2 + 1;
        v5 = 0;
        if ( *Pool2 )
        {
          while ( 1 )
          {
            v4 = (_DWORD *)((char *)v4 + v3);
            v3 = v4[1];
            if ( *v4 == 1 )
            {
              v6 = v4[2];
              if ( v6 )
              {
                break;
              }
            }
            if ( !*v4 )
            {
              LODWORD(v14) = (v4[4] >> 5) & 7;
              LODWORD(v13) = v4[4] & 0x1F;
              LODWORD(v12) = v4[3];
              RtlStringCbPrintfW(
                pszDest,
                0x30uLL,
                L"PCI_DEBUG_%04X_%02X_%02X_%02X",
                *((unsigned __int16 *)v4 + 4),
                v12,
                v13,
                v14);
              v9 = pszDest;
LABEL_14:
              RtlInitUnicodeString(&DestinationString_8, v9);
              v24 = 0LL;
              v23 = 0LL;
              memset_0(v19, 0, 0x50uLL);
              v19[0] = 1;
              v22 = &v23;
              v19[1] = 1;
              v20 = PopFxDebuggerPowerCriticalTransitionCallback;
              v21 = 1;
              if ( (int)PoFxRegisterCoreDevice(&DestinationString_8, (__int64)v19, &Handle) < 0 )
              {
                goto LABEL_19;
              }
              v10 = Handle;
              v11 = *((_DWORD *)Handle + 216) | 2;
              DestinationString = 0LL;
              *((_DWORD *)Handle + 216) = v11;
              if ( *((_QWORD *)v10 + 8) )
              {
                DestinationString = *((_QWORD *)v10 + 9);
                guard_dispatch_icall_no_overrides(21LL, &DestinationString);
              }
              PoFxActivateComponent(v10, 0, 1u);
              PoFxStartDevicePowerManagement(v10);
            }
            if ( (unsigned int)++v5 >= *Pool2 )
            {
              goto LABEL_19;
            }
          }
          if ( KeGetCurrentPrcb()->CpuVendor == 2 )
          {
            v7 = (unsigned int)(2 * v6 + 22);
            v8 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'MXFP');
            v0 = v8;
            if ( !v8 )
            {
              goto LABEL_19;
            }
            RtlStringCbPrintfW(v8, (unsigned int)v7, L"ACPI\\DEBUG%ws", v4 + 3);
            v9 = v0;
          }
          else
          {
            v9 = (wchar_t *)(v4 + 3);
          }
          goto LABEL_14;
        }
      }
LABEL_19:
      ExFreePoolWithTag(Pool2, 'MXFP');
      if ( v0 )
      {
        ExFreePoolWithTag(v0, 'MXFP');
      }
    }
  }
}
