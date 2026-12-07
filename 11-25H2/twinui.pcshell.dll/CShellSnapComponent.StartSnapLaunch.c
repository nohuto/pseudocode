/*
 * XREFs of ?StartSnapLaunch@CShellSnapComponent@@UEAAJHHE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Try_emplace@AEBH$$V@?$_Hash@V?$_Umap_traits@HIV?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHI@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBHI@std@@PEAX@std@@_N@1@AEBH@Z
 *     ??$emplace@U?$pair@HV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@@std@@@?$_Hash@V?$_Umap_traits@HV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@@1@@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@HURect@Foundation@Windows@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHURect@Foundation@Windows@@@std@@@std@@@std@@@1@AEBH@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@1@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@U12@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_SnapLauncherTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellSnapComponent::StartSnapLaunch(CShellSnapComponent *this, int a2, unsigned int a3, char a4)
{
  volatile signed __int32 **v7; // rax
  float v8; // xmm8_4
  float v9; // xmm9_4
  float v10; // xmm6_4
  float v11; // xmm7_4
  volatile signed __int32 *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rax
  const char *v15; // r9
  __int64 result; // rax
  float *v17; // [rsp+20h] [rbp-88h] BYREF
  volatile signed __int32 *v18; // [rsp+28h] [rbp-80h] BYREF
  __int128 v19; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v20[48]; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  volatile signed __int32 *v22; // [rsp+B0h] [rbp+8h] BYREF
  int v23; // [rsp+B8h] [rbp+10h] BYREF
  unsigned int v24; // [rsp+C0h] [rbp+18h] BYREF

  v24 = a3;
  v23 = a2;
  v22 = 0LL;
  v7 = tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::ensure_data(&v22);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v7 + 2), &v19);
  *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::operator->(
                &v22,
                (volatile signed __int32 **)&v17)
  + 273) = a4 != 0;
  tip2::test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>((volatile signed __int32 **)&v17);
  wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)&v19, (RTL_SRWLOCK *)this + 176);
  std::_Hash<std::_Umap_traits<int,Windows::Foundation::Rect,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Windows::Foundation::Rect>>,0>>::find<void>(
    (_QWORD *)this + 178,
    &v17,
    (__int64)&v23);
  try
  {
    if ( v17 == *((float **)this + 179) )
    {
      *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::operator->(
                    &v22,
                    (volatile signed __int32 **)&v17)
      + 272) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>((volatile signed __int32 **)&v17);
      tip2::tip_test<tip2::details::merged_data<KeyboardHostingTipTests::_tip_InputAppActivationTest,KeyboardHostingTipTests::_tip_InputAppActivationTest>>::complete((__int64 *)&v22);
    }
    else
    {
      v8 = v17[8];
      v9 = v17[6];
      v10 = v17[7];
      v11 = v17[5];
      v12 = *tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::operator->(
               &v22,
               (volatile signed __int32 **)&v17);
      *((_DWORD *)v12 + 69) = (int)v11;
      *((_DWORD *)v12 + 70) = (int)v9;
      *((_DWORD *)v12 + 71) = (int)(float)(v11 + v10);
      *((_DWORD *)v12 + 72) = (int)(float)(v9 + v8);
      tip2::test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>((volatile signed __int32 **)&v17);
      LODWORD(v17) = a2;
      tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>(
        &v18,
        &v22);
      std::_Hash<std::_Umap_traits<int,tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>>>,0>>::emplace<std::pair<int,tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>>>(
        (float *)this + 372,
        (__int64)v20,
        (__int64)&v17);
      wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>,wil::err_returncode_policy>(&v18);
      v13 = v24;
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::operator->(
                     &v22,
                     (volatile signed __int32 **)&v17)
      + 82) = v13;
      tip2::test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>>((volatile signed __int32 **)&v17);
      v14 = std::_Hash<std::_Umap_traits<int,unsigned int,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,unsigned int>>,0>>::_Try_emplace<int const &,>(
              (float *)this + 404,
              (__int64)v20,
              &v24);
      ++*(_DWORD *)(*(_QWORD *)v14 + 20LL);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)&v19);
    wil::com_ptr_t<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_SnapLauncherTest,_tip_SnapLauncherTest>,wil::err_returncode_policy>(&v22);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3EE,
                           (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
                           v15);
  }
  return result;
}
