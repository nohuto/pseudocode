/*
 * XREFs of ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callers:
 *     ?ManipulationThreadCallback@CManipulationManager@@SAHPEAU_MIT_INPUT_INTEROP_MESSAGE@@PEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 *     ?GetDesktopTree@CGlobalComposition@@UEAAJU_LUID@@PEAPEAVCDesktopTree@@@Z
 *     ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CInputManager::s_HoverHittestRequest(const struct _HOVER_INPUT_INFO *a1)
{
  signed __int32 v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // rcx
  char *v4; // rsi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  __int64 (__fastcall *Flink)(_RTL_CRITICAL_SECTION *, struct _LUID, struct CDesktopTree **); // r9
  signed __int32 DesktopTree; // eax
  CResource *v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  signed __int32 v12; // eax
  struct CDesktopTree *v14; // [rsp+38h] [rbp-18h] BYREF
  char v15; // [rsp+40h] [rbp-10h]
  CDesktopTree *v16; // [rsp+78h] [rbp+28h] BYREF
  struct _LUID v17; // [rsp+80h] [rbp+30h]

  v1 = 0;
  if ( CInputManager::s_pInputManager )
  {
    v3 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)CInputManager::s_pInputManager + 2);
    v4 = (char *)CInputManager::s_pInputManager + 80;
    v16 = 0LL;
    v17.HighPart = -2;
    DebugInfo = v3->DebugInfo;
    v14 = 0LL;
    v15 = 1;
    Flink = (__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, struct _LUID, struct CDesktopTree **))DebugInfo[1].ProcessLocksList.Flink;
    v17.LowPart = *((_DWORD *)a1 + 4);
    if ( Flink == CGlobalComposition::GetDesktopTree )
    {
      DesktopTree = CGlobalComposition::GetDesktopTree(v3, v17, &v14);
    }
    else
    {
      DesktopTree = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Flink)(v3, v17, &v14);
    }
    v1 = DesktopTree;
    if ( v15 )
    {
      v8 = v16;
      v16 = v14;
      if ( v8 )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v8);
      }
    }
    if ( v1 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803435A8, 2u, v1, 0x185u, 0LL);
    }
    else
    {
      v9 = CDesktopTree::CleanTreeAndLockForRead(v16);
      v1 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803435A8, 2u, v9, 0x188u, 0LL);
        wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>(&v16);
        return v1 >= 0;
      }
      v12 = CHitTestContext::HitTestTreeWalk((__int64)v4, v16, v10, v11, 2);
      v1 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803435A8, 2u, v12, 0x192u, 0LL);
      }
      CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v16 + 3) + 5744LL));
    }
    if ( v16 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v16);
    }
  }
  return v1 >= 0;
}
