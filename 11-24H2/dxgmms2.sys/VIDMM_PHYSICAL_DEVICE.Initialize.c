/*
 * XREFs of ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 * Callers:
 *     ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_PHYSICAL_DEVICE::Initialize(VIDMM_PHYSICAL_DEVICE *this)
{
  unsigned int v2; // esi
  SIZE_T v3; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v4; // rax
  _VIDMM_DEVICE_COMMITMENT_INFO *v5; // rbx
  __int64 v7; // rcx
  __int64 v8; // r8

  v2 = *(_DWORD *)(*(_QWORD *)this + 64LL);
  v3 = 56LL * v2;
  if ( !is_mul_ok(v2, 0x38uLL) )
  {
    v3 = -1LL;
  }
  v4 = (_VIDMM_DEVICE_COMMITMENT_INFO *)operator new[](v3, 0x30326956u, POOL_FLAG_PAGED);
  v5 = v4;
  if ( v4 )
  {
    `vector constructor iterator'(v4, 56LL, v2, _VIDMM_DEVICE_COMMITMENT_INFO::_VIDMM_DEVICE_COMMITMENT_INFO);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 2) = v5;
  if ( v5 )
  {
    return 0LL;
  }
  _InterlockedIncrement(&dword_1400826CC);
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 2775;
  DxgkLogInternalTriageEvent(
    v7,
    262145LL,
    v8,
    (__int64)L"Couldn't allocate memory for VIDMM_DEVICE_COMMITMENT_INFO[] array.",
    2775LL,
    0LL,
    0LL,
    0LL);
  return 3221225495LL;
}
