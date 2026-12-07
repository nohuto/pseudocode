/*
 * XREFs of ??0CStoryboard@@IEAA@_N@Z
 * Callers:
 *     ??0CCrossFade@@QEAA@XZ
 *     ??0CFade@@IEAA@XZ
 *     ??0CFlyoutPopup@@IEAA@XZ
 *     ??0CGroupingStoryboard@@QEAA@_N@Z
 *     ??0CInputView_SizeOrModeChangeBase@@QEAA@XZ
 *     ??0CSlide@@IEAA@XZ
 *     ?Create@CStoryboardFactory@@SAJHPEAVCStoryboard@@PEAPEAV2@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ??0CBitmapSourceArray@@QEAA@XZ
 */

CStoryboard *__fastcall CStoryboard::CStoryboard(CStoryboard *this)
{
  __int64 v1; // r9
  char v2; // dl
  CStoryboard *v3; // r9
  CStoryboard *result; // rax

  CBaseObject::CBaseObject(this);
  *(_DWORD *)(v1 + 28) = -1;
  *(_QWORD *)(v1 + 16) = &CAppLaunch::`vftable'{for `IAnimationListener'};
  *(_QWORD *)v1 = &CFade::`vftable'{for `CBaseObject'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_BYTE *)(v1 + 76) = 0;
  *(_DWORD *)(v1 + 64) = -1;
  *(GUID *)(v1 + 48) = GUID_NULL;
  *(_BYTE *)(v1 + 68) = v2;
  *(_DWORD *)(v1 + 72) = -1;
  *(_QWORD *)(v1 + 80) = 0LL;
  *(_QWORD *)(v1 + 88) = 0LL;
  CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)(v1 + 96));
  result = v3;
  *((_OWORD *)v3 + 2) = 0LL;
  return result;
}
