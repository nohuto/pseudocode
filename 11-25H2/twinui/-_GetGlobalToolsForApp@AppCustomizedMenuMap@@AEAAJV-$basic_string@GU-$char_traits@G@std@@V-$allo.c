/*
 * XREFs of ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6BAC
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x18008F258 (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z @ 0x18024255C (-ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000973C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18009742C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18009A9E0 (-_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV-$vector@W4Inpu.c)
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z @ 0x18009ADAC (--0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009AE8C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70C0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x1800BD19C (--1InputDialToolInfo@@QEAA@XZ.c)
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z @ 0x1800CD694 (-FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV-$map@V-$basic_string.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DA6D8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800F7004 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800FF2B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180100D94 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18010E064 (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ @ 0x18010E3A0 (-_Tidy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Inp.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z @ 0x18023D1A8 (--$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$al.c)
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x18023DCFC (--$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@-$basic_string@GU-$char_tra.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802440A4 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  _DWORD *v5; // r15
  const WCHAR *v8; // rcx
  __int64 **v9; // rdx
  int PerAppCustomActionFromSettingsData; // eax
  __int64 v11; // rdx
  unsigned int v12; // edi
  unsigned int v14; // r15d
  int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int128 v18; // kr10_16
  __int64 v19; // rdi
  unsigned __int128 v20; // kr20_16
  __int64 v21; // rdx
  int GlobalToolsFromSettingsWithDefault; // eax
  __int64 v23; // rdx
  __int16 v24; // r9
  _WORD *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  char *v28; // [rsp+28h] [rbp-1D0h]
  unsigned __int8 v29[8]; // [rsp+40h] [rbp-1B8h] BYREF
  __int128 v30; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-1A0h]
  _DWORD *v32; // [rsp+60h] [rbp-198h]
  unsigned __int128 v33; // [rsp+68h] [rbp-190h] BYREF
  __int64 v34; // [rsp+78h] [rbp-180h]
  __int64 v35; // [rsp+80h] [rbp-178h]
  __int64 v36; // [rsp+88h] [rbp-170h]
  _QWORD Src[2]; // [rsp+90h] [rbp-168h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-158h]
  unsigned __int64 v39; // [rsp+A8h] [rbp-150h]
  _DWORD v40[2]; // [rsp+B0h] [rbp-148h] BYREF
  _BYTE v41[32]; // [rsp+B8h] [rbp-140h] BYREF
  _BYTE v42[40]; // [rsp+D8h] [rbp-120h] BYREF
  _BYTE v43[104]; // [rsp+100h] [rbp-F8h] BYREF
  _BYTE v44[72]; // [rsp+168h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v5 = a3;
  v32 = a3;
  v36 = a2;
  v30 = 0LL;
  v31 = 0LL;
  v29[0] = 0;
  v33 = 0LL;
  v34 = 0LL;
  v8 = (const WCHAR *)std::wstring::c_str(a2, a1 + 176);
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         v8,
                                         v9,
                                         v29,
                                         (__int64)&v33);
  v12 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&v33);
    if ( (_QWORD)v30 )
    {
      std::_Deallocate<16,0>((void *)v30, (struct std::nothrow_t *)((v31 - v30) & 0xFFFFFFFFFFFFFFFCuLL));
      v30 = 0LL;
      v31 = 0LL;
    }
LABEL_4:
    std::wstring::_Tidy_deallocate(a2);
    return v12;
  }
  if ( v29[0] )
  {
    v14 = 0;
    v15 = 0;
    v18 = v33;
    v16 = v18 >> 64;
    v17 = v18;
    v20 = v33;
    v11 = v20 >> 64;
    v19 = v20;
    v35 = *((_QWORD *)&v33 + 1);
    while ( v19 != v11 )
    {
      if ( v14 >= 0x10 )
      {
        LODWORD(v28) = 16;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x2FB,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)0x8000FFFFLL,
          (__int64)"Invalid tools count: maximum=%d, perAppCustomTools.count=%d",
          v28,
          954437177 * ((v16 - v17) >> 4));
        v16 = *((_QWORD *)&v33 + 1);
        v17 = v33;
        break;
      }
      std::wstring::wstring((__int64)Src, v19 + 8);
      if ( !v38 )
      {
        v24 = v15++ - 3770;
        if ( v39 )
        {
          v38 = 1LL;
          v25 = Src;
          if ( v39 > 7 )
            v25 = (_WORD *)Src[0];
          *v25 = v24;
          v25[1] = 0;
        }
        else
        {
          std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(Src);
        }
      }
      v40[0] = v14 + 256;
      v40[1] = 0;
      std::wstring::wstring(v41);
      std::wstring::wstring((__int64)v42, v19 + 40);
      ++v14;
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v43, (const struct InputDialToolInfo *)v40);
      std::wstring::assign(v44);
      v26 = *(_QWORD *)(a4 + 8);
      if ( v26 == *(_QWORD *)(a4 + 16) )
        std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(a4, v26, v43);
      else
        std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>(a4, v43);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v43);
      InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v40);
      std::wstring::_Tidy_deallocate(Src);
      v19 += 144LL;
      v16 = *((_QWORD *)&v33 + 1);
      v17 = v33;
      v11 = v35;
    }
    v5 = v32;
    if ( v16 != v17 )
      *v32 = 256;
  }
  v21 = std::wstring::c_str(a2, v11);
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(a1, v21, v5, &v30);
  v12 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v23 = 796LL;
    goto LABEL_28;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(a1, (char **)&v30);
  v12 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v23 = 797LL;
    goto LABEL_28;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                         v27,
                                         (int **)&v30,
                                         a4);
  v12 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v23 = 798LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsFromSettingsWithDefault);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&v33);
    if ( (_QWORD)v30 )
    {
      std::_Deallocate<16,0>((void *)v30, (struct std::nothrow_t *)((v31 - v30) & 0xFFFFFFFFFFFFFFFCuLL));
      v30 = 0LL;
      v31 = 0LL;
    }
    goto LABEL_4;
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy(&v33);
  if ( (_QWORD)v30 )
  {
    std::_Deallocate<16,0>((void *)v30, (struct std::nothrow_t *)((v31 - v30) & 0xFFFFFFFFFFFFFFFCuLL));
    v30 = 0LL;
    v31 = 0LL;
  }
  std::wstring::_Tidy_deallocate(a2);
  return 0LL;
}
