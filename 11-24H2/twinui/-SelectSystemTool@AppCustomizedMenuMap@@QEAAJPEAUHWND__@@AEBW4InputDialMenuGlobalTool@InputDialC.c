/*
 * XREFs of ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802438CC
 * Callers:
 *     ?SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z @ 0x180235C20 (-SelectSystemMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IPEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008F248 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18009AD30 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70B0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?GetTools@MenuSection@@QEAAJPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1800BE6BC (-GetTools@MenuSection@@QEAAJPEAV-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@s.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@AEBQEAUHWND__@@@Z @ 0x1800CE234 (-find@-$_Tree@V-$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@PEAUHWND__@@.c)
 *     ??0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1800F4BA4 (--0SRWExclusiveLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E6F0 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z @ 0x18023EF7C (--$_Try_emplace@AEBQEAUHWND__@@$$V@-$map@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U-$less@P.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AppCustomizedMenuMap::SelectSystemTool(
        RTL_SRWLOCK *this,
        unsigned __int64 a2,
        const enum InputDialCommon::InputDialMenuGlobalTool *a3,
        bool *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v9; // r12
  const struct InputDialMenuItem *v10; // r15
  const struct InputDialMenuItem *v11; // r14
  const enum InputDialCommon::InputDialMenuGlobalTool *v12; // rbx
  InputDialMenuItem *v13; // rax
  int v14; // esi
  int v15; // edi
  __int64 **v16; // rbx
  __int64 v17; // rax
  __int64 v18; // xmm6_8
  int v19; // edi
  __int64 v20; // rcx
  unsigned __int64 v21; // r14
  int v22; // ebx
  __int64 **v23; // [rsp+28h] [rbp-E0h] BYREF
  char v24[8]; // [rsp+30h] [rbp-D8h] BYREF
  struct InputDialMenuItem *v25[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h]
  RTL_SRWLOCK *v27; // [rsp+58h] [rbp-B0h] BYREF
  char v28[184]; // [rsp+60h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]
  unsigned __int64 v30; // [rsp+160h] [rbp+58h] BYREF
  const enum InputDialCommon::InputDialMenuGlobalTool *v31; // [rsp+168h] [rbp+60h]

  v31 = a3;
  v30 = a2;
  v6 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(this, a2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    *a4 = 0;
    SRWExclusiveLock::SRWExclusiveLock((SRWExclusiveLock *)&v27, this);
    v9 = (__int64 *)&this[1];
    std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::find(
      (__int64 **)&this[1],
      &v23,
      &v30);
    if ( v23 != this[1].Ptr )
    {
      *(_OWORD *)v25 = 0LL;
      v26 = 0LL;
      MenuSection::GetTools(*v23[5], (__int64)v25);
      v10 = v25[1];
      v11 = v25[0];
      if ( 0xCF3CF3CF3CF3CF3DuLL * ((v25[1] - v25[0]) >> 3) )
      {
        if ( v25[0] == v25[1] )
          goto LABEL_10;
        v12 = v31;
        do
        {
          v13 = InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v28, v11);
          v14 = *(_DWORD *)v13;
          v15 = *(_DWORD *)v12;
          InputDialMenuItem::~InputDialMenuItem(v13);
          if ( v14 == v15 )
            break;
          v11 = (const struct InputDialMenuItem *)((char *)v11 + 168);
        }
        while ( v11 != v10 );
        v16 = v23;
        if ( v11 == v25[1] )
        {
LABEL_10:
          *a4 = 0;
        }
        else
        {
          *a4 = 1;
          v17 = std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                  v9,
                  (__int64)v24,
                  &v30);
          v18 = *(_QWORD *)(*(_QWORD *)v17 + 64LL);
          v19 = *(_DWORD *)(*(_QWORD *)v17 + 72LL);
          v20 = *(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                             v9,
                             (__int64)v24,
                             &v30);
          *(_QWORD *)(v20 + 76) = v18;
          *(_DWORD *)(v20 + 84) = v19;
          v21 = 0xCF3CF3CF3CF3CF3DuLL * ((v11 - v25[0]) >> 3);
          *(_QWORD *)(*(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                                   v9,
                                   (__int64)v24,
                                   &v30)
                    + 64LL) = (unsigned int)v21;
          v22 = *(_DWORD *)(*(_QWORD *)(*v16[5] + 8) + 168LL * (unsigned int)v21);
          *(_DWORD *)(*(_QWORD *)std::map<HWND__ *,InputDialCustomizedAppToolsInfo>::_Try_emplace<HWND__ * const &,>(
                                   v9,
                                   (__int64)v24,
                                   &v30)
                    + 72LL) = v22;
        }
      }
      std::vector<InputDialMenuItem>::_Tidy((__int64)v25);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51F,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
