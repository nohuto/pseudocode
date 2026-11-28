/*
 * XREFs of ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802441A0
 * Callers:
 *     ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180235F0C (-SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU-$IIterable@W4RadialControlle.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z @ 0x1800AE730 (-_ResetActiveToolIndex@AppCustomizedMenuMap@@AEAAJAEAUInputDialCustomizedAppToolsInfo@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023EF7C (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 *     ?SetTools@MenuSection@@QEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244268 (-SetTools@MenuSection@@QEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180244C60 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppCustomizedMenuMap::SetGlobalTools(struct wil::srwlock *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  AppCustomizedMenuMap *v6; // rcx
  int active; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v15; // [rsp+68h] [rbp+20h] BYREF

  v14 = a2;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v15, (RTL_SRWLOCK *)a1);
  std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
    (__int64 **)a1 + 1,
    &v13,
    &v14);
  if ( v13 == *((_QWORD *)a1 + 1) )
  {
    active = AppCustomizedMenuMap::_CreateAndSetGlobalToolSection((int)a1);
    v8 = active;
    if ( active < 0 )
    {
      v9 = 1245LL;
      goto LABEL_5;
    }
  }
  else
  {
    MenuSection::SetTools(**(_QWORD **)(v13 + 40), a3);
  }
  v5 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
         (__int64 *)a1 + 1,
         (__int64)v11,
         &v14);
  active = AppCustomizedMenuMap::_ResetActiveToolIndex(
             v6,
             (struct InputDialCustomizedAppToolsInfo *)(*(_QWORD *)v5 + 40LL));
  v8 = active;
  if ( active >= 0 )
  {
    v8 = 0;
    goto LABEL_9;
  }
  v9 = 1249LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    (const char *)(unsigned int)active);
LABEL_9:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v15);
  return v8;
}
