/*
 * XREFs of ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801986A0
 * Callers:
 *     <none>
 * Callees:
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800B9E70 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?ProcessEscalation2@?$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedback@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUguid@3@@Z @ 0x180198818 (-ProcessEscalation2@-$consume_Windows_Internal_Feedback_ICourtesyEngine@UICourtesyEngine@Feedbac.c)
 *     ??0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ @ 0x1801E4198 (--0CourtesyEngine@Feedback@Internal@Windows@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CreateSifActionDef::Execute(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rcx
  char v7; // cl
  char v8; // dl
  char v9; // r8
  char v10; // r9
  char v11; // r10
  char v12; // r11
  char v13; // bl
  char v14; // di
  _QWORD *v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-78h] BYREF
  _DWORD *v18; // [rsp+28h] [rbp-70h] BYREF
  _DWORD v19[4]; // [rsp+30h] [rbp-68h] BYREF
  _QWORD *v20; // [rsp+40h] [rbp-58h]
  _QWORD *v21; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+58h] [rbp-40h]
  _QWORD v23[2]; // [rsp+60h] [rbp-38h] BYREF
  unsigned int v24; // [rsp+70h] [rbp-28h]
  unsigned __int64 v25; // [rsp+78h] [rbp-20h]

  winrt::Windows::Internal::Feedback::CourtesyEngine::CourtesyEngine((winrt::Windows::Internal::Feedback::CourtesyEngine *)&v17);
  v6 = a1 + 16;
  if ( a1[19] > 0xFuLL )
    v6 = (_QWORD *)a1[16];
  v21 = v6;
  v22 = a1[18];
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v23, (__int64)&v21);
  v7 = *(_BYTE *)(a4 + 20);
  v8 = *(_BYTE *)(a4 + 21);
  v9 = *(_BYTE *)(a4 + 22);
  v10 = *(_BYTE *)(a4 + 23);
  v11 = *(_BYTE *)(a4 + 24);
  v12 = *(_BYTE *)(a4 + 25);
  v13 = *(_BYTE *)(a4 + 26);
  v14 = *(_BYTE *)(a4 + 27);
  v21 = *(_QWORD **)(a4 + 12);
  LOBYTE(v22) = v7;
  BYTE1(v22) = v8;
  BYTE2(v22) = v9;
  BYTE3(v22) = v10;
  BYTE4(v22) = v11;
  BYTE5(v22) = v12;
  BYTE6(v22) = v13;
  HIBYTE(v22) = v14;
  v15 = v23;
  if ( v25 > 7 )
    v15 = (_QWORD *)v23[0];
  if ( v24 )
  {
    if ( *((_WORD *)v15 + v24) )
      abort();
    v19[0] = 1;
    v19[1] = v24;
    v20 = v15;
    v18 = v19;
  }
  else
  {
    v18 = 0LL;
  }
  winrt::impl::consume_Windows_Internal_Feedback_ICourtesyEngine<winrt::Windows::Internal::Feedback::ICourtesyEngine>::ProcessEscalation2(
    &v17,
    &v18,
    &v21);
  std::wstring::_Tidy_deallocate((__int64)v23);
  if ( v17 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v17);
  return 0LL;
}
