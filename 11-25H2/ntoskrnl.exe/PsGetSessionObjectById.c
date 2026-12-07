/*
 * XREFs of PsGetSessionObjectById
 * Callers:
 *     IoGetContainerInformation
 *     IoRegisterContainerNotification
 *     NtSetInformationObject
 *     SeExchangePrimaryToken
 *     SepSetTokenSessionById
 *     SeSetSessionIdToken
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetSessionById
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 */

void *__fastcall PsGetSessionObjectById(unsigned int a1)
{
  void *v1; // rdi
  _QWORD *SessionById; // rax
  void *v3; // rsi
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rbp

  v1 = 0LL;
  SessionById = PsGetSessionById(a1);
  v3 = SessionById;
  if ( SessionById )
  {
    v4 = SessionById[93];
    CurrentThread = KeGetCurrentThread();
    v1 = *(void **)(v4 + 32);
    PspLockProcessListExclusive((__int64)CurrentThread);
    if ( (*(_DWORD *)(v4 + 4) & 2) != 0 )
    {
      v1 = 0LL;
    }
    else
    {
      ObfReferenceObjectWithTag(v1, 'yQsP');
    }
    PspUnlockProcessListExclusive((__int64)CurrentThread);
    ObfDereferenceObjectWithTag(v3, 'yQsP');
  }
  return v1;
}
