/*
 * XREFs of ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 * Callers:
 *     ??1CWindowList@@UEAA@XZ
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?SetResizeCompSyncObject@CWindowList@@UEAAJPEAUIDwmWindow@@PEAX@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SynchronizedCommit@CCompositor@@QEAAJPEAX@Z
 */

void __fastcall CWindowList::CommitAndCloseResizeCompSyncObject(CWindowList *this)
{
  void *v1; // rdx
  char IsEnabled; // al
  void *v4; // rcx
  void *v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void *)*((_QWORD *)this + 79);
  if ( v1 )
  {
    if ( *((_BYTE *)this + 699) )
    {
      v6 = CCompositor::SynchronizedCommit(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v1);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3198LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v6);
      }
      *((_BYTE *)this + 699) = 0;
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl);
    v4 = (void *)*((_QWORD *)this + 79);
    if ( IsEnabled )
    {
      CloseHandle(v4);
      v7 = *((_QWORD *)this + 80);
      *((_QWORD *)this + 79) = 0LL;
      ConfirmResizeCommit(v7);
      *((_QWORD *)this + 80) = 0LL;
    }
    else
    {
      NtDCompositionCommitSynchronizationObject((__int64)v4);
      ConfirmResizeCommit(*((_QWORD *)this + 80));
      v5 = (void *)*((_QWORD *)this + 79);
      *((_QWORD *)this + 80) = 0LL;
      CloseHandle(v5);
      *((_QWORD *)this + 79) = 0LL;
    }
  }
}
