/*
 * XREFs of ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callers:
 *     ?ManipulationThreadCallback@CManipulationManager@@SAHPEAU_MIT_INPUT_INTEROP_MESSAGE@@PEAX@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDDARenderTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 *     ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall CInputManager::s_HoverHittestRequest(const struct _HOVER_INPUT_INFO *a1)
{
  struct CInputManager *v1; // rdi
  signed __int32 v2; // ebx
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64 *, __int64, CDesktopTree **); // r9
  CDesktopTree *v7; // rcx
  signed __int32 v8; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  signed __int32 v11; // eax
  CDesktopTree *v13; // [rsp+38h] [rbp-18h] BYREF
  char v14; // [rsp+40h] [rbp-10h]
  CDesktopTree *v15; // [rsp+78h] [rbp+28h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h]

  v1 = CInputManager::s_pInputManager;
  v2 = 0;
  if ( CInputManager::s_pInputManager )
  {
    v4 = (__int64 *)*((_QWORD *)CInputManager::s_pInputManager + 2);
    v15 = 0LL;
    HIDWORD(v16) = -2;
    v5 = *v4;
    v13 = 0LL;
    v14 = 1;
    v6 = *(__int64 (__fastcall **)(__int64 *, __int64, CDesktopTree **))(v5 + 64);
    LODWORD(v16) = *((_DWORD *)a1 + 4);
    v2 = v6(v4, v16, &v13);
    if ( v14 )
    {
      v7 = v15;
      v15 = v13;
      if ( v7 )
      {
        CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v7);
      }
    }
    if ( v2 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AB30, 2u, v2, 0x184u, 0LL);
    }
    else
    {
      v8 = CDesktopTree::CleanTreeAndLockForRead(v15);
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AB30, 2u, v8, 0x187u, 0LL);
        wil::com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>::~com_ptr_t<CDDARenderTarget,wil::err_returncode_policy>(&v15);
        return v2 >= 0;
      }
      v11 = CHitTestContext::HitTestTreeWalk((__int64)v1 + 80, (__int64)v15, v9, v10, 2);
      v2 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035AB30, 2u, v11, 0x191u, 0LL);
      }
      CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)v15 + 3) + 5736LL));
    }
    if ( v15 )
    {
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v15);
    }
  }
  return v2 >= 0;
}
