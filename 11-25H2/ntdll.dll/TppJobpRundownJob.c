/*
 * XREFs of TppJobpRundownJob
 * Callers:
 *     TppJobpStopCallbackGeneration
 *     TpReleaseJobNotification
 *     TpWaitForJobNotification
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     NtQueryInformationJobObject
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppAlpcpFree
 *     TppFreeWait
 *     TppRaiseHandleStatus
 *     TppSimplepFree
 *     ZwSetInformationJobObject
 */

void __fastcall TppJobpRundownJob(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rsi
  void *v3; // rcx
  NTSTATUS v4; // eax
  unsigned __int64 v5; // rax
  signed __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rcx
  void (*v9)(void); // rax
  __int128 JobObjectInformation; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  if ( *(_QWORD *)(a1 + 272) )
  {
    v2 = (_RTL_SRWLOCK *)(a1 + 288);
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 288));
    v3 = *(void **)(a1 + 272);
    if ( v3 )
    {
      JobObjectInformation = 0LL;
      v4 = ZwSetInformationJobObject(v3, 7u, &JobObjectInformation, 0x10u);
      if ( v4 < 0 || (v4 = NtQueryInformationJobObject(*(HANDLE *)(a1 + 272), 0x11u, &v11, 8u, 0LL), v4 < 0) )
      {
        TppRaiseHandleStatus(v4, *(_QWORD *)(a1 + 272), 0LL);
      }
      else
      {
        v5 = (-2LL * v11) | 1;
        v11 = v5;
        v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 280), v5);
        *(_QWORD *)(a1 + 272) = 0LL;
        v7 = v5 + v6;
        RtlReleaseSRWLockExclusive(v2);
        if ( v7 == 1 )
        {
          v8 = (_QWORD *)(a1 + 72);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 72), 0xFFFFFFFF) == 1 )
          {
            v9 = **(void (***)(void))(a1 + 80);
            if ( (char *)v9 == (char *)TppSimplepFree )
            {
              TppSimplepFree(v8);
            }
            else if ( (char *)v9 == (char *)TppFreeWait )
            {
              TppFreeWait((__int64)v8);
            }
            else if ( (char *)v9 == (char *)TppAlpcpFree )
            {
              TppAlpcpFree((__int64)v8);
            }
            else
            {
              v9();
            }
          }
        }
      }
    }
    else
    {
      RtlReleaseSRWLockExclusive(v2);
    }
  }
}
