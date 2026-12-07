/*
 * XREFs of _CmEnumSubkeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _CmIsDevicePresent
 *     _CmValidateDeviceName
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeStringEx
 *     RtlStringCchCopyExW
 *     RtlStringCchCopyW
 *     ZwClose
 */

__int64 __fastcall CmEnumSubkeyCallback(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  wchar_t *Pool2; // rax
  wchar_t *v9; // rdi
  size_t v10; // rdx
  wchar_t *v11; // rcx
  NTSTRSAFE_PWSTR v12; // rcx
  __int64 v13; // rcx
  wchar_t *v14; // rax
  __int64 v15; // rsi
  unsigned int v16; // esi
  unsigned int v17; // eax
  HANDLE Handle; // [rsp+30h] [rbp-30h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-28h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+40h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  char v23; // [rsp+A8h] [rbp+48h] BYREF

  Handle = 0LL;
  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  v23 = 0;
  DestinationString = 0LL;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'RPNP');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = 200LL;
    v11 = Pool2;
    if ( *(_WORD *)(a4 + 4) )
    {
      if ( RtlStringCchCopyExW(Pool2, 0xC8uLL, (NTSTRSAFE_PCWSTR)(a4 + 4), &ppszDestEnd, &pcchRemaining, 0x900u) < 0
        || pcchRemaining < 2 )
      {
LABEL_20:
        ExFreePoolWithTag(v9, 0);
        goto LABEL_21;
      }
      v12 = ppszDestEnd;
      v10 = pcchRemaining - 2;
      *ppszDestEnd = 92;
      v11 = v12 + 1;
      *v11 = 0;
    }
    if ( RtlStringCchCopyW(v11, v10, a3) >= 0 )
    {
      if ( *(_DWORD *)a4 >= 3u )
      {
        if ( (int)CmValidateDeviceName(v13, v9) >= 0 && RtlInitUnicodeStringEx(&DestinationString, v9) >= 0 )
        {
          v16 = DestinationString.MaximumLength >> 1;
          if ( (!*(_BYTE *)(a4 + 404) || CmIsDevicePresent(a1, v9, &v23) >= 0 && v23)
            && (!*(_QWORD *)(a4 + 408)
             || (unsigned __int8)guard_dispatch_icall_no_overrides(a1, v9, 1LL, *(_QWORD *)(a4 + 416))) )
          {
            *(_DWORD *)(a4 + 436) += v16;
            v17 = *(_DWORD *)(a4 + 432);
            if ( v17 > v16 )
            {
              RtlStringCchCopyExW(*(NTSTRSAFE_PWSTR *)(a4 + 424), v17, v9, 0LL, 0LL, 0x900u);
              *(_QWORD *)(a4 + 424) += 2LL * v16;
              *(_DWORD *)(a4 + 432) -= v16;
            }
          }
        }
      }
      else if ( (int)PnpCtxRegOpenKey(a1, a2, a3, 8u, 0x20019u, &Handle) >= 0 )
      {
        v14 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1B8uLL, 'RPNP');
        v15 = (__int64)v14;
        if ( v14 )
        {
          *(_DWORD *)v14 = *(_DWORD *)a4 + 1;
          RtlStringCchCopyExW(v14 + 2, 0xC8uLL, v9, 0LL, 0LL, 0x900u);
          *(_BYTE *)(v15 + 404) = *(_BYTE *)(a4 + 404);
          *(_QWORD *)(v15 + 408) = *(_QWORD *)(a4 + 408);
          *(_QWORD *)(v15 + 416) = *(_QWORD *)(a4 + 416);
          *(_QWORD *)(v15 + 424) = *(_QWORD *)(a4 + 424);
          *(_DWORD *)(v15 + 432) = *(_DWORD *)(a4 + 432);
          *(_DWORD *)(v15 + 436) = *(_DWORD *)(a4 + 436);
          PnpCtxRegEnumKeyWithCallback(a1, Handle, (__int64)&CmEnumSubkeyCallback, v15);
          *(_DWORD *)(a4 + 436) = *(_DWORD *)(v15 + 436);
          *(_QWORD *)(a4 + 424) = *(_QWORD *)(v15 + 424);
          *(_DWORD *)(a4 + 432) = *(_DWORD *)(v15 + 432);
          ExFreePoolWithTag((PVOID)v15, 0);
        }
      }
    }
    goto LABEL_20;
  }
LABEL_21:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 0LL;
}
