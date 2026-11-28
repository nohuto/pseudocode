/*
 * XREFs of ?SetDefaultMenuItems@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x18023500C
 * Callers:
 *     ?SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1802313A0 (-SetDefaultMenuItems@CInputDialExperienceManager@@UEAAJ_KPEAU-$IIterable@W4RadialControllerSyste.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD38 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800B70C0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ?_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x1800CA65C (-_SetInputDialFocusToCurrentlyActiveTool@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_Tidy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ @ 0x18010E400 (-_Tidy@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??0?$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PEAU?$IIterable@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@Collections@Foundation@Windows@@PEAJ@Z @ 0x1802338D4 (--0-$iterable_range_nothrow@W4RadialControllerSystemMenuItemKind@Input@UI@Windows@@@wil@@QEAA@PE.c)
 *     ?_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180236B90 (-_AddGlobalTool@InputDialMenuStateModel@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@IPEBGPE.c)
 *     ?_DismissMenu@InputDialMenuStateModel@@AEAAJXZ @ 0x180236EA0 (-_DismissMenu@InputDialMenuStateModel@@AEAAJXZ.c)
 *     ?SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x1802432A0 (-SetGlobalTools@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBV-$vector@UInputDialMenuItem@@V-$alloc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall InputDialMenuStateModel::SetDefaultMenuItems(
        InputDialMenuStateModel *this,
        HWND a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v6)(_QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rdx
  int v13; // eax
  int v14; // eax
  int active; // eax
  __int64 v16; // rdx
  _BYTE v18[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v19; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  int *v23; // [rsp+50h] [rbp-B0h]
  int v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-90h]
  _BYTE v26[8]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v27; // [rsp+88h] [rbp-78h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  __int128 v30; // [rsp+A8h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-48h]
  __int64 v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  __int128 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-20h]
  __int128 v36; // [rsp+E8h] [rbp-18h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  __int64 v38; // [rsp+100h] [rbp+0h]
  __int128 v39; // [rsp+108h] [rbp+8h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  __int64 v41; // [rsp+120h] [rbp+20h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v19 = 0;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0x1A0u,
    "SetDefaultMenuItems: View window hwnd=0x%08x",
    (_DWORD)a2);
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  if ( a3 )
  {
    v20 = 0LL;
    v6 = **a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    v7 = v6(a3, &GUID_4516010f_fd98_5e1d_bf3f_aeaf79f1f3da, &v20);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1A6,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)v7);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      goto LABEL_39;
    }
    wil::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>::iterable_range_nothrow<enum Windows::UI::Input::RadialControllerSystemMenuItemKind>(
      &v21,
      v20,
      &v19);
    v9 = (v21 != 0) - 1;
    while ( *v23 >= 0 && v9 != -1 )
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 7LL;
      LOWORD(v27) = 0;
      v30 = 0LL;
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(v30) = 0;
      v33 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 7LL;
      LOWORD(v36) = 0;
      v39 = 0LL;
      v40 = 0LL;
      v41 = 7LL;
      LOWORD(v39) = 0;
      if ( (_DWORD)v22 )
      {
        if ( (_DWORD)v22 == 1 )
        {
          v11 = InputDialMenuStateModel::_AddGlobalTool(0LL, 2LL, 13305LL, &unk_1804390EC, v24);
          if ( v11 < 0 )
          {
            v12 = 432LL;
            goto LABEL_28;
          }
        }
        else if ( (_DWORD)v22 == 2 )
        {
          v11 = InputDialMenuStateModel::_AddGlobalTool((unsigned int)(v22 - 2), 4LL, 13303LL, &unk_1804390F4, v24);
          if ( v11 < 0 )
          {
            v12 = 435LL;
            goto LABEL_28;
          }
        }
        else
        {
          v10 = (unsigned int)(v22 - 3);
          if ( (_DWORD)v22 == 3 )
          {
            v11 = InputDialMenuStateModel::_AddGlobalTool(v10, 0LL, 13302LL, &unk_180439108, v24);
            if ( v11 < 0 )
            {
              v12 = 438LL;
              goto LABEL_28;
            }
          }
          else if ( (_DWORD)v22 == 4 )
          {
            v11 = InputDialMenuStateModel::_AddGlobalTool(v10, 5LL, 13304LL, &unk_1804390F0, v24);
            if ( v11 < 0 )
            {
              v12 = 441LL;
LABEL_28:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v12,
                (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
                (const char *)(unsigned int)v11);
              InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v26);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
              v8 = v11;
              goto LABEL_29;
            }
          }
          else
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
              "na",
              0x1BCu,
              "SetDefaultMenuItems: Adding incorrect Tool");
          }
        }
      }
      else
      {
        v11 = InputDialMenuStateModel::_AddGlobalTool(v22, 1LL, 13301LL, &unk_18041B598, v24);
        if ( v11 < 0 )
        {
          v12 = 429LL;
          goto LABEL_28;
        }
      }
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v26);
      v18[0] = 0;
      v13 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v21 + 64LL))(v21, v18);
      *v23 = v13;
      if ( v13 >= 0
        && v18[0]
        && (v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 48LL))(v21, &v22),
            *v23 = v14,
            v14 >= 0) )
      {
        ++v9;
      }
      else
      {
        v9 = -1;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  active = AppCustomizedMenuMap::SetGlobalTools((InputDialMenuStateModel *)((char *)this + 24));
  v8 = active;
  if ( active >= 0 )
  {
    active = InputDialMenuStateModel::_DismissMenu(this);
    v8 = active;
    if ( active >= 0 )
    {
      active = InputDialMenuStateModel::_SetInputDialFocusToCurrentlyActiveTool(this, a2);
      v8 = active;
      if ( active >= 0 )
      {
        v8 = 0;
        goto LABEL_39;
      }
      v16 = 456LL;
    }
    else
    {
      v16 = 452LL;
    }
  }
  else
  {
    v16 = 451LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    (const char *)(unsigned int)active);
LABEL_39:
  std::vector<InputDialMenuItem>::_Tidy((__int64)v24);
  return v8;
}
