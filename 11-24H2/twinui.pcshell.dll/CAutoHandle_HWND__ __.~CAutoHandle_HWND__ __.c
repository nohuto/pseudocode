/*
 * XREFs of ??1?$CAutoHandle@PEAUHWND__@@@@QEAA@XZ
 * Callers:
 *     _CMultitaskingViewFrame::CreateFrame_::_1_::dtor$1
 *     _GhostDivider::RuntimeClassInitialize_::_1_::dtor$1
 * Callees:
 *     <none>
 */

int __fastcall CAutoHandle<HWND__ *>::~CAutoHandle<HWND__ *>(HWND *a1)
{
  HWND v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    LODWORD(v1) = DestroyWindow(v1);
  }
  return (int)v1;
}
