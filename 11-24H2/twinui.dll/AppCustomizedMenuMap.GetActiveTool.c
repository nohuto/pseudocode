/*
 * XREFs of ?GetActiveTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAI1@Z
 * Callers:
 *     ?GetSelectedMenuItem@CInputDialExperienceManager@@UEAAJ_KPEAI1@Z
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::GetActiveTool(
        RTL_SRWLOCK *this,
        unsigned __int64 a2,
        unsigned int *a3,
        unsigned int *a4)
{
  _QWORD *Ptr; // rcx
  _QWORD *v9; // rax
  _DWORD *v10; // rdx
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 v15; // rcx
  unsigned int v16; // eax
  int v18; // [rsp+48h] [rbp-9h] BYREF
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-1h] BYREF
  unsigned int *v20; // [rsp+58h] [rbp+7h] BYREF
  std::_Ref_count_base *v21; // [rsp+60h] [rbp+Fh]
  __int128 v22; // [rsp+68h] [rbp+17h] BYREF
  __int64 v23; // [rsp+78h] [rbp+27h]
  __int64 v24; // [rsp+80h] [rbp+2Fh] BYREF
  int v25; // [rsp+8Ch] [rbp+3Bh]
  unsigned int v26; // [rsp+B8h] [rbp+67h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    582,
    "Get Active Tools: for 0x%08x",
    a2);
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v19, this);
  Ptr = this[1].Ptr;
  v9 = (_QWORD *)Ptr[1];
  v25 = 0;
  v10 = Ptr;
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( v9[4] >= a2 )
    {
      v10 = v9;
      v9 = (_QWORD *)*v9;
    }
    else
    {
      v9 = (_QWORD *)v9[2];
    }
  }
  if ( v10 != (_DWORD *)Ptr && !*((_BYTE *)v10 + 25) && a2 >= *((_QWORD *)v10 + 4) )
  {
    v11 = v10[16];
    v18 = 0;
    v26 = 0;
    std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(&v24, (_QWORD *)v10 + 5);
    if ( AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(v12, &v24, v11, &v18, &v26) )
    {
      v13 = v26;
      v14 = v18;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        599,
        "Raw View Index = %d , Section Index = %d , Item Index = %d",
        v11,
        v18,
        v26);
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        &v20,
        (_QWORD *)(v24 + 16LL * v14));
      v15 = (__int64)v20;
      *a3 = *v20;
      v22 = 0LL;
      v23 = 0LL;
      MenuSection::GetTools(v15, (__int64)&v22);
      v16 = *(_DWORD *)(v22 + 168 * v13);
      *a4 = v16;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        605,
        "Translated SectionId = %d, ItemId = %d",
        *a3,
        v16);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v22);
      if ( v21 )
      {
        std::_Ref_count_base::_Decref(v21);
      }
    }
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>((__int64)&v24);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v19);
  return 0LL;
}
