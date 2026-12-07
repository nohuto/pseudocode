/*
 * XREFs of CrmGlobalsPeriodicNotifier
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 *     CrmRegistrationNotify
 *     CrmRegistrationReadyQueueRemove
 */

void __fastcall CrmGlobalsPeriodicNotifier(PTP_CALLBACK_INSTANCE Instance, HANDLE *Context, PTP_WORK Work)
{
  int v3; // ebp
  unsigned __int64 v4; // rbx
  int v5; // r15d
  char *v6; // r14
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax

  v3 = 0;
  v4 = (unsigned __int64)(Context + 55);
  v5 = 0;
  v6 = (char *)(Context + 53);
  do
  {
    WaitForSingleObject(Context[59], 0x7530u);
    CempLockAcquireExclusive((__int64)v6);
    do
    {
      v8 = *(_QWORD *)(v4 + 8);
      v9 = *(_QWORD *)v4;
      if ( (v8 & 1) != 0 )
      {
        if ( !v9 )
        {
          break;
        }
        v9 ^= v4;
      }
      if ( !v9 )
      {
        break;
      }
      if ( (*(_QWORD *)(v4 + 8) & 1LL) != 0 )
      {
        v10 = v8 == 1 ? 0LL : v8 ^ (v4 | 1);
      }
      else
      {
        v10 = *(_QWORD *)(v4 + 8);
      }
      v11 = v10 - 24;
      CrmRegistrationReadyQueueRemove(v10 - 24, 1);
      if ( (unsigned int)CrmRegistrationNotify(*(PRTL_SRWLOCK *)(v11 + 48), (WNF_STATE_NAME *)v11, 0) )
      {
        *(_QWORD *)(v11 + 128) = CempQueryUnbiasedInterruptTimeMs64();
      }
      ++v3;
    }
    while ( !v3 );
    v12 = *(_QWORD *)v4;
    if ( (*(_BYTE *)(v4 + 8) & 1) == 0 )
    {
      goto LABEL_11;
    }
    if ( v12 )
    {
      v12 ^= v4;
LABEL_11:
      if ( v12 )
      {
        goto LABEL_13;
      }
    }
    *((_DWORD *)Context + 122) = 0;
    v5 = 1;
LABEL_13:
    *((_DWORD *)v6 + 2) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6);
  }
  while ( !v5 );
}
