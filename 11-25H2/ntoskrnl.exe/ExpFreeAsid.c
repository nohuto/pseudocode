/*
 * XREFs of ExpFreeAsid
 * Callers:
 *     ExFreeAsid
 *     ExFreeSvmAsid
 *     ExpAssignPasid
 *     IommupPasidDeviceDelete
 * Callees:
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExpFreeAsid(unsigned int a1, void *a2)
{
  __int64 v2; // rbx
  unsigned __int8 v4; // al
  _QWORD *v5; // r9
  __int64 v6; // rcx
  int v7; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = ExpAcquireSvmAgentsLock(&LockHandle);
  v5 = qword_140EFAB70;
  v6 = *((_QWORD *)qword_140EFAB70 + 3 * v2 + 1) - 1LL;
  *((_QWORD *)qword_140EFAB70 + 3 * v2 + 1) = v6;
  if ( v6 )
  {
    v5[3 * v2 + 1] = v6 | 0x8000000000000000uLL;
    v7 = 0;
  }
  else
  {
    v5[3 * v2] = 0LL;
    v7 = 1;
    --dword_140EFAB68;
  }
  ExpReleaseSvmAgentsLock(&LockHandle, v4);
  if ( v7 == 1 )
  {
    if ( a2 )
    {
      ObfDereferenceObjectWithTag(a2, 'tlfD');
    }
  }
}
