/*
 * XREFs of PfpFlushEventBuffers
 * Callers:
 *     PfpFlushBuffers
 * Callees:
 *     memmove
 *     PfFbBufferListFlushStandby
 *     PfFbBufferListInsertInFree
 *     PfpCopyEvent
 *     PfTFullEventListAdd
 *     RtlpInterlockedFlushSList
 */

__int64 __fastcall PfpFlushEventBuffers(_SLIST_HEADER *a1)
{
  _SLIST_ENTRY *v1; // r15
  _SLIST_ENTRY *v3; // rbx
  int v4; // esi
  PSLIST_ENTRY i; // rdx
  _SLIST_ENTRY *v6; // rax
  _SLIST_ENTRY *v7; // rdi
  unsigned __int64 *v8; // r14
  _SLIST_ENTRY *v10; // rdx

  v1 = (_SLIST_ENTRY *)&a1[26];
  v3 = 0LL;
  v4 = 0;
  PfFbBufferListFlushStandby((__int64)a1, (__int64)&a1[26]);
  for ( i = RtlpInterlockedFlushSList(a1 + 34); i; v3 = v6 )
  {
    v6 = i;
    i = i->Next;
    v6->Next = v3;
  }
  while ( v3 )
  {
    v7 = v3;
    v3 = v3->Next;
    v8 = (unsigned __int64 *)&v7[3];
    if ( *((_DWORD *)&v7[2].Next + 2) )
    {
      while ( 1 )
      {
        v4 = PfpCopyEvent((__int64)a1, v8);
        if ( v4 < 0 )
        {
          break;
        }
        v8 += 2 * ((*(_DWORD *)v8 >> 2) & 0x3FF);
        if ( (*((_DWORD *)&v7[2].Next + 2))-- == 1 )
        {
          goto LABEL_7;
        }
      }
LABEL_8:
      memmove(&v7[3], v8, (unsigned int)(LODWORD(v7[2].Next) - (_DWORD)v8));
      v10 = v7;
      while ( 1 )
      {
        PfTFullEventListAdd((__int64)a1, v10);
        if ( !v3 )
        {
          break;
        }
        v10 = v3;
        v3 = v3->Next;
      }
      return (unsigned int)v4;
    }
    if ( v4 < 0 )
    {
      goto LABEL_8;
    }
LABEL_7:
    PfFbBufferListInsertInFree(v1, v7, LODWORD(v7[2].Next) - (_DWORD)v7, *((_DWORD *)&v7[2].Next + 3), 1);
  }
  return (unsigned int)v4;
}
