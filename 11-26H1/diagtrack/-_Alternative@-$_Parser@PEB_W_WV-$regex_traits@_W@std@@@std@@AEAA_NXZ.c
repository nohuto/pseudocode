/*
 * XREFs of ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C2F9C
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C2DB8 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C34B8 (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Trans@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C3500 (-_Trans@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Error@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z @ 0x1800C3720 (-_Error@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXW4error_type@regex_constants@2@@Z.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800C373C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C3B60 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800C3EC0 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800C4000 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4140 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800C423C (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800C4284 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Insert2@?$_Buf@_W@std@@QEAAX_W@Z @ 0x1801F621C (-_Insert2@-$_Buf@_W@std@@QEAAX_W@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?_DecimalDigits2@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@H@Z @ 0x18026F8D0 (-_DecimalDigits2@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constan.c)
 */

char __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int16 v5; // si
  _QWORD *v6; // rdx
  _WORD *v7; // r8
  _WORD *v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  int v11; // ebp
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15; // di
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  _WORD *v21; // r8
  _WORD *v22; // r9
  _WORD *v23; // r8
  _WORD *v24; // r9
  __int64 v25; // r9
  char v26; // si
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r8

  v1 = a1;
  for ( LOBYTE(a1) = 0; ; LOBYTE(a1) = 1 )
  {
    v2 = *(_DWORD *)(v1 + 124);
    if ( v2 == -1 || v2 == 124 )
      break;
    switch ( v2 )
    {
      case ')':
        if ( *(_DWORD *)(v1 + 28) )
          return a1;
        if ( (*(_DWORD *)(v1 + 128) & 0x10000000) == 0 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(a1, 5LL);
          __debugbreak();
        }
        break;
      case '.':
        v16 = operator new(0x20uLL);
        v6 = v16;
        v16[3] = 0LL;
        *v16 = &std::_Node_endif::`vftable';
        v16[1] = 5LL;
        v16[2] = 0LL;
        v16[3] = *(_QWORD *)(v1 + 72);
        v17 = *(_QWORD *)(*(_QWORD *)(v1 + 72) + 16LL);
        if ( v17 )
        {
          v16[2] = v17;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 16LL) + 24LL) = v16;
        }
        *(_QWORD *)(*(_QWORD *)(v1 + 72) + 16LL) = v16;
        *(_QWORD *)(v1 + 72) = v16;
LABEL_21:
        v7 = *(_WORD **)v1;
        if ( *(_QWORD *)v1 != *(_QWORD *)(v1 + 16) )
        {
          v8 = *(_WORD **)v1;
          if ( *v7 == 92
            && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(
                                  v1,
                                  v6,
                                  v7,
                                  v8) )
          {
            v8 = (_WORD *)(v27 + 2);
          }
          *(_QWORD *)v1 = v8 + 1;
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v1);
LABEL_30:
        v10 = *(_DWORD *)(v1 + 124);
        v11 = 0;
        v12 = -1;
        if ( v10 != 42 )
        {
          switch ( v10 )
          {
            case '+':
              v11 = 1;
              break;
            case '?':
              v12 = 1;
              break;
            case '{':
              std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
              if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits2(
                                       v1,
                                       7LL,
                                       0x7FFFFFFFLL) )
              {
                std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v13, 7LL);
                JUMPOUT(0x1800C34AFLL);
              }
              v11 = *(_DWORD *)(v1 + 116);
              if ( *(_DWORD *)(v1 + 124) == 44 )
              {
                std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
                if ( *(_DWORD *)(v1 + 124) != 125 )
                {
                  if ( !(unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits2(
                                           v1,
                                           7LL,
                                           0x7FFFFFFFLL) )
                  {
                    std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v13, 7LL);
                    __debugbreak();
                  }
                  v12 = *(_DWORD *)(v1 + 116);
                  goto LABEL_37;
                }
              }
              else
              {
                v12 = *(_DWORD *)(v1 + 116);
LABEL_37:
                if ( *(_DWORD *)(v1 + 124) != 125 )
                  goto LABEL_40;
              }
              if ( v12 != -1 && v12 < v11 )
              {
LABEL_40:
                std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v13, 7LL);
                __debugbreak();
              }
              break;
            default:
              continue;
          }
        }
        *(_DWORD *)(*(_QWORD *)(v1 + 72) + 12LL) |= 4u;
        v23 = *(_WORD **)v1;
        if ( *(_QWORD *)v1 != *(_QWORD *)(v1 + 16) )
        {
          v24 = *(_WORD **)v1;
          if ( *v23 == 92
            && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(
                                  v1,
                                  v9,
                                  v23,
                                  v24) )
          {
            v24 = (_WORD *)(v31 + 2);
          }
          *(_QWORD *)v1 = v24 + 1;
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v1);
        if ( (*(_DWORD *)(v1 + 128) & 0x400) != 0 && *(_DWORD *)(v1 + 124) == 63 )
        {
          v26 = 0;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
        }
        else
        {
          v26 = 1;
        }
        LOBYTE(v25) = v26;
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
          v1 + 64,
          (unsigned int)v11,
          (unsigned int)v12,
          v25);
        continue;
      case '\\':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
        if ( (*(_DWORD *)(v1 + 128) & 0x80) != 0 && *(_WORD *)(v1 + 120) == 98 )
        {
          v29 = 4LL;
LABEL_73:
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v1 + 64, v29);
LABEL_67:
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
          continue;
        }
        if ( (*(_DWORD *)(v1 + 128) & 0x80) != 0 && *(_WORD *)(v1 + 120) == 66 )
        {
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(v1 + 64, 4LL);
          *(_DWORD *)(*(_QWORD *)(v1 + 72) + 12LL) ^= 1u;
          goto LABEL_67;
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(v1);
        goto LABEL_30;
      case '[':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(v1);
        if ( *(_DWORD *)(v1 + 124) != 93 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v28, 4LL);
          __debugbreak();
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
        goto LABEL_30;
    }
    v3 = *(unsigned int *)(v1 + 124);
    switch ( (_DWORD)v3 )
    {
      case '(':
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
        v15 = std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(v1);
        if ( *(_DWORD *)(v1 + 124) != 41 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v14, 5LL);
          __debugbreak();
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(v1);
        if ( v15 )
          goto LABEL_30;
        break;
      case '^':
        v29 = 2LL;
        goto LABEL_73;
      case '$':
        v19 = operator new(0x20uLL);
        v19[3] = 0LL;
        *v19 = &std::_Node_endif::`vftable';
        v19[1] = 3LL;
        v19[2] = 0LL;
        v19[3] = *(_QWORD *)(v1 + 72);
        v20 = *(_QWORD *)(*(_QWORD *)(v1 + 72) + 16LL);
        if ( v20 )
        {
          v19[2] = v20;
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 72) + 16LL) + 24LL) = v19;
        }
        *(_QWORD *)(*(_QWORD *)(v1 + 72) + 16LL) = v19;
        *(_QWORD *)(v1 + 72) = v19;
        v21 = *(_WORD **)v1;
        if ( *(_QWORD *)v1 != *(_QWORD *)(v1 + 16) )
        {
          v22 = *(_WORD **)v1;
          if ( *v21 == 92
            && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(
                                  v1,
                                  v19,
                                  v21,
                                  v22) )
          {
            v22 = (_WORD *)(v30 + 2);
          }
          *(_QWORD *)v1 = v22 + 1;
        }
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Trans(v1);
        break;
      default:
        if ( (unsigned int)(v3 - 42) <= 1 || (_DWORD)v3 == 63 || (_DWORD)v3 == 123 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 10LL);
          __debugbreak();
        }
        if ( (_DWORD)v3 == 125 )
        {
          if ( (*(_DWORD *)(v1 + 128) & 0x10000000) == 0 )
          {
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 6LL);
            __debugbreak();
          }
        }
        else if ( (_DWORD)v3 == 93 && (*(_DWORD *)(v1 + 128) & 0x10000000) == 0 )
        {
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Error(v3, 4LL);
          __debugbreak();
        }
        v4 = *(_QWORD *)(v1 + 72);
        v5 = *(_WORD *)(v1 + 120);
        if ( *(_DWORD *)(v4 + 8) != 6 || (*(_BYTE *)(v4 + 12) & 4) != 0 )
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(v1 + 64, 0x10000000LL);
        if ( (*(_DWORD *)(v1 + 80) & 0x100) != 0 )
          v5 = std::ctype<wchar_t>::tolower(*(_QWORD *)(*(_QWORD *)(v1 + 88) + 8LL), v5);
        std::_Buf<wchar_t>::_Insert2(*(_QWORD *)(v1 + 72) + 32LL, v5);
        goto LABEL_21;
    }
  }
  return a1;
}
