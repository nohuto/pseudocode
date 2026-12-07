/*
 * XREFs of ?Create@CTransitionWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@PEAPEAV1@@Z
 * Callers:
 *     ?EnsureSnapshot@CTransitionVisualController@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ??0CTransitionWindowSnapshot@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTransitionWindowSnapshot::Create(
        struct CTopLevelWindow *a1,
        struct CVisual *a2,
        const struct tagRECT *a3,
        struct CTransitionWindowSnapshot **a4)
{
  CTransitionWindowSnapshot *v8; // rax
  CTransitionWindowSnapshot *v9; // rbx
  CTopLevelWindow *v10; // rcx
  struct CWindowData *WindowData; // rax
  int v12; // r8d
  signed __int32 v13; // eax
  unsigned int v14; // edi
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v8 = (CTransitionWindowSnapshot *)DefaultHeap::AllocClear(0x140uLL);
  if ( v8 && (v9 = CTransitionWindowSnapshot::CTransitionWindowSnapshot(v8)) != 0LL )
  {
    rc = 0LL;
    if ( a3 )
    {
      rc = *a3;
      CTopLevelWindow::GetWindowData(a1);
      WindowData = CTopLevelWindow::GetWindowData(v10);
      OffsetRect(&rc, *((_DWORD *)WindowData + 12), v12);
    }
    else
    {
      rc = (tagRECT)*((_OWORD *)CTopLevelWindow::GetWindowData(a1) + 3);
    }
    v13 = CTransitionWindowSnapshot::Initialize(v9, a1, a2, &rc);
    v14 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011042C, 1LL, v13, 0x2Fu, 0LL);
    }
    else
    {
      *a4 = v9;
      CMILRefCountBase::AddRef(v9);
    }
    CBaseObject::Release(v9);
  }
  else
  {
    v14 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18011042C, 1LL, 0x8007000E, 0x21u, 0LL);
  }
  return v14;
}
