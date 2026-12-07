/*
 * XREFs of ?IsDirty@CVisualTree@@QEBA_NXZ
 * Callers:
 *     ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisualTree::IsDirty(CVisualTree *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 9);
  if ( v1 )
  {
    LOBYTE(v1) = *(_BYTE *)(v1 + 96) != 0;
  }
  return v1;
}
