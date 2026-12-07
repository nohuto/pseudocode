/*
 * XREFs of ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 * Callers:
 *     ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@IU?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@I@std@@@3@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@I@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 *     ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::AddMenuSection(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        IUnknown *a4,
        struct IUnknown **a5,
        _DWORD *a6)
{
  _DWORD *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  _DWORD *v18; // rdi
  RTL_SRWLOCK *v19; // [rsp+30h] [rbp-48h] BYREF
  _DWORD *v20; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v21; // [rsp+40h] [rbp-38h]
  _BYTE v22[48]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v24; // [rsp+80h] [rbp+8h]
  unsigned __int64 v25; // [rsp+88h] [rbp+10h] BYREF
  __int64 v26; // [rsp+90h] [rbp+18h] BYREF

  v26 = a3;
  v25 = a2;
  wil::AcquireSRWLockExclusive(&v19, (RTL_SRWLOCK *)a1);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    408,
    "AddMenuSection: to 0x%08x",
    v25);
  std::make_shared<MenuSection,HWND__ * &>(&v20, &v26);
  v8 = v20;
  if ( !v20 )
  {
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 412LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)v10);
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    return v9;
  }
  v12 = MenuSection::Initialize((__int64)v20, a4, a5);
  v9 = v12;
  if ( v12 < 0 )
  {
    v10 = (unsigned int)v12;
    v11 = 413LL;
    goto LABEL_5;
  }
  try
  {
    v14 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
            (__int64 *)(a1 + 8),
            (__int64)v22,
            &v25);
    v15 = *(_QWORD **)(*(_QWORD *)v14 + 48LL);
    if ( v15 == *(_QWORD **)(*(_QWORD *)v14 + 56LL) )
    {
      std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
        (__int64 *)(*(_QWORD *)v14 + 40LL),
        *(char **)(*(_QWORD *)v14 + 48LL),
        &v20);
      v8 = v20;
    }
    else
    {
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v15,
        &v20);
      *(_QWORD *)(v16 + 48) += 16LL;
    }
  }
  catch ( ... )
  {
    v24 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x1A2,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            (const char *)v16);
    if ( v21 )
    {
      std::_Ref_count_base::_Decref(v21);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
    return v24;
  }
  v17 = *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned int>::_Try_emplace<HWND__ * const &,>(
                                 (_QWORD *)(a1 + 24),
                                 (__int64)v22,
                                 &v25)
                  + 40LL);
  *v8 = v17;
  v18 = a6;
  *a6 = v17;
  *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,unsigned int>::_Try_emplace<HWND__ * const &,>(
                           (_QWORD *)(a1 + 24),
                           (__int64)v22,
                           &v25)
            + 40LL) = v17 + 1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    424,
    "Menu Section created with section Id : %d",
    *v18);
  if ( v21 )
  {
    std::_Ref_count_base::_Decref(v21);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v19);
  return 0LL;
}
