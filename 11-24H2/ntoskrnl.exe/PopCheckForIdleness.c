/*
 * XREFs of PopCheckForIdleness
 * Callers:
 *     <none>
 * Callees:
 *     KeQueryActiveProcessorCountEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PopCheckForWork
 *     PopGetPolicyWorker
 */

void PopCheckForIdleness()
{
  signed int ActiveProcessorCount; // ebp
  unsigned __int8 CurrentIrql; // di
  int v2; // esi
  unsigned int v3; // r11d
  unsigned __int64 v4; // rdi
  int v5; // r8d
  int v6; // r9d
  int v7; // esi
  __int64 v8; // r10
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  signed int v11; // eax
  unsigned __int64 v12; // r9
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rdx

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v2 = qword_140F0C468;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( byte_140F0C460 )
  {
    v3 = SharedUserData.TickCount.LowPart - v2;
    if ( (signed int)(SharedUserData.TickCount.LowPart - v2) <= 0 )
    {
      byte_140F0C460 = 0;
      goto LABEL_28;
    }
    v4 = KeActiveProcessors.Bitmap[0];
    v5 = 100;
    v6 = 100;
    v7 = 0;
    LOWORD(v8) = 0;
    while ( 1 )
    {
      while ( v4 )
      {
        _BitScanForward64(&v9, v4);
        v4 &= ~(1LL << v9);
        v10 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + 64 * (unsigned __int16)v8 + (unsigned __int8)v9)];
        v11 = 100 * (*(_DWORD *)(*(_QWORD *)(v10 + 24) + 652LL) - *(_DWORD *)(v10 + 35108)) / v3;
        if ( v11 < v6 )
        {
          v6 = v11;
        }
        v7 += v11;
      }
      v8 = (unsigned __int16)(v8 + 1);
      if ( (unsigned int)v8 >= KeActiveProcessors.Count )
      {
        break;
      }
      v4 = KeActiveProcessors.Bitmap[v8];
    }
    if ( v6 > 100 )
    {
      v6 = 100;
    }
    else if ( v6 < 0 )
    {
      v6 = 0;
    }
    if ( v7 / ActiveProcessorCount <= 100 )
    {
      v5 = v7 / ActiveProcessorCount;
      if ( v7 / ActiveProcessorCount < 0 )
      {
        v5 = 0;
      }
    }
    dword_140F0C444 = v6;
    PopSIdle = v5;
  }
  v12 = KeActiveProcessors.Bitmap[0];
  LOWORD(v13) = 0;
  qword_140F0C468 = SharedUserData.TickCountQuad;
  byte_140F0C460 = 1;
  while ( 1 )
  {
    while ( v12 )
    {
      _BitScanForward64(&v14, v12);
      v12 &= ~(1LL << v14);
      v15 = KiProcessorBlock[*((unsigned int *)qword_140F23818 + 64 * (unsigned __int16)v13 + (unsigned __int8)v14)];
      *(_DWORD *)(v15 + 35108) = *(_DWORD *)(*(_QWORD *)(v15 + 24) + 652LL);
    }
    v13 = (unsigned __int16)(v13 + 1);
    if ( (unsigned int)v13 >= KeActiveProcessors.Count )
    {
      break;
    }
    v12 = KeActiveProcessors.Bitmap[v13];
  }
LABEL_28:
  PopGetPolicyWorker(128);
  PopCheckForWork();
}
