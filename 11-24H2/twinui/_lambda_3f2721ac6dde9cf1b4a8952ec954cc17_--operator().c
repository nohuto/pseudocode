/*
 * XREFs of _lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::operator() @ 0x18006FB60
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___::Run @ 0x1800BD670 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f2721ac6dde9cf1b4a8952ec954cc17___--Run.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006FD7C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA6A0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@details@wil@@QEAA_NXZ @ 0x1800F40C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@1@V21@@Z @ 0x18023F498 (--$erase@V-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAUHWND__@@UInputDialCust.c)
 */

__int64 __fastcall lambda_3f2721ac6dde9cf1b4a8952ec954cc17_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rbx
  RTL_SRWLOCK *v2; // rsi
  RTL_SRWLOCK *v3; // r14
  _QWORD *Ptr; // rcx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax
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
  _BYTE v19[32]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+70h] [rbp+17h]
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  int v23; // [rsp+80h] [rbp+27h]
  __int64 v24; // [rsp+84h] [rbp+2Bh]
  int v25; // [rsp+8Ch] [rbp+33h]

  v1 = *a1;
  v2 = a1[3];
  v17 = v2;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_InputDialDeadlockFix>::GetImpl'::`2'::impl) )
  {
    v21 = 0LL;
    v17 = 0LL;
    v22 = 0LL;
    v20 = 0LL;
    v23 = 0;
    v24 = 0LL;
    v25 = 0;
    AcquireSRWLockExclusive(v1 + 3);
    SRWLock = v1 + 3;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::operator=(
      &v17,
      &SRWLock);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v3 = v1 + 4;
    Ptr = v1[4].Ptr;
    v5 = Ptr;
    v6 = (_QWORD *)Ptr[1];
    while ( !*((_BYTE *)v6 + 25) )
    {
      if ( v6[4] >= (unsigned __int64)v2 )
      {
        v5 = v6;
        v6 = (_QWORD *)*v6;
      }
      else
      {
        v6 = (_QWORD *)v6[2];
      }
    }
    if ( v5 != Ptr && !*((_BYTE *)v5 + 25) && (unsigned __int64)v2 >= v5[4] )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x139u,
        "RemoveEntryForView: for 0x%08x",
        (_DWORD)v2);
      v8 = v5 + 5;
      if ( &v20 != (__int128 *)(v5 + 5) )
      {
        std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v20);
        v9 = *v8;
        *v8 = 0LL;
        *(_QWORD *)&v20 = v9;
        v10 = v5[6];
        v5[6] = 0LL;
        *((_QWORD *)&v20 + 1) = v10;
        v11 = v5[7];
        v5[7] = 0LL;
        v21 = v11;
      }
      v12 = *((_DWORD *)v5 + 18);
      v22 = v5[8];
      v13 = *(_QWORD *)((char *)v5 + 76);
      v23 = v12;
      v14 = *((_DWORD *)v5 + 21);
      v24 = v13;
      v25 = v14;
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,0>(
        v3,
        v19,
        v5);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&v17);
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(&v20);
  }
  else
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)v19, (struct wil::srwlock *)&v1[3]);
    v15 = (PSRWLOCK *)&v1[4];
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      &v1[4],
      &SRWLock,
      &v17);
    v16 = SRWLock;
    if ( SRWLock != *v15 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0x148u,
        "RemoveEntryForView: for 0x%08x",
        (_DWORD)v2);
      std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>>>,0>(
        v15,
        &v17,
        v16);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)v19);
  }
  return 0LL;
}
