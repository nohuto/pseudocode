/*
 * XREFs of ?InitializeSegmentPowerManagement@VIDMM_GLOBAL@@QEAAJIIIW4_DXGK_POWER_COMPONENT_TYPE@@@Z
 * Callers:
 *     VidMmInitializeSegmentPowerManagement
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::InitializeSegmentPowerManagement(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        enum _DXGK_POWER_COMPONENT_TYPE a5)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  const wchar_t *v8; // r9
  __int64 v10; // rax
  __int64 v11; // rcx

  v5 = a2;
  if ( a2 >= *((_DWORD *)this + 1736) )
  {
    WdLogSingleEntry1(1LL, a2);
    v8 = L"Invalid physical adapter index: 0x%I64x";
    WdLogGlobalForLineNumber = 7118;
LABEL_3:
    DxgkLogInternalTriageEvent(v6, 0x40000LL, v7, (__int64)v8, v5, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  _mm_lfence();
  v10 = *(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2);
  v5 = a3;
  if ( a3 >= *(_DWORD *)(v10 + 64) )
  {
    WdLogSingleEntry1(1LL, a3);
    v8 = L"Invalid segment Id: 0x%I64x";
    WdLogGlobalForLineNumber = 7126;
    goto LABEL_3;
  }
  _mm_lfence();
  v11 = *(_QWORD *)(*(_QWORD *)(v10 + 1648) + 8LL * a3);
  if ( a5 == DXGK_POWER_COMPONENT_MEMORY )
  {
    if ( (*(_DWORD *)(v11 + 104) & 0x1001) == 0 )
    {
      *(_DWORD *)(v11 + 408) = a4;
    }
  }
  else if ( a5 == DXGK_POWER_COMPONENT_MEMORY_REFRESH )
  {
    *(_DWORD *)(*(_QWORD *)(v11 + 24) + 40192LL) = a4;
  }
  return 0LL;
}
