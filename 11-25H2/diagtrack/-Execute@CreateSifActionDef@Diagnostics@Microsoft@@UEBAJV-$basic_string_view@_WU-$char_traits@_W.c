/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801795A0
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18001B8D0 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18007C170 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x180179B00 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     ?ProcessEscalation2@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUguid@3@@Z @ 0x180179C30 (-ProcessEscalation2@-$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedbac.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  char v8; // r8
  __int16 v9; // dx
  __int16 v10; // cx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-78h] BYREF
  _DWORD *v15; // [rsp+28h] [rbp-70h] BYREF
  _DWORD v16[4]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h]
  _QWORD v20[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v21; // [rsp+70h] [rbp-28h]
  __int64 v22; // [rsp+78h] [rbp-20h]

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((winrt::Windows::Internal::Feedback::CourtesyEngine *)&v14);
  v6 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1 + 128);
  v7 = *(_QWORD *)(a1 + 144);
  v18 = v6;
  v19 = v7;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v20, (__int64)&v18);
  v8 = *(_BYTE *)(a4 + 20);
  v9 = *(_WORD *)(a4 + 18);
  v10 = *(_WORD *)(a4 + 16);
  LODWORD(v18) = *(_DWORD *)(a4 + 12);
  WORD2(v18) = v10;
  HIWORD(v18) = v9;
  LOBYTE(v19) = v8;
  *(_DWORD *)((char *)&v19 + 1) = *(_DWORD *)(a4 + 21);
  *(_WORD *)((char *)&v19 + 5) = *(_WORD *)(a4 + 25);
  HIBYTE(v19) = *(_BYTE *)(a4 + 27);
  v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
  if ( (_DWORD)v21 )
  {
    if ( *(_WORD *)(v11 + 2LL * (unsigned int)v21) )
      abort();
    v16[0] = 1;
    v16[1] = v21;
    v17 = v11;
    v15 = v16;
  }
  else
  {
    v15 = 0LL;
  }
  winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessEscalation2(
    &v14,
    &v15,
    &v18);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v20) )
    std::wstring::_Deallocate_for_capacity(v12, v20[0], v22);
  v21 = 0LL;
  v22 = 7LL;
  LOWORD(v20[0]) = 0;
  if ( v14 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v14);
  return 0LL;
}
