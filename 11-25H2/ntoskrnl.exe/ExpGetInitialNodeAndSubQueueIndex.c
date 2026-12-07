/*
 * XREFs of ExpGetInitialNodeAndSubQueueIndex
 * Callers:
 *     ExpTryQueueWorkItem
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpGetInitialNodeAndSubQueueIndex(unsigned int a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v4; // r10
  __int64 v5; // r8
  int v6; // ecx
  __int64 result; // rax

  v4 = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  if ( a1 >= (unsigned __int16)KeNumberNodes || a1 == (_DWORD)v4 )
  {
    v5 = *((_QWORD *)&KeNodeBlock + v4);
    if ( (_UNKNOWN *)v5 == (_UNKNOWN *)((char *)&KiNodeInit + 824 * v4) )
    {
      v5 = 0LL;
    }
    result = KeGetCurrentPrcb()->WorkSubQueueIndex;
    *a3 = result;
  }
  else
  {
    v5 = *((_QWORD *)&KeNodeBlock + (unsigned __int16)a1);
    if ( (_UNKNOWN *)v5 == (_UNKNOWN *)((char *)&KiNodeInit + 824 * (unsigned __int16)a1) )
    {
      v5 = 0LL;
    }
    v6 = *(_DWORD *)(v5 + 860);
    *a3 = v6;
    result = (unsigned int)(v6 + 1) / *(_DWORD *)(v5 + 856);
    *(_DWORD *)(v5 + 860) = (unsigned int)(v6 + 1) % *(_DWORD *)(v5 + 856);
  }
  *a2 = v5;
  return result;
}
