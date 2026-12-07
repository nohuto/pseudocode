/*
 * XREFs of ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 * Callers:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z
 *     ?ResetGlobalTools@AppCustomizedMenuMap@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0InputDialMenuItem@@QEAA@AEBUInputDialToolInfo@@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??1InputDialToolInfo@@QEAA@XZ
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 *     ?_Tidy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?FindPerAppCustomActionFromSettingsData@InputGlobalToolHandler@@SAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@PEA_NPEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@3@@Z
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsForApp(__int64 a1, _QWORD *a2, int *a3, __int64 *a4)
{
  int *v5; // r15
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
  _WORD *v21; // rdx
  int GlobalToolsFromSettingsWithDefault; // eax
  __int64 v23; // r8
  unsigned int v24; // r9d
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int16 v28; // r9
  void **v29; // rax
  void **v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rcx
  char *v33; // [rsp+28h] [rbp-1D0h]
  unsigned __int8 v34[8]; // [rsp+40h] [rbp-1B8h] BYREF
  __int128 v35; // [rsp+48h] [rbp-1B0h] BYREF
  __int64 v36; // [rsp+58h] [rbp-1A0h]
  int *v37; // [rsp+60h] [rbp-198h]
  unsigned __int128 v38; // [rsp+68h] [rbp-190h] BYREF
  __int64 v39; // [rsp+78h] [rbp-180h]
  __int64 v40; // [rsp+80h] [rbp-178h]
  _QWORD *v41; // [rsp+88h] [rbp-170h]
  void *Src[2]; // [rsp+90h] [rbp-168h] BYREF
  __int64 v43; // [rsp+A0h] [rbp-158h]
  unsigned __int64 v44; // [rsp+A8h] [rbp-150h]
  _DWORD v45[2]; // [rsp+B0h] [rbp-148h] BYREF
  _BYTE v46[32]; // [rsp+B8h] [rbp-140h] BYREF
  _BYTE v47[40]; // [rsp+D8h] [rbp-120h] BYREF
  _BYTE v48[104]; // [rsp+100h] [rbp-F8h] BYREF
  char v49[72]; // [rsp+168h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v5 = a3;
  v37 = a3;
  v41 = a2;
  v35 = 0LL;
  v36 = 0LL;
  v34[0] = 0;
  v38 = 0LL;
  v39 = 0LL;
  v8 = (const WCHAR *)std::wstring::c_str(a2, a1 + 176);
  PerAppCustomActionFromSettingsData = InputGlobalToolHandler::FindPerAppCustomActionFromSettingsData(
                                         v8,
                                         v9,
                                         v34,
                                         (__int64)&v38);
  v12 = PerAppCustomActionFromSettingsData;
  if ( PerAppCustomActionFromSettingsData < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      752LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)PerAppCustomActionFromSettingsData);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v38);
    if ( (_QWORD)v35 )
    {
      std::_Deallocate<16,0>((void *)v35, (struct std::nothrow_t *)((v36 - v35) & 0xFFFFFFFFFFFFFFFCuLL));
      v35 = 0LL;
      v36 = 0LL;
    }
LABEL_4:
    std::wstring::_Tidy_deallocate((__int64)a2);
    return v12;
  }
  if ( v34[0] )
  {
    v14 = 0;
    v15 = 0;
    v18 = v38;
    v16 = v18 >> 64;
    v17 = v18;
    v20 = v38;
    v11 = v20 >> 64;
    v19 = v20;
    v40 = *((_QWORD *)&v38 + 1);
    while ( v19 != v11 )
    {
      if ( v14 >= 0x10 )
      {
        LODWORD(v33) = 16;
        wil::details::in1diag3::Log_HrMsg(
          retaddr,
          (void *)0x2FB,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)0x8000FFFFLL,
          (int)"Invalid tools count: maximum=%d, perAppCustomTools.count=%d",
          v33,
          954437177 * ((v16 - v17) >> 4));
        v16 = *((_QWORD *)&v38 + 1);
        v17 = v38;
        break;
      }
      std::wstring::wstring((__int64)Src, v19 + 8);
      if ( !v43 )
      {
        v28 = v15++ - 3770;
        if ( v44 )
        {
          v43 = 1LL;
          v29 = Src;
          if ( v44 > 7 )
          {
            v29 = (void **)Src[0];
          }
          *(_WORD *)v29 = v28;
          *((_WORD *)v29 + 1) = 0;
        }
        else
        {
          std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
            Src,
            v26,
            v27,
            v28);
        }
      }
      v45[0] = v14 + 256;
      v45[1] = 0;
      v30 = Src;
      if ( v44 > 7 )
      {
        v30 = (void **)Src[0];
      }
      std::wstring::wstring((__int64)v46, v30);
      std::wstring::wstring((__int64)v47, v19 + 40);
      ++v14;
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v48, (const struct InputDialToolInfo *)v45);
      std::wstring::assign(v49, L"Segoe MDL2 Assets", 0x11uLL);
      v31 = a4[1];
      if ( v31 == a4[2] )
      {
        std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(
          a4,
          v31,
          (const struct InputDialMenuItem *)v48);
      }
      else
      {
        std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>(
          (__int64)a4,
          (const struct InputDialMenuItem *)v48);
      }
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v48);
      InputDialToolInfo::~InputDialToolInfo((InputDialToolInfo *)v45);
      std::wstring::_Tidy_deallocate((__int64)Src);
      v19 += 144LL;
      v16 = *((_QWORD *)&v38 + 1);
      v17 = v38;
      v11 = v40;
    }
    v5 = v37;
    if ( v16 != v17 )
    {
      *v37 = 256;
    }
  }
  v21 = std::wstring::c_str(a2, v11);
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(a1, v21, v5, &v35);
  v12 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v25 = 796LL;
    goto LABEL_30;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_AddAndRemoveDynamicGlobalTools(
                                         a1,
                                         (char **)&v35,
                                         v23,
                                         v24);
  v12 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v25 = 797LL;
    goto LABEL_30;
  }
  GlobalToolsFromSettingsWithDefault = AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
                                         v32,
                                         (int **)&v35,
                                         a4);
  v12 = GlobalToolsFromSettingsWithDefault;
  if ( GlobalToolsFromSettingsWithDefault < 0 )
  {
    v25 = 798LL;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)GlobalToolsFromSettingsWithDefault);
    std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v38);
    if ( (_QWORD)v35 )
    {
      std::_Deallocate<16,0>((void *)v35, (struct std::nothrow_t *)((v36 - v35) & 0xFFFFFFFFFFFFFFFCuLL));
      v35 = 0LL;
      v36 = 0LL;
    }
    goto LABEL_4;
  }
  std::vector<Windows::Data::Input::RadialControllerTool>::_Tidy((__int64)&v38);
  if ( (_QWORD)v35 )
  {
    std::_Deallocate<16,0>((void *)v35, (struct std::nothrow_t *)((v36 - v35) & 0xFFFFFFFFFFFFFFFCuLL));
    v35 = 0LL;
    v36 = 0LL;
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return 0LL;
}
