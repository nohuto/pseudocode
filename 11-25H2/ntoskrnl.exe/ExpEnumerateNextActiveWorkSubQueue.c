/*
 * XREFs of ExpEnumerateNextActiveWorkSubQueue
 * Callers:
 *     ExpQueueWorkItem
 *     ExpTryQueueWorkItem
 *     ExpWorkQueueHealthMetricsMonitorCallback
 *     ExStartStopWorkQueueProvider
 * Callees:
 *     MmGetNextNode
 */

__int64 __fastcall ExpEnumerateNextActiveWorkSubQueue(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rdi
  unsigned int NextNode; // eax
  __int64 v6; // r8
  unsigned int v7; // r9d
  unsigned __int16 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // edx

  v3 = 0LL;
  while ( *((_DWORD *)a1 + 10) < *(_DWORD *)(a1[3] + 856) )
  {
    v7 = *((_DWORD *)a1 + 9);
LABEL_8:
    v8 = (unsigned __int16 *)a1[3];
    v9 = *a1;
    if ( v8 )
    {
      v10 = *v8;
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16) + 8 * v10) + 264LL) >= 2uLL )
      {
        v11 = *(_QWORD *)(v9 + 8);
        v12 = 0LL;
        v13 = *(_QWORD *)(v11 + 8LL * (v7 + ExpMaxSubQueueCount * (*((_DWORD *)a1 + 2) + 8 * (_DWORD)v10)));
        if ( (v13 & 1) == 0 )
        {
          v12 = v13;
        }
        if ( v12 )
        {
          v14 = (*(_DWORD *)(v12 + 712) & 0x3FFF) - 1;
          if ( (*(_DWORD *)(v12 + 712) & 0x4000) == 0 )
          {
            v14 = *(_DWORD *)(v12 + 712) & 0x3FFF;
          }
          if ( v14 >= *(_DWORD *)(v12 + 716) )
          {
            v3 = *(_QWORD *)(*(_QWORD *)(*a1 + 8)
                           + 8LL
                           * (*((_DWORD *)a1 + 9)
                            + ExpMaxSubQueueCount * (*((_DWORD *)a1 + 2) + 8 * (unsigned int)*(unsigned __int16 *)a1[3])));
            if ( (v3 & 1) != 0 )
            {
              v3 = 0LL;
            }
          }
        }
      }
    }
    v15 = (unsigned int)(*((_DWORD *)a1 + 9) + 1) % *(_DWORD *)(a1[3] + 856);
    ++*((_DWORD *)a1 + 10);
    *((_DWORD *)a1 + 9) = v15;
    if ( v3 )
    {
      *a2 = v3;
      return 0LL;
    }
  }
  NextNode = MmGetNextNode(*(unsigned __int16 *)a1[2], (int *)a1 + 8);
  if ( NextNode < (unsigned __int16)KeNumberNodes )
  {
    v6 = *((_QWORD *)&KeNodeBlock + (unsigned __int16)NextNode);
    if ( (_UNKNOWN *)v6 == (_UNKNOWN *)((char *)&KiNodeInit + 824 * (unsigned __int16)NextNode) )
    {
      v6 = 0LL;
    }
    a1[3] = v6;
    v7 = *(_DWORD *)(v6 + 860);
    *(_DWORD *)(v6 + 860) = (v7 + 1) % *(_DWORD *)(v6 + 856);
    *(__int64 *)((char *)a1 + 36) = v7;
    goto LABEL_8;
  }
  return 2147483674LL;
}
