/*
 * XREFs of ?HitTestQuery@CTopLevelWindow@@QEAAXAEBUtagPOINT@@_NIPEAI@Z
 * Callers:
 *     ?HitTestQuery@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_HITTESTQUERY@@@Z
 * Callees:
 *     ?ChangeMouseOver@CTopLevelWindow@@AEAAXPEAVCVisual@@@Z
 *     ?DoHitTest@CTopLevelWindow@@UEAA_NAEBUtagPOINT@@PEAPEAVCVisual@@PEAI@Z
 *     ?IsWCOSContainer@@YA_NXZ
 *     ?OnMouseLeftButton@CButton@@UEAAX_N@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?TransformFromParent@CVisual@@QEAA_NAEBUtagPOINT@@PEAU2@@Z
 *     ?UpdateCapturedButton@CTopLevelWindow@@AEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTopLevelWindow::HitTestQuery(
        CVisual **this,
        const struct tagPOINT *a2,
        char a3,
        int a4,
        unsigned int *a5)
{
  CTopLevelWindow *v8; // rdi
  bool v9; // al
  unsigned int *v10; // rsi
  struct CVisual *v11; // rdx
  CVisual *v12; // rcx
  void (__fastcall *v13)(CVisual *, int); // rdx
  void (__fastcall *v14)(CVisual *, _QWORD); // rax
  void (__fastcall *v15)(CButton *, char); // rdx
  struct tagPOINT v16; // [rsp+20h] [rbp-38h] BYREF
  struct tagPOINT v17; // [rsp+60h] [rbp+8h] BYREF
  struct CVisual *v18; // [rsp+68h] [rbp+10h] BYREF

  v16 = *a2;
  v18 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  if ( *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 8) == 7 )
  {
    IsWCOSContainer();
  }
  v9 = CVisual::TransformFromParent((CVisual *)this, &v16, &v17);
  v10 = a5;
  if ( v9 )
  {
    CTopLevelWindow::DoHitTest((LONG *)this, &v17, (LONG **)&v18, a5);
    v8 = v18;
  }
  else
  {
    *a5 = 0;
  }
  CTopLevelWindow::UpdateCapturedButton((CTopLevelWindow *)this, a4);
  if ( this[92] )
  {
    v11 = 0LL;
    if ( a4 == *v10 )
    {
      v11 = this[92];
    }
  }
  else
  {
    if ( v8 == (CTopLevelWindow *)this )
    {
      v8 = 0LL;
    }
    v11 = v8;
  }
  CTopLevelWindow::ChangeMouseOver((CTopLevelWindow *)this, v11);
  v12 = this[91];
  if ( v12 )
  {
    v13 = CVisual::SetDirtyFlags;
    v14 = *(void (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)v12 + 112LL);
    if ( (char *)v14 == (char *)CVisual::SetDirtyFlags )
    {
      LOBYTE(v13) = a3;
      CVisual::SetDirtyFlags(v12, (int)v13);
    }
    else
    {
      v15 = CButton::OnMouseLeftButton;
      LOBYTE(v15) = a3;
      if ( (char *)v14 == (char *)CButton::OnMouseLeftButton )
      {
        CButton::OnMouseLeftButton(v12, a3);
      }
      else
      {
        v14(v12, v15);
      }
    }
  }
}
