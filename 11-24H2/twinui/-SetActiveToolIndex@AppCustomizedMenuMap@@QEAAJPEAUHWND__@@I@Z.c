/*
 * XREFs of ?SetActiveToolIndex@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@I@Z @ 0x180243E6C
 * Callers:
 *     ?SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ @ 0x180235E1C (-SetActiveToHighlightedTool@InputDialMenuStateModel@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800BE6BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CAC14 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@std@@PEAUHWND__@@@Z @ 0x1800D4644 (-_GetAppInfoForForegroundApp@AppCustomizedMenuMap@@AEAA-AV-$_Tree_iterator@V-$_Tree_val@U-$_Tree.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106468 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801077D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$_Eqrange@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@IEBA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023E544 (--$_Eqrange@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18023F16C (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@V-$basic.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@$0A@@std@@@std@@AEAA_KU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@PEAX@std@@PEAU12@@2@@Z @ 0x180244EB0 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@HU.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802455E8 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AppCustomizedMenuMap::SetActiveToolIndex(AppCustomizedMenuMap *this, HWND a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  char v6; // r12
  int v7; // ecx
  RTL_SRWLOCK *v8; // rbx
  int Ptr; // eax
  __int64 **v10; // r14
  __int64 v11; // r8
  __int64 *v12; // rdx
  unsigned __int64 v13; // r15
  int Tools; // eax
  unsigned int v15; // ebx
  int v17; // ebx
  _QWORD *v18; // rax
  _BYTE *v19; // rcx
  __int64 *AppId; // rax
  int AggregateMenuItemsForView; // eax
  int v22; // edi
  _QWORD *v23; // rax
  RTL_SRWLOCK *v24; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-71h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-69h] BYREF
  __int128 v27; // [rsp+48h] [rbp-61h] BYREF
  __int64 v28; // [rsp+58h] [rbp-51h]
  __int128 v29; // [rsp+60h] [rbp-49h]
  __int128 v30; // [rsp+70h] [rbp-39h] BYREF
  _QWORD v31[4]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v32[32]; // [rsp+A0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v3 = a3;
  v6 = 0;
  SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v26, (RTL_SRWLOCK *)this);
  AppCustomizedMenuMap::_GetAppInfoForForegroundApp((__int64)this, (__int64)&v24, (__int64)a2);
  v8 = v24;
  if ( v24 == *((RTL_SRWLOCK **)this + 1) )
  {
    v6 = 1;
  }
  else if ( LODWORD(v24[8].Ptr) != (_DWORD)v3 )
  {
    Ptr = (int)v24[9].Ptr;
    *(RTL_SRWLOCK *)((char *)v24 + 76) = v24[8];
    HIDWORD(v8[10].Ptr) = Ptr;
    v10 = (__int64 **)&v8[5];
    v25 = 0;
    LODWORD(v24) = 0;
    *(PVOID *)((char *)&v8[8].Ptr + 4) = 0LL;
    if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                            v7,
                            (int)v8 + 40,
                            v3,
                            (unsigned int)&v25,
                            (__int64)&v24) )
    {
      v11 = 2LL * v25;
      v12 = *v10;
      HIDWORD(v8[8].Ptr) = *(_DWORD *)(*v10)[2 * v25];
      LODWORD(v8[9].Ptr) = *(_DWORD *)(*(_QWORD *)(v12[v11] + 8) + 168LL * (unsigned int)v24);
    }
    LODWORD(v8[8].Ptr) = v3;
    v13 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*(_QWORD *)(**v10 + 16) - *(_QWORD *)(**v10 + 8)) >> 3);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x495u,
      "SetActiveToolIndex: highLightedToolIndex=%d, globalTools.size()=%d",
      v3,
      1022611261 * ((__int64)(*(_QWORD *)(**v10 + 16) - *(_QWORD *)(**v10 + 8)) >> 3));
    v27 = 0LL;
    v28 = 0LL;
    Tools = MenuSection::GetTools(**v10, (__int64)&v27);
    v15 = Tools;
    if ( Tools < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x498,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)Tools);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v27);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
      return v15;
    }
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v24, (RTL_SRWLOCK *)this + 34);
    if ( (unsigned int)v3 >= (unsigned int)v13 )
    {
      AppId = (__int64 *)AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, (__int64)v32);
      v30 = *(_OWORD *)std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Eqrange<std::wstring>(
                         (__int64 *)this + 35,
                         v31,
                         AppId);
      std::_Tree<std::_Tmap_traits<std::wstring,int,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,int>>,0>>::_Erase(
        (char *)this + 280,
        &v30);
      v19 = v32;
    }
    else
    {
      v17 = *(_DWORD *)(v27 + 168 * v3);
      v18 = (_QWORD *)AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, (__int64)v31);
      *(_DWORD *)(*(_QWORD *)std::map<std::wstring,int>::_Try_emplace<std::wstring,>(
                               (__int64 *)this + 35,
                               (__int64)&v30,
                               v18)
                + 64LL) = v17;
      v19 = v31;
    }
    std::wstring::_Tidy_deallocate((__int64)v19);
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v27);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
  if ( v6 )
  {
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    AggregateMenuItemsForView = AppCustomizedMenuMap::GetAggregateMenuItemsForView(this, a2, (RTL_SRWLOCK *)&v27);
    v15 = AggregateMenuItemsForView;
    if ( AggregateMenuItemsForView < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B2,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)AggregateMenuItemsForView);
      std::vector<InputDialMenuItem>::_Tidy((__int64)&v27);
      return v15;
    }
    if ( 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v27 + 1) - v27) >> 3) > v3 )
    {
      SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v26, (RTL_SRWLOCK *)this + 34);
      v22 = *(_DWORD *)(v27 + 168 * v3);
      v23 = (_QWORD *)AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, (__int64)v32);
      *(_DWORD *)(*(_QWORD *)std::map<std::wstring,int>::_Try_emplace<std::wstring,>(
                               (__int64 *)this + 35,
                               (__int64)v31,
                               v23)
                + 64LL) = v22;
      std::wstring::_Tidy_deallocate((__int64)v32);
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
    }
    std::vector<InputDialMenuItem>::_Tidy((__int64)&v27);
  }
  return 0LL;
}
