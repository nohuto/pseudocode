/*
 * XREFs of ?CalculatePartitionAdapterBudgets@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PARTITION@@PEAUVIDMM_PARTITION_ADAPTER_INFO@@@Z
 * Callers:
 *     ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ?InitializeSegmentGroupState@VIDMM_GLOBAL@@QEAAXIPEAUVIDMM_SEGMENT_GROUP_STATE@@_K@Z
 *     Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall VIDMM_GLOBAL::CalculatePartitionAdapterBudgets(
        VIDMM_GLOBAL *this,
        struct VIDMM_PARTITION *a2,
        struct VIDMM_PARTITION_ADAPTER_INFO *a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // r10d
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdi

  IsEnabledDeviceUsageNoInline = Feature_ResidencyLimitImprovements__private_IsEnabledDeviceUsageNoInline();
  v7 = *((_QWORD *)a2 + 6);
  v8 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v13 = (unsigned int)dword_140082620;
    v14 = *((_DWORD *)a2 + 8);
    if ( v14 )
    {
      v13 = (unsigned int)dword_140082624;
    }
    v15 = v7 * v13 / 0x64;
    if ( v15 < (unsigned int)dword_140082618 )
    {
      if ( v7 > (unsigned int)dword_14008261C )
      {
        v15 = (v7 - (unsigned int)dword_14008261C) >> 1;
        if ( (unsigned int)dword_140082618 > v15 )
        {
          v15 = (unsigned int)dword_140082618;
        }
      }
      else
      {
        v15 = (unsigned int)dword_140082618;
      }
    }
    if ( v14 )
    {
      v19 = v15;
    }
    else
    {
      v16 = 0LL;
      v17 = v7 * (unsigned int)dword_140082630 / 0x64;
      if ( v7 <= qword_140082628
        || (v16 = v7 - qword_140082628, v18 = v7 - qword_140082628, v7 - qword_140082628 <= v15) )
      {
        v18 = v15;
      }
      if ( v17 >= v18 )
      {
        v17 = v15;
        if ( v16 > v15 )
        {
          v17 = v16;
        }
      }
      v19 = v17 - *((_QWORD *)this + 872);
      qword_140082610 = v19;
    }
    v11 = (__int64 *)((char *)a3 + 16);
    *((_QWORD *)a3 + 2) = v19;
  }
  else
  {
    v9 = (unsigned int)dword_140082620;
    if ( *((_DWORD *)a2 + 8) )
    {
      v9 = (unsigned int)dword_140082624;
    }
    v10 = v7 * v9 / 0x64;
    if ( v10 < (unsigned int)dword_140082618 )
    {
      if ( v7 > (unsigned int)dword_14008261C )
      {
        v10 = (v7 - (unsigned int)dword_14008261C) >> 1;
        if ( (unsigned int)dword_140082618 > v10 )
        {
          v10 = (unsigned int)dword_140082618;
        }
      }
      else
      {
        v10 = (unsigned int)dword_140082618;
      }
    }
    v11 = (__int64 *)((char *)a3 + 16);
    *((_QWORD *)a3 + 2) = v10;
    if ( !*((_DWORD *)a2 + 8) )
    {
      v12 = v10 - *((_QWORD *)this + 872);
      *v11 = v12;
      qword_140082610 = v12;
    }
  }
  v20 = *v11;
  if ( qword_1400824D0 && v20 >= qword_1400824D0 )
  {
    v20 = qword_1400824D0;
  }
  if ( *((_DWORD *)this + 1736) )
  {
    do
    {
      VIDMM_GLOBAL::InitializeSegmentGroupState(
        this,
        v8,
        (struct VIDMM_SEGMENT_GROUP_STATE *)(*(_QWORD *)(384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL)
                                                       + *((_QWORD *)a2 + 5)
                                                       + 24)
                                           + 344LL * v8),
        v20);
      ++v8;
    }
    while ( v8 < *((_DWORD *)this + 1736) );
  }
}
