/*
 * XREFs of ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x1800B5690
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B5370 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18008C5C8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18008EB08 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180090544 (-_Become_small@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<long>(
        _QWORD *Src,
        _QWORD *a2,
        unsigned int a3)
{
  const wchar_t *v5; // r8
  int v6; // eax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rbx
  __int64 v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rdx
  __int64 v14; // rbx
  unsigned __int64 v15; // r15
  _QWORD *v16; // rsi
  __int64 v18; // r13
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // r12
  size_t v23; // r8
  char *v24; // rsi
  size_t v25; // r14
  unsigned __int64 v26; // rdx
  __int64 v27; // r13
  __int64 size_of; // rax
  size_t v29; // r8
  __int64 v30; // rbx
  __int64 v31; // rbx
  wchar_t **v32; // rcx
  wchar_t **v33; // rcx
  void *v34; // [rsp+20h] [rbp-59h]
  __int128 v35; // [rsp+30h] [rbp-49h] BYREF
  wchar_t *Format[2]; // [rsp+40h] [rbp-39h] BYREF
  __int128 v37; // [rsp+50h] [rbp-29h]
  wchar_t Buffer[8]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v39; // [rsp+70h] [rbp-9h]
  __int64 v40; // [rsp+80h] [rbp+7h]
  __int16 v41; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_OWORD *)Buffer = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0;
  *(_OWORD *)Format = 0LL;
  v37 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Format, *a2, a2[1]);
  if ( *((_WORD *)Src + 16) == 1 )
  {
    v32 = Format;
    if ( *((_QWORD *)&v37 + 1) > 7uLL )
      v32 = (wchar_t **)Format[0];
    *((_WORD *)v32 + v37 - 1) = 88;
  }
  else if ( *((_WORD *)Src + 16) == 2 )
  {
    v33 = Format;
    if ( *((_QWORD *)&v37 + 1) > 7uLL )
      v33 = (wchar_t **)Format[0];
    *((_WORD *)v33 + v37 - 1) = 111;
  }
  v5 = (const wchar_t *)Format;
  if ( *((_QWORD *)&v37 + 1) > 7uLL )
    v5 = Format[0];
  v6 = swprintf_s(Buffer, 0x15uLL, v5, a3);
  if ( v6 != -1 )
  {
    v7 = v6;
    *(_QWORD *)&v35 = Buffer;
    *((_QWORD *)&v35 + 1) = v7;
    v8 = Src[5];
    v9 = Src[2];
    if ( v7 >= v8 )
      v8 = v7;
    v10 = ((v8 + v9) & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v10 <= v8 + v9 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
        (const char *)Buffer);
    v11 = 0x7FFFFFFFFFFFFFFELL;
    if ( v9 <= v10 )
    {
      v12 = Src[3];
      if ( v12 < v10 )
      {
        if ( 0x7FFFFFFFFFFFFFFELL - v9 < v10 - v9 )
          goto LABEL_51;
        if ( (v10 | 7) > 0x7FFFFFFFFFFFFFFELL || (v26 = v12 >> 1, v12 > 0x7FFFFFFFFFFFFFFELL - (v12 >> 1)) )
        {
          v27 = 0x7FFFFFFFFFFFFFFELL;
        }
        else
        {
          v27 = v12 + v26;
          if ( (v10 | 7) >= v12 + v26 )
            v27 = v10 | 7;
        }
        size_of = std::_Get_size_of_n<2>(v27 + 1);
        v34 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
        Src[2] = v10;
        Src[3] = v27;
        v29 = 2 * v9 + 2;
        if ( v12 > 7 )
        {
          v31 = *Src;
          memcpy_0(v34, (const void *)*Src, v29);
          std::_Deallocate<16>(v31, 2 * v12 + 2);
        }
        else
        {
          memcpy_0(v34, Src, v29);
        }
        *Src = v34;
        Src[2] = v9;
      }
      else if ( v12 != v10 && v10 <= 7 && v12 > 7 )
      {
        std::wstring::_Become_small((const void **)Src);
      }
    }
    v13 = Src[5];
    if ( !v13 )
    {
      v14 = Src[2];
      v15 = Src[3];
      if ( v7 <= v15 - v14 )
      {
        Src[2] = v14 + v7;
        v16 = Src;
        if ( v15 > 7 )
          v16 = (_QWORD *)*Src;
        memmove_0((char *)v16 + 2 * v14, Buffer, 2 * v7);
        *((_WORD *)v16 + v14 + v7) = 0;
        goto LABEL_18;
      }
      if ( 0x7FFFFFFFFFFFFFFELL - v14 >= v7 )
      {
        v18 = v14 + v7;
        v19 = (v14 + v7) | 7;
        if ( v19 <= 0x7FFFFFFFFFFFFFFELL )
        {
          v20 = v15 >> 1;
          if ( v15 <= 0x7FFFFFFFFFFFFFFELL - (v15 >> 1) )
          {
            v11 = v20 + v15;
            if ( v19 >= v20 + v15 )
              v11 = (v14 + v7) | 7;
          }
        }
        v21 = std::_Get_size_of_n<2>(v11 + 1);
        v22 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v21);
        Src[2] = v18;
        Src[3] = v11;
        v23 = 2 * v14;
        v24 = &v22[2 * v14];
        v25 = 2 * v7;
        if ( v15 > 7 )
        {
          v30 = *Src;
          memcpy_0(v22, (const void *)*Src, v23);
          memcpy_0(v24, Buffer, v25);
          *(_WORD *)&v22[2 * v18] = 0;
          std::_Deallocate<16>(v30, 2 * v15 + 2);
        }
        else
        {
          memcpy_0(v22, Src, v23);
          memcpy_0(v24, Buffer, v25);
          *(_WORD *)&v22[2 * v18] = 0;
        }
        *Src = v22;
        goto LABEL_18;
      }
LABEL_51:
      std::_Xlen_string();
    }
    if ( v7 < v13 )
      std::wstring::append(Src, v13 - v7, *((_WORD *)Src + 17));
    std::wstring::append<std::wstring_view,0>(Src, &v35);
    Src[5] = 0LL;
  }
LABEL_18:
  std::wstring::_Tidy_deallocate(Format);
  return Src;
}
