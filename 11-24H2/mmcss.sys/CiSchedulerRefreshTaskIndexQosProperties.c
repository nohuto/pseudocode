/*
 * XREFs of CiSchedulerRefreshTaskIndexQosProperties
 * Callers:
 *     CiSchedulerCancelTaskIndexYield
 *     CiSchedulerProcessDeadlines
 *     CiSchedulerRemoveTaskIndex
 *     CiSchedulerSetMultimediaMode
 *     CiSchedulerSleep
 *     CiSchedulerTaskIndexYield
 *     CiSchedulerWait
 * Callees:
 *     CiLogThreadBuffering
 *     CiSystemUpdateMediaBufferingState
 */

__int64 __fastcall CiSchedulerRefreshTaskIndexQosProperties(__int64 a1)
{
  __int64 result; // rax
  int v3; // esi
  int v4; // r12d
  unsigned int v5; // ebx
  char v6; // bp
  _QWORD *i; // rsi

  result = *(unsigned int *)(a1 + 184);
  v3 = *(_DWORD *)(a1 + 192);
  v4 = *(_DWORD *)(a1 + 184) & 4;
  if ( (result & 1) == 0 )
  {
    goto LABEL_7;
  }
  if ( (result & 0x20) != 0 )
  {
    v5 = 2;
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  if ( (result & 0x10) != 0 || (result & 2) == 0 )
  {
LABEL_7:
    v5 = 3;
    goto LABEL_8;
  }
  v5 = 1;
  v6 = 1;
LABEL_9:
  if ( !v4 && v6 )
  {
    ++CiTotalTasksBuffering;
    *(_DWORD *)(a1 + 184) = result | 4;
    result = CiSystemUpdateMediaBufferingState();
  }
  if ( v5 != v3 )
  {
    *(_DWORD *)(a1 + 192) = v5;
    for ( i = *(_QWORD **)(a1 + 32); i != (_QWORD *)(a1 + 32); i = (_QWORD *)*i )
    {
      if ( byte_1400090D0 )
      {
        CiLogThreadBuffering((__int64)(i - 10), v5 == 1);
      }
      result = KeUpdateThreadTag(i[2], v5);
    }
  }
  if ( v4 )
  {
    if ( !v6 )
    {
      *(_DWORD *)(a1 + 184) &= ~4u;
      --CiTotalTasksBuffering;
      return CiSystemUpdateMediaBufferingState();
    }
  }
  return result;
}
