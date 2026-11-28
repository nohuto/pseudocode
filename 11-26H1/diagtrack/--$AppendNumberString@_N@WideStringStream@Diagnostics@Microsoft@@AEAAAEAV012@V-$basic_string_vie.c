/*
 * XREFs of ??$AppendNumberString@_N@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800CC400
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800B4520 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800CB560 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<bool>(
        __int16 *Src,
        __int64 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  const wchar_t *v5; // r8
  int v6; // eax
  __int64 v7; // r8
  const char *v8; // r9
  wchar_t **v10; // rcx
  wchar_t **v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[2]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v14; // [rsp+40h] [rbp-9h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+27h]
  __int16 v18; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  *(_OWORD *)Format = 0LL;
  v14 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Format, *(const void **)a2, *(_QWORD *)(a2 + 8));
  if ( Src[16] == 1 )
  {
    v10 = Format;
    if ( *((_QWORD *)&v14 + 1) > 7uLL )
      v10 = (wchar_t **)Format[0];
    *((_WORD *)v10 + v14 - 1) = 88;
  }
  else if ( Src[16] == 2 )
  {
    v11 = Format;
    if ( *((_QWORD *)&v14 + 1) > 7uLL )
      v11 = (wchar_t **)Format[0];
    *((_WORD *)v11 + v14 - 1) = 111;
  }
  v5 = (const wchar_t *)Format;
  if ( *((_QWORD *)&v14 + 1) > 7uLL )
    v5 = Format[0];
  v6 = swprintf_s(Buffer, 0x15uLL, v5, v3);
  if ( v6 != -1 )
  {
    *(_QWORD *)&v12 = Buffer;
    *((_QWORD *)&v12 + 1) = v6;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v7, v8);
  }
  std::wstring::_Tidy_deallocate((__int64)Format);
  return Src;
}
