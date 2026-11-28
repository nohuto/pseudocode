/*
 * XREFs of ?RemoveAllToolsFromMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180242098
 * Callers:
 *     ?RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z @ 0x180234768 (-RemoveAllItemsFromCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@I@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800506B4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDC4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1800AE740 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1800C2C64 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CDD04 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z @ 0x1800D548C (-_GetMenuSectionById@AppCustomizedMenuMap@@AEAA-AV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_t.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA5F0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4AF4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101204 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?clear@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ @ 0x180244B08 (-clear@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::RemoveAllToolsFromMenuSection(AppCustomizedMenuMap *this, HWND a2, int a3)
{
  struct InputDialCustomizedAppToolsInfo *v5; // rbx
  __int64 v6; // rcx
  AppCustomizedMenuMap *v7; // rcx
  int active; // eax
  unsigned int v9; // ebx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v13; // [rsp+40h] [rbp-20h]
  _QWORD v14[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v16; // [rsp+80h] [rbp+20h] BYREF
  HWND v17; // [rsp+88h] [rbp+28h] BYREF
  _QWORD *v18; // [rsp+98h] [rbp+38h] BYREF

  v17 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x201u,
    "RemoveAllToolsFromMenuSection: %d for 0x%08x",
    a3,
    (_DWORD)a2);
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v11, (RTL_SRWLOCK *)this);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 **)this + 1,
    &v16,
    &v17);
  if ( v16 == *((_QWORD *)this + 1) )
    goto LABEL_10;
  v5 = (struct InputDialCustomizedAppToolsInfo *)(v16 + 40);
  std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v14, v16 + 40);
  LOBYTE(v16) = 0;
  AppCustomizedMenuMap::_GetMenuSectionById(v6, &v18, (__int64)v14, a3, (bool *)&v16);
  if ( !(_BYTE)v16 )
  {
LABEL_9:
    std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v14);
LABEL_10:
    v9 = 0;
    goto LABEL_11;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v12,
    v18);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x81u,
    "Clear All Tools");
  std::vector<InputDialMenuItem>::clear(v12 + 8);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(v7, v5);
  v9 = active;
  if ( active >= 0 )
  {
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x210,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v14);
LABEL_11:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return v9;
}
