/*
 * XREFs of ??$AppendNumberString@F@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@F@Z @ 0x18032F9F4
 * Callers:
 *     ??$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBF_N@Z @ 0x18032FBF8 (--$WriteInfoElement@F@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 */

// Hidden C++ exception states: #wind=1
__int16 *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<short>(
        __int16 *Src,
        _QWORD *a2,
        __int16 a3)
{
  unsigned int v3; // edi
  wchar_t **v5; // rcx
  wchar_t **v6; // rcx
  const wchar_t *v7; // r8
  int v8; // eax
  __int64 v9; // r8
  const char *v10; // r9
  __int128 v12; // [rsp+20h] [rbp-29h] BYREF
  wchar_t *Format[2]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v14; // [rsp+40h] [rbp-9h]
  unsigned __int64 v15; // [rsp+48h] [rbp-1h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp+7h] BYREF
  __int128 v17; // [rsp+60h] [rbp+17h]
  __int64 v18; // [rsp+70h] [rbp+27h]
  __int16 v19; // [rsp+78h] [rbp+2Fh]

  v3 = a3;
  *(_OWORD *)Buffer = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0;
  std::wstring::wstring((__int64)Format, a2);
  if ( Src[16] == 1 )
  {
    v5 = Format;
    if ( v15 > 7 )
      v5 = (wchar_t **)Format[0];
    *((_WORD *)v5 + v14 - 1) = 88;
  }
  else if ( Src[16] == 2 )
  {
    v6 = Format;
    if ( v15 > 7 )
      v6 = (wchar_t **)Format[0];
    *((_WORD *)v6 + v14 - 1) = 111;
  }
  v7 = (const wchar_t *)Format;
  if ( v15 > 7 )
    v7 = Format[0];
  v8 = swprintf_s(Buffer, 0x15uLL, v7, v3);
  if ( v8 != -1 )
  {
    *(_QWORD *)&v12 = Buffer;
    *((_QWORD *)&v12 + 1) = v8;
    Src = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v12, v9, v10);
  }
  std::wstring::_Tidy_deallocate((__int64)Format);
  return Src;
}
