/*
 * XREFs of ?SelectPreviouslyActiveMenuItem@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEA_N@Z @ 0x180243670
 * Callers:
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x180235B6C (-SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800BE6BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??1?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAA@XZ @ 0x1800DA6A0 (--1-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@std@@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??0?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180101444 (--0-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@std@@@2@.c)
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801077D8 (-GetAppId@AppCustomizedMenuMap@@QEAA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ?Invoke@MenuSection@@QEAAJIV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1802428CC (-Invoke@MenuSection@@QEAAJIV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IPEAI1@Z @ 0x1802455E8 (-_GetSectionAndItemIndexFromViewIndex@AppCustomizedMenuMap@@AEAA_NAEBV-$vector@V-$shared_ptr@VMe.c)
 *     ?SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z @ 0x1802473D0 (-SetActiveTool@InputGlobalToolHandler@@QEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AppCustomizedMenuMap::SelectPreviouslyActiveMenuItem(
        AppCustomizedMenuMap *this,
        HWND a2,
        HWND a3,
        bool *a4)
{
  __int64 v8; // rbx
  int v9; // ecx
  __int64 v10; // xmm1_8
  int v11; // ecx
  int Tools; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // ebx
  volatile signed __int32 *AppId; // rax
  int v18; // eax
  __int128 v20; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+40h] [rbp-40h]
  _QWORD v22[3]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v23[32]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  HWND v25; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v27; // [rsp+C8h] [rbp+48h] BYREF

  v25 = a2;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x267u,
    "SelectPreviouslyActiveMenuItem: for 0x%08x",
    (_DWORD)a2);
  *a4 = 0;
  if ( a2 == a3 || (unsigned int)IsShellFrameWindow(a3) && (HWND)GetModernAppWindow(a3) == a2 )
  {
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v27, (RTL_SRWLOCK *)this);
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64 **)this + 1,
      &v26,
      &v25);
    v8 = v26;
    if ( v26 != *((_QWORD *)this + 1) )
    {
      std::vector<std::shared_ptr<MenuSection>>::vector<std::shared_ptr<MenuSection>>(v22, v26 + 40);
      LODWORD(v26) = 0;
      LODWORD(v25) = 0;
      if ( (unsigned __int8)AppCustomizedMenuMap::_GetSectionAndItemIndexFromViewIndex(
                              v9,
                              (unsigned int)v22,
                              *(_DWORD *)(v8 + 76),
                              (unsigned int)&v26,
                              (__int64)&v25) )
      {
        v10 = *(_QWORD *)(v8 + 76);
        v11 = *(_DWORD *)(v8 + 84);
        *(_QWORD *)(v8 + 76) = *(_QWORD *)(v8 + 64);
        *(_DWORD *)(v8 + 84) = *(_DWORD *)(v8 + 72);
        *(_QWORD *)(v8 + 64) = v10;
        *(_DWORD *)(v8 + 72) = v11;
        *a4 = 1;
        if ( (_DWORD)v26 )
        {
          v15 = *(_QWORD *)(v22[0] + 16LL * (unsigned int)v26);
          v16 = *(_DWORD *)(*(_QWORD *)(v15 + 8) + 168LL * (unsigned int)v25);
          AppId = (volatile signed __int32 *)AppCustomizedMenuMap::GetAppId((RTL_SRWLOCK *)this, (__int64)v23);
          v18 = MenuSection::Invoke(v15, v16, AppId);
          v13 = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x280,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)v18);
            goto LABEL_15;
          }
        }
        else
        {
          v20 = 0LL;
          v21 = 0LL;
          Tools = MenuSection::GetTools(**(_QWORD **)(v8 + 40), (__int64)&v20);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 634LL;
LABEL_11:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v14,
              (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
              (const char *)(unsigned int)Tools);
            std::vector<InputDialMenuItem>::_Tidy((__int64)&v20);
LABEL_15:
            std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v22);
            CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
            return v13;
          }
          LODWORD(v25) = *(_DWORD *)(v20 + 168LL * (unsigned int)v25);
          Tools = InputGlobalToolHandler::SetActiveTool(
                    *((InputGlobalToolHandler **)this + 37),
                    (const enum InputDialCommon::InputDialMenuGlobalTool *)&v25,
                    1);
          v13 = Tools;
          if ( Tools < 0 )
          {
            v14 = 635LL;
            goto LABEL_11;
          }
          std::vector<InputDialMenuItem>::_Tidy((__int64)&v20);
        }
      }
      else
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x285u,
          "Attempting to activate menu item at %d index failed",
          *(_DWORD *)(v8 + 64));
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::~vector<std::shared_ptr<ViewInfoAuto>>(v22);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  }
  return 0LL;
}
