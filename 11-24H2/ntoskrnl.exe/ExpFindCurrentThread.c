/*
 * XREFs of ExpFindCurrentThread
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpTryConvertSharedToExclusiveLite
 * Callees:
 *     ExpExpandResourceOwnerTable
 */

_QWORD *__fastcall ExpFindCurrentThread(PERESOURCE a1, __int64 a2, __int64 a3, int a4, int a5, unsigned int a6)
{
  ERESOURCE_THREAD OwnerThread; // r10
  _QWORD *result; // rax
  struct _OWNER_ENTRY *v12; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rsi
  unsigned __int64 v14; // r8
  POWNER_ENTRY v15; // r9
  POWNER_ENTRY OwnerTable; // rcx
  unsigned __int64 v17; // r10
  OWNER_ENTRY *v18; // rdx
  OWNER_ENTRY *v19; // rcx

  OwnerThread = a1->OwnerEntry.OwnerThread;
  result = &a1->OwnerEntry.OwnerThread;
  if ( OwnerThread == a2 )
  {
    return result;
  }
  v12 = 0LL;
  p_OwnerEntry = 0LL;
  if ( !OwnerThread )
  {
    p_OwnerEntry = &a1->OwnerEntry;
    if ( a5 )
    {
      p_OwnerEntry = 0LL;
    }
  }
  v14 = OwnerThread != 0;
  if ( a6 )
  {
    OwnerTable = a1->OwnerTable;
    if ( OwnerTable )
    {
      if ( a6 < OwnerTable->TableSize )
      {
        result = &OwnerTable[a6].OwnerThread;
        if ( *result == a2 )
        {
          return result;
        }
      }
    }
  }
  v15 = a1->OwnerTable;
  result = &v15->OwnerThread;
  if ( v15 )
  {
    v17 = a1->ActiveEntries + (unsigned __int64)a1->NumberOfSharedWaiters;
    v12 = &v15[v15->TableSize];
    result = &v15[1].OwnerThread;
    if ( v14 < v17 )
    {
      do
      {
        if ( *result == a2 )
        {
          v18 = (OWNER_ENTRY *)result;
          goto LABEL_22;
        }
        if ( *result )
        {
          if ( ++v14 == v17 )
          {
            result += 2;
            break;
          }
        }
        else
        {
          v19 = (OWNER_ENTRY *)result;
          if ( p_OwnerEntry )
          {
            v19 = p_OwnerEntry;
          }
          p_OwnerEntry = v19;
        }
        result += 2;
      }
      while ( result != (_QWORD *)v12 );
    }
  }
  if ( !a4 )
  {
    return 0LL;
  }
  if ( !p_OwnerEntry && (result >= (_QWORD *)v12 || (p_OwnerEntry = (OWNER_ENTRY *)result) == 0LL) )
  {
    ExpExpandResourceOwnerTable((__int64)a1, (_KLOCK_QUEUE_HANDLE *)a3);
    return 0LL;
  }
  v18 = p_OwnerEntry;
  result = &p_OwnerEntry->OwnerThread;
LABEL_22:
  KeGetCurrentThread()->ResourceIndex = v18 - v15;
  return result;
}
