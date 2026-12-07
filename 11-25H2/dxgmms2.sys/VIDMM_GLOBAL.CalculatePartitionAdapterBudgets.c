/*
 * XREFs of ?CalculatePartitionAdapterBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PARTITION@@PEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 * Callers:
 *     ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 */

void __fastcall VIDMM_GLOBAL::CalculatePartitionAdapterBudgets(
        VIDMM_GLOBAL *this,
        struct VIDMM_PARTITION *a2,
        struct VIDMM_PARTITION_ADAPTER_INFO *a3)
{
  int v3; // ebx
  unsigned int v4; // edi
  __int64 v5; // r10
  unsigned __int64 v6; // r11
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rbx

  v3 = *((_DWORD *)a2 + 8);
  v4 = 0;
  v5 = (unsigned int)dword_1400825E0;
  v6 = *((_QWORD *)a2 + 6);
  if ( v3 )
  {
    v5 = (unsigned int)dword_1400825E4;
  }
  v9 = v6 * v5 / 0x64;
  if ( v9 < (unsigned int)dword_1400825D8 )
  {
    if ( v6 > (unsigned int)dword_1400825DC )
    {
      v9 = (v6 - (unsigned int)dword_1400825DC) >> 1;
      if ( (unsigned int)dword_1400825D8 > v9 )
      {
        v9 = (unsigned int)dword_1400825D8;
      }
    }
    else
    {
      v9 = (unsigned int)dword_1400825D8;
    }
  }
  if ( v3 )
  {
    v13 = v9;
  }
  else
  {
    v10 = 0LL;
    v11 = v6 * (unsigned int)dword_1400825F0 / 0x64;
    if ( v6 <= qword_1400825E8 || (v10 = v6 - qword_1400825E8, v12 = v6 - qword_1400825E8, v6 - qword_1400825E8 <= v9) )
    {
      v12 = v9;
    }
    if ( v11 >= v12 )
    {
      v11 = v9;
      if ( v10 > v9 )
      {
        v11 = v10;
      }
    }
    v13 = v11 - *((_QWORD *)this + 872);
    qword_1400825D0 = v13;
  }
  *((_QWORD *)a3 + 2) = v13;
  if ( qword_140082490 && v13 >= qword_140082490 )
  {
    v13 = qword_140082490;
  }
  if ( *((_DWORD *)this + 1736) )
  {
    do
    {
      VIDMM_GLOBAL::InitializeSegmentGroupState(
        this,
        v4,
        (struct VIDMM_SEGMENT_GROUP_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                       + *((_QWORD *)a2 + 5)
                                                       + 24)
                                           + 344LL * v4),
        v13);
      ++v4;
    }
    while ( v4 < *((_DWORD *)this + 1736) );
  }
}
