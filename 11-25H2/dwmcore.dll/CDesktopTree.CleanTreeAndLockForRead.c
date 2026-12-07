/*
 * XREFs of ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 * Callers:
 *     ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?IsDirty@CVisualTree@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 */

__int64 __fastcall CDesktopTree::CleanTreeAndLockForRead(CDesktopTree *this)
{
  unsigned __int32 v2; // edi
  RTL_SRWLOCK *i; // rcx
  void *v4; // rdx
  signed __int32 v6; // eax
  DWORD v7; // eax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = 0;
  for ( i = (RTL_SRWLOCK *)*((_QWORD *)this + 3); ; i = (RTL_SRWLOCK *)*((_QWORD *)this + 3) )
  {
    CTreeLock::AcquireShared(i + 718);
    if ( !CVisualTree::IsDirty(this) )
    {
      break;
    }
    v6 = CComposition::RequestOffThreadCleanTree(*((CComposition **)this + 3), v4);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x5Cu, 0LL);
      CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)this + 3) + 5744LL));
      return v2;
    }
    CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)this + 3) + 5744LL));
    v7 = WaitForSingleObjectEx(*(HANDLE *)(*((_QWORD *)this + 3) + 6448LL), 0xFFFFFFFF, 0);
    if ( v7 != 258 && v7 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2788LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
        v8);
    }
  }
  return v2;
}
