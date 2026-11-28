/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800E7E70
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E7CD8 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18018626C (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::XMLFacade *this)
{
  int CurrentElementName; // eax
  unsigned int v3; // edi
  int v4; // edi
  _DWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // esi
  int v8; // eax
  unsigned int v9; // esi
  unsigned __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r9
  int v13; // esi
  unsigned __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // esi
  unsigned __int64 v17; // r14
  __int64 v18; // rdx
  __int64 v19; // r9
  int v20; // esi
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int128 v30; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-50h]
  __int64 v32; // [rsp+40h] [rbp-48h]
  __int128 v33; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-30h]
  __int64 v35; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    return 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 7LL;
  LOWORD(v33) = 0;
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, &v33);
  v3 = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)CurrentElementName);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
    return v3;
  }
  v4 = 1;
  while ( v4 > 0 )
  {
    v5 = (_DWORD *)((char *)this + 4);
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
           *((_QWORD *)this + 6),
           (char *)this + 4);
    v7 = v6;
    if ( v6 == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x8000FFFFLL);
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
        std::wstring::_Deallocate_for_capacity(v25, v33, v35);
      return 2147549183LL;
    }
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x19D,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v33);
      return v7;
    }
    if ( *v5 == 1 && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(v30) = 0;
      v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, &v30);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v15);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
          std::wstring::_Deallocate_for_capacity(v26, v30, v32);
        v31 = 0LL;
        v32 = 7LL;
        LOWORD(v30) = 0;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
          std::wstring::_Deallocate_for_capacity(v27, v33, v35);
        return v16;
      }
      std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30);
      v17 = v31;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
        v19 = v33;
      v20 = v34;
      v21 = v17;
      if ( v17 >= v34 )
        v21 = v34;
      if ( !(unsigned int)_o__wcsnicmp(v19, v18, v21) && v20 == (_DWORD)v17 )
        ++v4;
      goto LABEL_25;
    }
    if ( *v5 == 15 )
    {
      v30 = 0LL;
      v31 = 0LL;
      v32 = 7LL;
      LOWORD(v30) = 0;
      v8 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, &v30);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
          std::wstring::_Deallocate_for_capacity(v28, v30, v32);
        v31 = 0LL;
        v32 = 7LL;
        LOWORD(v30) = 0;
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
          std::wstring::_Deallocate_for_capacity(v29, v33, v35);
        return v9;
      }
      std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30);
      v10 = v31;
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
        v12 = v33;
      v13 = v34;
      v14 = v10;
      if ( v10 >= v34 )
        v14 = v34;
      if ( !(unsigned int)_o__wcsnicmp(v12, v11, v14) && v13 == (_DWORD)v10 )
        --v4;
LABEL_25:
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v30) )
        std::wstring::_Deallocate_for_capacity(v22, v30, v32);
    }
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v33) )
    std::wstring::_Deallocate_for_capacity(v23, v33, v35);
  return 0LL;
}
