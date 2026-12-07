/*
 * XREFs of ??0CDisplayAnimatedVisual@@IEAA@XZ
 * Callers:
 *     ??0CDisplayBlackCurtainAnimatedVisual@@IEAA@XZ
 *     ??0CDisplayDisconnectAnimatedVisual@@IEAA@XZ
 *     ??0CDisplayDuplicateAnimatedVisual@@IEAA@XZ
 *     ??0CDisplayDuplicateToExtendAnimatedVisual@@IEAA@XZ
 *     ??0CDisplayExtendAnimatedVisual@@IEAA@XZ
 *     ??0CDisplayExtendToDuplicateAnimatedVisual@@IEAA@XZ
 *     ??0CDisplayMixedModeAnimatedVisual@@IEAA@XZ
 *     ??0CDisplaySecondaryOnlyAnimatedVisual@@IEAA@XZ
 *     ??0CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@IEAA@XZ
 *     ??0CDisplaySecondaryOnlyToExtendAnimatedVisual@@IEAA@XZ
 * Callees:
 *     ??0?$set@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@@std@@QEAA@XZ
 *     ??0CRenderDataVisual@@IEAA@XZ
 */

// Hidden C++ exception states: #wind=4
CDisplayAnimatedVisual *__fastcall CDisplayAnimatedVisual::CDisplayAnimatedVisual(CDisplayAnimatedVisual *this)
{
  const struct std::nothrow_t *v2; // rdx
  const struct std::nothrow_t *v3; // rdx
  int SystemMetrics; // esi
  int v5; // edi
  int v6; // ebx
  int v7; // eax

  CRenderDataVisual::CRenderDataVisual(this);
  *(_QWORD *)this = &CDisplayAnimatedVisual::`vftable'{for `CRenderDataVisual'};
  *((_QWORD *)this + 30) = &CDisplayExtendToDuplicateAnimatedVisual::`vftable'{for `IAnimationListener'};
  *((_WORD *)this + 132) = 0;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  std::set<CWindowData *>::set<CWindowData *>((_QWORD *)this + 43, v2);
  std::set<CWindowData *>::set<CWindowData *>((_QWORD *)this + 45, v3);
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_WORD *)this + 196) = 0;
  *((_BYTE *)this + 394) = 0;
  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v6 = GetSystemMetrics(78);
  v7 = GetSystemMetrics(79);
  *((_DWORD *)this + 62) = SystemMetrics;
  *((_DWORD *)this + 64) = v6 + SystemMetrics;
  *((_DWORD *)this + 63) = v5;
  *((_DWORD *)this + 65) = v5 + v7;
  return this;
}
