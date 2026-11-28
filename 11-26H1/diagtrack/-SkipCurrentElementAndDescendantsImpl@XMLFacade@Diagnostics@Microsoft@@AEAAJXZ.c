/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800E4814
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E4164 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800E4B00 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  int v12; // r14d
  int v13; // esi
  unsigned __int64 v14; // r8
  int v15; // eax
  unsigned int v16; // esi
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx
  int v19; // r14d
  int v20; // esi
  unsigned __int64 v21; // r8
  _QWORD v23[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v24; // [rsp+38h] [rbp-40h]
  unsigned __int64 v25; // [rsp+40h] [rbp-38h]
  _QWORD v26[2]; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v27; // [rsp+58h] [rbp-20h]
  unsigned __int64 v28; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    return 0LL;
  std::wstring::wstring(v23);
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v23);
  v3 = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)CurrentElementName);
    std::wstring::_Tidy_deallocate((__int64)v23);
    return v3;
  }
  v4 = 1;
  while ( 1 )
  {
    if ( v4 <= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)v23);
      return 0LL;
    }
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
      std::wstring::_Tidy_deallocate((__int64)v23);
      return 2147549183LL;
    }
    if ( v6 < 0 )
      break;
    if ( *v5 == 1 && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    {
      std::wstring::wstring(v26);
      v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v26);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v16;
      }
      v17 = v26;
      if ( v28 > 7 )
        v17 = (_QWORD *)v26[0];
      v18 = v23;
      if ( v25 > 7 )
        v18 = (_QWORD *)v23[0];
      v19 = v27;
      v20 = v24;
      v21 = v27;
      if ( v27 >= v24 )
        v21 = v24;
      if ( !(unsigned int)_o__wcsnicmp(v18, v17, v21) && v20 == v19 )
        ++v4;
      goto LABEL_31;
    }
    if ( *v5 == 15 )
    {
      std::wstring::wstring(v26);
      v8 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v26);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)v23);
        return v9;
      }
      v10 = v26;
      if ( v28 > 7 )
        v10 = (_QWORD *)v26[0];
      v11 = v23;
      if ( v25 > 7 )
        v11 = (_QWORD *)v23[0];
      v12 = v27;
      v13 = v24;
      v14 = v27;
      if ( v27 >= v24 )
        v14 = v24;
      if ( !(unsigned int)_o__wcsnicmp(v11, v10, v14) && v13 == v12 )
        --v4;
LABEL_31:
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19D,
    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
    (const char *)(unsigned int)v6);
  std::wstring::_Tidy_deallocate((__int64)v23);
  return v7;
}
