/*
 * XREFs of CmpIsCmRm
 * Callers:
 *     CmKtmNotification
 * Callees:
 *     CmListGetNextElement
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_CM_RM_LIST
 */

char __fastcall CmpIsCmRm(char *a1)
{
  char v1; // bl
  char *NextElement; // rax
  char v4; // r8
  char v5; // al
  _QWORD *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v7 = 0LL;
  LOCK_CM_RM_LIST();
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)&CmpRmListHead, &v7, 0);
    if ( !NextElement )
    {
      break;
    }
    if ( NextElement == a1 )
    {
      if ( *((_QWORD *)a1 + 6) && *((_QWORD *)a1 + 7) && *((_QWORD *)a1 + 4) )
      {
        v5 = 0;
        if ( *((_QWORD *)a1 + 5) )
        {
          v5 = v4 + 1;
        }
        v1 = v5;
      }
      break;
    }
  }
  ExReleaseFastMutexUnsafe(&CmpRmListLock);
  KeLeaveCriticalRegion();
  return v1;
}
