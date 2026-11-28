/*
 * XREFs of ?_CreateGlobalInputDialMenuItemListFromToolIdList@AppCustomizedMenuMap@@AEAAJAEBV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x18009A9E0
 * Callers:
 *     ?GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@@Z @ 0x1800CA6E4 (-GetAggregateMenuItemsForView@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@PEAUInputDialAppToolsInfo@@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1800F6BAC (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18009AE8C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x18009AF5C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z @ 0x1800ED66C (--$_Construct@$00PEBG@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXQEBG_K@Z.c)
 *     ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ @ 0x180104D08 (--1-$basic_string_stream@$0EAA@V-$allocator@D@std@@@detail@bond@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180106228 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z @ 0x18023344C (--$_Emplace_reallocate@UInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDial.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppCustomizedMenuMap::_CreateGlobalInputDialMenuItemListFromToolIdList(
        __int64 a1,
        int **a2,
        __int64 a3)
{
  int *v4; // rsi
  int *v5; // r15
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  UINT v10; // edi
  _WORD *v11; // rbx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  const char *v15; // r9
  __int64 v17; // r8
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // [rsp+30h] [rbp-348h]
  __int128 v21; // [rsp+38h] [rbp-340h] BYREF
  __int64 v22; // [rsp+48h] [rbp-330h]
  __int64 v23; // [rsp+50h] [rbp-328h]
  __int128 v24; // [rsp+58h] [rbp-320h] BYREF
  __int64 v25; // [rsp+68h] [rbp-310h]
  __int64 v26; // [rsp+70h] [rbp-308h]
  int v27; // [rsp+80h] [rbp-2F8h] BYREF
  _BYTE v28[32]; // [rsp+88h] [rbp-2F0h] BYREF
  _BYTE v29[32]; // [rsp+A8h] [rbp-2D0h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-2B0h] BYREF
  __int128 v31; // [rsp+D0h] [rbp-2A8h]
  __int64 v32; // [rsp+E0h] [rbp-298h]
  __int128 v33; // [rsp+E8h] [rbp-290h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-280h]
  __int64 v35; // [rsp+100h] [rbp-278h]
  __int128 v36; // [rsp+108h] [rbp-270h] BYREF
  __int64 v37; // [rsp+118h] [rbp-260h]
  __int64 v38; // [rsp+120h] [rbp-258h]
  WCHAR Buffer[264]; // [rsp+130h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v4 = *a2;
  v5 = a2[1];
  while ( v4 != v5 )
  {
    v6 = *v4;
    if ( *v4 > 5 )
    {
      v12 = v6 - 6;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 != 1 )
            {
LABEL_20:
              InputDial::InputDialTraceProvider::Info(
                "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                "na",
                0x779u,
                "CreateGlobalInputDialMenuItemListFromToolId: Adding incorrect Tool");
              goto LABEL_35;
            }
            v10 = 13306;
            v11 = &unk_180439100;
          }
          else
          {
            v10 = 13310;
            v11 = &unk_1804391A4;
          }
        }
        else
        {
          v10 = 13309;
          v11 = &unk_18043917C;
        }
      }
      else
      {
        v10 = 13308;
        v11 = &unk_1804390F8;
      }
    }
    else if ( v6 == 5 )
    {
      v10 = 13304;
      v11 = &unk_1804390F0;
    }
    else if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 1;
          if ( v9 )
          {
            if ( v9 != 1 )
              goto LABEL_20;
            v10 = 13303;
            v11 = &unk_1804390F4;
          }
          else
          {
            v10 = 13307;
            v11 = &unk_180439104;
          }
        }
        else
        {
          v10 = 13305;
          v11 = &unk_1804390EC;
        }
      }
      else
      {
        v10 = 13301;
        v11 = &unk_18041B598;
      }
    }
    else
    {
      v10 = 13302;
      v11 = &unk_180439108;
    }
    memset_0(Buffer, 0, 0x208uLL);
    if ( !LoadStringW((HINSTANCE)&_ImageBase, v10, Buffer, 260) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x780,
               (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
               v15);
    v20 = *v4;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    v17 = -1LL;
    do
      ++v17;
    while ( v11[v17] );
    try
    {
      std::wstring::_Construct<1,unsigned short const *>(&v21, v11, v17);
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v18 = -1LL;
      do
        ++v18;
      while ( Buffer[v18] );
      std::wstring::_Construct<1,unsigned short const *>(&v24, Buffer, v18);
      v27 = v20;
      std::wstring::wstring(v28, &v21);
      std::wstring::wstring(v29, &v24);
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 7LL;
      LOWORD(v33) = 0;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36) = 0;
      if ( *(_QWORD *)(a3 + 8) == *(_QWORD *)(a3 + 16) )
      {
        std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(a3, *(_QWORD *)(a3 + 8), &v27);
      }
      else
      {
        InputDialMenuItem::InputDialMenuItem(*(_QWORD *)(a3 + 8), &v27);
        *(_QWORD *)(a3 + 8) += 168LL;
      }
      std::wstring::_Tidy_deallocate(&v36);
      std::wstring::_Tidy_deallocate(&v33);
      bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>(&v30);
      std::wstring::_Tidy_deallocate(v29);
      std::wstring::_Tidy_deallocate(v28);
      std::wstring::_Tidy_deallocate(&v24);
      std::wstring::_Tidy_deallocate(&v21);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x788,
                             (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                             v19);
    }
LABEL_35:
    ++v4;
  }
  return 0LL;
}
