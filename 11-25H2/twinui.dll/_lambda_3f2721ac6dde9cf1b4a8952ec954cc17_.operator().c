/*
 * XREFs of _lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::Run
 * Callees:
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V21@@Z
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     __security_check_cookie
 */

__int64 __fastcall lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // xmm0_8
  int v14; // eax
  PSRWLOCK *v15; // rdi
  PSRWLOCK v16; // rbx
  RTL_SRWLOCK *v17; // [rsp+30h] [rbp-29h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-21h] BYREF
  RTL_SRWLOCK *v19[4]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h]
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  int v23; // [rsp+80h] [rbp+27h]
  __int64 v24; // [rsp+84h] [rbp+2Bh]
  int v25; // [rsp+8Ch] [rbp+33h]

  v1 = *a1;
  v2 = (RTL_SRWLOCK *)a1[3];
  v17 = v2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    v21 = 0LL;
    v17 = 0LL;
    v22 = 0LL;
    v20 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0;
    AcquireSRWLockExclusive((PSRWLOCK)(v1 + 24));
    SRWLock = (PSRWLOCK)(v1 + 24);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v17,
      &SRWLock);
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
    }
    v3 = v1 + 32;
    v4 = *(_QWORD *)(v1 + 32);
    v5 = v4;
    v6 = *(_QWORD *)(v4 + 8);
    while ( !*(_BYTE *)(v6 + 25) )
    {
      if ( *(_QWORD *)(v6 + 32) >= (unsigned __int64)v2 )
      {
        v5 = v6;
        v6 = *(_QWORD *)v6;
      }
      else
      {
        v6 = *(_QWORD *)(v6 + 16);
      }
    }
    if ( v5 != v4 && !*(_BYTE *)(v5 + 25) && (unsigned __int64)v2 >= *(_QWORD *)(v5 + 32) )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        313,
        "RemoveEntryForView: for 0x%08x",
        (_DWORD)v2);
      v8 = (__int64 *)(v5 + 40);
      if ( &v20 != (__int128 *)(v5 + 40) )
      {
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v20);
        v9 = *v8;
        *v8 = 0LL;
        *(_QWORD *)&v20 = v9;
        v10 = *(_QWORD *)(v5 + 48);
        *(_QWORD *)(v5 + 48) = 0LL;
        *((_QWORD *)&v20 + 1) = v10;
        v11 = *(_QWORD *)(v5 + 56);
        *(_QWORD *)(v5 + 56) = 0LL;
        v21 = v11;
      }
      v12 = *(_DWORD *)(v5 + 72);
      v22 = *(_QWORD *)(v5 + 64);
      v13 = *(_QWORD *)(v5 + 76);
      v23 = v12;
      v14 = *(_DWORD *)(v5 + 84);
      v24 = v13;
      v25 = v14;
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,0>(
        v3,
        v19,
        v5);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v20);
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v19, (RTL_SRWLOCK *)(v1 + 24));
    v15 = (PSRWLOCK *)(v1 + 32);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64 **)(v1 + 32),
      &SRWLock,
      &v17);
    v16 = SRWLock;
    if ( SRWLock != *v15 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        328,
        "RemoveEntryForView: for 0x%08x",
        (_DWORD)v2);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,0>(
        (__int64)v15,
        &v17,
        (__int64)v16);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v19);
  }
  return 0LL;
}
