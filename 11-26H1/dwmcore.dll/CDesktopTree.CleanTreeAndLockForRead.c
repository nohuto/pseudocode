/*
 * XREFs of ?CleanTreeAndLockForRead@CDesktopTree@@QEAAJXZ
 * Callers:
 *     ?s_HoverHittestRequest@CInputManager@@SAHPEBU_HOVER_INPUT_INFO@@@Z
 * Callees:
 *     ?AcquireShared@CTreeLock@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseShared@CTreeLock@@QEAAXXZ
 *     ?RequestOffThreadCleanTree@CComposition@@QEAAJXZ
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA_NKH@Z
 */

__int64 __fastcall CDesktopTree::CleanTreeAndLockForRead(CDesktopTree *this)
{
  unsigned __int32 v2; // edi
  RTL_SRWLOCK *i; // rcx
  void *v4; // rdx
  __int64 v5; // rax
  signed __int32 v7; // eax

  v2 = 0;
  for ( i = (RTL_SRWLOCK *)*((_QWORD *)this + 3); ; i = (RTL_SRWLOCK *)*((_QWORD *)this + 3) )
  {
    CTreeLock::AcquireShared(i + 717);
    v5 = *((_QWORD *)this + 9);
    if ( !v5 || !*(_BYTE *)(v5 + 96) )
    {
      break;
    }
    v7 = CComposition::RequestOffThreadCleanTree(*((CComposition **)this + 3), v4);
    v2 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x4Bu, 0LL);
      CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)this + 3) + 5736LL));
      return v2;
    }
    CTreeLock::ReleaseShared((RTL_SRWLOCK *)(*((_QWORD *)this + 3) + 5736LL));
    _wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA_NKH_Z((HANDLE *)(*((_QWORD *)this + 3) + 6440LL));
  }
  return v2;
}
