/*
 * XREFs of ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180046588
 * Callers:
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180045EF0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180046548 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004C4A0 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     swprintf_s @ 0x18019B514 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
_WORD *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(
        _WORD *Src,
        _QWORD *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  const wchar_t *v5; // rax
  __int64 v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int128 v10; // [rsp+30h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-9h]
  __int64 v12; // [rsp+48h] [rbp-1h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v14; // [rsp+60h] [rbp+17h]
  __int64 v15; // [rsp+70h] [rbp+27h]
  __int16 v16; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v10, *a2, a2[1]);
  if ( Src[16] == 1 )
  {
    v8 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v10);
    *(_WORD *)(v8 + 2 * v11 - 2) = 88;
  }
  else if ( Src[16] == 2 )
  {
    v9 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v10);
    *(_WORD *)(v9 + 2 * v11 - 2) = 111;
  }
  v5 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(&v10);
  if ( swprintf_s(Buffer, 0x15uLL, v5, v3) != -1 )
    Src = (_WORD *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v10) )
    std::wstring::_Deallocate_for_capacity(v6, v10, v12);
  return Src;
}
