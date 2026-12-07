/*
 * XREFs of ?InitPagesHistory@VIDMM_SEGMENT@@IEAAJXZ
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::InitPagesHistory(VIDMM_SEGMENT *this)
{
  unsigned int v2; // eax
  SIZE_T v3; // rax
  unsigned __int64 v4; // kr00_8
  PVOID v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8

  *((_DWORD *)this + 70) = dword_1400822D4;
  v2 = dword_1400822D4;
  *((_DWORD *)this + 71) = 0;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = v2;
  v3 = 16LL * v2;
  if ( !is_mul_ok(v4, 0x10uLL) )
  {
    v3 = -1LL;
  }
  v5 = operator new[](v3, 0x36336956u, POOL_FLAG_NON_PAGED);
  *((_QWORD *)this + 36) = v5;
  if ( v5 )
  {
    return 0LL;
  }
  *((_DWORD *)this + 70) = 0;
  _InterlockedIncrement(dword_140082760);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 1092;
  DxgkLogInternalTriageEvent(
    v6,
    262145LL,
    v7,
    (__int64)L"Couldn't allocate memory for segment pages history buffer\n",
    1092LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
