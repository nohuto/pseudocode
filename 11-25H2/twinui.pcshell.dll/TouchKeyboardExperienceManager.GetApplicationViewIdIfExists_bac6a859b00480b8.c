/*
 * XREFs of ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@AEAA_NIAEAI@Z
 * Callers:
 *     ?GetApplicationViewIdIfExists@TouchKeyboardExperienceManager@@UEAAJIIPEAIPEAE@Z
 *     _lambda_f7a605d1bcae0a83e8c5bb2026dd2d38_::operator()_winrt::WindowsUdk::UI::Shell::ShellViewCoordinator$_ResumeCoro$1_const_&_winrt::WindowsUdk::UI::Shell::ShowShellViewRequestedEventArgs_
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Uset_traits@IV?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@I@2@$0A@@std@@@std@@QEAA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@I@std@@@std@@@1@AEBI@Z
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?IsValid@KBViewInfo@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

char __fastcall TouchKeyboardExperienceManager::GetApplicationViewIdIfExists(
        RTL_SRWLOCK *this,
        int a2,
        unsigned int *a3)
{
  KBViewInfo **Ptr; // rbp
  KBViewInfo **v7; // rdi
  KBViewInfo *v8; // rbx
  std::_Ref_count_base *v10[2]; // [rsp+20h] [rbp-38h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp+8h] BYREF
  int v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF

  *a3 = -1;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, this + 52);
  Ptr = (KBViewInfo **)this[54].Ptr;
  v7 = (KBViewInfo **)this[53].Ptr;
  *(_OWORD *)v10 = 0LL;
  v12 = a2;
  while ( v7 != Ptr )
  {
    if ( KBViewInfo::IsValid(*v7) )
    {
      v8 = *v7;
      if ( *std::_Hash<std::_Uset_traits<unsigned int,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<unsigned int>,0>>::find<void>(
              (_QWORD *)*v7 + 5,
              &v13,
              &v12) != *((_QWORD *)v8 + 6) )
      {
        break;
      }
    }
    v7 += 2;
  }
  if ( v7 == this[54].Ptr )
  {
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 0;
  }
  else
  {
    std::shared_ptr<FlyoutView>::operator=(v10, v7);
    *a3 = *((_DWORD *)v10[0] + 26);
    if ( v10[1] )
    {
      std::_Ref_count_base::_Decref(v10[1]);
    }
    if ( SRWLock )
    {
      ReleaseSRWLockShared(SRWLock);
    }
    return 1;
  }
}
