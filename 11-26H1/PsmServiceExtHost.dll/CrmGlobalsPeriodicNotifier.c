/*
 * XREFs of CrmGlobalsPeriodicNotifier
 * Callers:
 *     <none>
 * Callees:
 *     CempLockAcquireExclusive
 *     CrmLogGlobalsPeriodicNotifier
 *     CrmRegistrationReadyQueueRemoveAndNotify
 */

void __fastcall CrmGlobalsPeriodicNotifier(PTP_CALLBACK_INSTANCE Instance, HANDLE *Context, PTP_WORK Work)
{
  int v3; // r15d
  HANDLE *v4; // rdi
  int v5; // r14d
  HANDLE *v6; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  HANDLE v10; // rbx
  unsigned __int64 v11; // rax

  v3 = 0;
  v4 = Context + 54;
  v5 = 0;
  v6 = Context + 52;
  do
  {
    WaitForSingleObject(Context[58], 0x7530u);
    CempLockAcquireExclusive((__int64)v6);
    do
    {
      v8 = (unsigned __int64)Context[55];
      if ( (v8 & 1) != 0 )
      {
        if ( !*v4 )
        {
          break;
        }
        v9 = (unsigned __int64)*v4 ^ (unsigned __int64)v4;
      }
      else
      {
        v9 = (unsigned __int64)*v4;
      }
      if ( !v9 )
      {
        break;
      }
      if ( ((unsigned __int64)Context[55] & 1) != 0 )
      {
        v10 = v8 == 1 ? 0LL : (HANDLE)(v8 ^ ((unsigned __int64)v4 | 1));
      }
      else
      {
        v10 = Context[55];
      }
      CrmRegistrationReadyQueueRemoveAndNotify((__int64)v10 - 24, 0, 1);
      ++v3;
      CrmLogGlobalsPeriodicNotifier((__int64)v10 - 24);
    }
    while ( !v3 );
    if ( ((_BYTE)Context[55] & 1) == 0 )
    {
      v11 = (unsigned __int64)*v4;
LABEL_18:
      if ( v11 )
      {
        goto LABEL_20;
      }
      goto LABEL_19;
    }
    if ( *v4 )
    {
      v11 = (unsigned __int64)*v4 ^ (unsigned __int64)v4;
      goto LABEL_18;
    }
LABEL_19:
    *((_DWORD *)Context + 120) = 0;
    v5 = 1;
LABEL_20:
    *((_DWORD *)v6 + 2) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v6);
  }
  while ( !v5 );
}
