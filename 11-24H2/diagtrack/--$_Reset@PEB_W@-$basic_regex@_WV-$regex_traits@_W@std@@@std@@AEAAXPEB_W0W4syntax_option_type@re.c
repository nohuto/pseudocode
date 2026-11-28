/*
 * XREFs of ??$_Reset@PEB_W@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXPEB_W0W4syntax_option_type@regex_constants@1@@Z @ 0x1800A49D0
 * Callers:
 *     ??$?0U?$char_traits@_W@std@@V?$allocator@_W@1@@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@W4syntax_option_type@regex_constants@1@@Z @ 0x1800A5AEC (--$-0U-$char_traits@_W@std@@V-$allocator@_W@1@@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEA.c)
 *     ?CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x1800A5B50 (-CallRegexFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_regex@_WV?$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@1@@Z @ 0x180194108 (--0-$basic_regex@_WV-$regex_traits@_W@std@@@std@@QEAA@PEB_WW4syntax_option_type@regex_constants@.c)
 * Callees:
 *     ??1?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ @ 0x1800189E8 (--1-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@QEAA@XZ.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3050 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Compile@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ @ 0x1800A3284 (-_Compile@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAPEAV_Root_node@2@XZ.c)
 *     ?_Tidy@?$basic_regex@_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A38E0 (-_Tidy@-$basic_regex@_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Reset<wchar_t const *>(
        __int64 *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        int a4)
{
  __int64 *v6; // rsi
  _QWORD *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int16 *v13[4]; // [rsp+20h] [rbp-59h] BYREF
  __int128 v14; // [rsp+40h] [rbp-39h] BYREF
  __int64 v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  _QWORD *v17; // [rsp+60h] [rbp-19h]
  _QWORD *v18; // [rsp+68h] [rbp-11h]
  int v19; // [rsp+70h] [rbp-9h]
  __int64 *v20; // [rsp+78h] [rbp-1h]
  int v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+84h] [rbp+Bh]
  __int64 *v23; // [rsp+88h] [rbp+Fh]
  int v24; // [rsp+90h] [rbp+17h]
  int v25; // [rsp+A0h] [rbp+27h]

  v6 = a1 + 1;
  v13[0] = a2;
  v13[1] = a2;
  v13[2] = a3;
  v13[3] = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = operator new(0x30uLL);
  v7[1] = 20LL;
  v7[2] = 0LL;
  v7[3] = 0LL;
  *v7 = &std::_Root_node::`vftable';
  v7[4] = 0LL;
  v7[5] = 0LL;
  v17 = v7;
  v18 = v7;
  v19 = a4;
  v20 = v6;
  if ( (a4 & 0x800) != 0 )
  {
    v21 = 0;
    v8 = 0;
  }
  else
  {
    v21 = 256;
    v8 = 4;
  }
  v22 = v8;
  v23 = v6;
  v24 = a4;
  v9 = a4 & 0x3F;
  if ( v9 >= 2 )
  {
    switch ( v9 )
    {
      case 2u:
        v10 = 1845494528;
        break;
      case 4u:
        v10 = 1887436827;
        break;
      case 8u:
        v10 = 1904320539;
        break;
      case 0x10u:
        v10 = 1846018820;
        break;
      default:
        v10 = 0;
        if ( v9 == 32 )
          v10 = 1887961119;
        break;
    }
  }
  else
  {
    v10 = 142040571;
  }
  v25 = v10;
  if ( (v10 & 0x40000000) != 0 )
    *((_DWORD *)v7 + 3) |= 8u;
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v13);
  std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Compile((__int64)v13);
  v12 = v11;
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 44));
  std::basic_regex<wchar_t,std::regex_traits<wchar_t>>::_Tidy(a1);
  *a1 = v12;
  std::vector<enum _TDH_IN_TYPE>::~vector<enum _TDH_IN_TYPE>((__int64)&v14);
}
