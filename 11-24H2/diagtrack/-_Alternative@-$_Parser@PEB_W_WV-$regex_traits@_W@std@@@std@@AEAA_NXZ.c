/*
 * XREFs of ?_Alternative@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A3BA0
 * Callers:
 *     ?_Disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A3458 (-_Disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 * Callees:
 *     ?_DecimalDigits@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constants@2@@Z @ 0x1800A431C (-_DecimalDigits@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NW4error_type@regex_constant.c)
 *     ?_Next@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A43BC (-_Next@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Add_rep@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEAAXHH_N@Z @ 0x1800A458C (-_Add_rep@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEAAXHH_N@Z.c)
 *     ?_Add_str_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A4950 (-_Add_str_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_AtomEscape@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A4B34 (-_AtomEscape@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAA_NXZ @ 0x1800A5078 (-_Wrapped_disjunction@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAA_NXZ.c)
 *     ?_Is_esc@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEBA_NXZ @ 0x1800A51F4 (-_Is_esc@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEBA_NXZ.c)
 *     ?_New_node@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@Z @ 0x1800A5248 (-_New_node@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAPEAV_Node_base@2@W4_Node_type@2@@.c)
 *     ?_CharacterClass@?$_Parser@PEB_W_WV?$regex_traits@_W@std@@@std@@AEAAXXZ @ 0x1800A52D0 (-_CharacterClass@-$_Parser@PEB_W_WV-$regex_traits@_W@std@@@std@@AEAAXXZ.c)
 *     ?translate@?$_Regex_traits@_W@std@@QEBA_W_W@Z @ 0x1801799D8 (-translate@-$_Regex_traits@_W@std@@QEBA_W_W@Z.c)
 *     ?_Beg_expr@?$_Builder@PEB_W_WV?$regex_traits@_W@std@@@std@@QEBA_NXZ @ 0x1801976A8 (-_Beg_expr@-$_Builder@PEB_W_WV-$regex_traits@_W@std@@@std@@QEBA_NXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Alternative(__int64 *a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int8 v3; // cl
  int v4; // eax
  __int64 v5; // rax
  unsigned __int16 v6; // r14
  int v7; // eax
  unsigned __int16 v8; // ax
  __int64 v9; // rbx
  unsigned int v10; // eax
  __int64 v11; // r11
  __int64 v12; // r10
  _WORD *v13; // r9
  int v14; // edx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // esi
  unsigned int v19; // ebp
  __int64 v20; // rax
  unsigned __int64 *v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int8 v24; // bp
  unsigned __int64 *v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // r9
  _WORD *v28; // rax
  int v29; // ecx

  v1 = (unsigned __int64)&std::_Node_endif::`vftable';
  v3 = 0;
  while ( 1 )
  {
    v4 = *((_DWORD *)a1 + 31);
    switch ( v4 )
    {
      case -1:
      case 124:
        return v3;
      case 41:
        if ( *((_DWORD *)a1 + 7) )
          return v3;
        if ( (a1[16] & 0x10000000) != 0 )
          goto LABEL_15;
LABEL_49:
        std::_Xregex_error(5LL);
        __debugbreak();
        goto LABEL_50;
      case 46:
        v21 = (unsigned __int64 *)operator new(0x20uLL);
        v21[3] = 0LL;
        *v21 = v1;
        v21[1] = 5LL;
        v21[2] = 0LL;
        v21[3] = a1[9];
        v22 = *(_QWORD *)(a1[9] + 16);
        if ( v22 )
        {
          v21[2] = v22;
          *(_QWORD *)(*(_QWORD *)(a1[9] + 16) + 24LL) = v21;
        }
        *(_QWORD *)(a1[9] + 16) = v21;
        a1[9] = (__int64)v21;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        goto LABEL_28;
      case 92:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( (a1[16] & 0x80) != 0 && *((_WORD *)a1 + 60) == 98 )
        {
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 8, 4LL);
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          v3 = 1;
        }
        else
        {
          if ( (a1[16] & 0x80) == 0 || *((_WORD *)a1 + 60) != 66 )
          {
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_AtomEscape(a1);
            goto LABEL_28;
          }
          std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 8, 4LL);
          *(_DWORD *)(a1[9] + 12) ^= 1u;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          v3 = 1;
        }
        break;
      case 91:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_CharacterClass(a1);
        if ( *((_DWORD *)a1 + 31) != 93 )
          goto LABEL_69;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        goto LABEL_28;
      case 40:
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v1 = (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Wrapped_disjunction(a1);
        if ( *((_DWORD *)a1 + 31) != 41 )
          goto LABEL_49;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        if ( (_BYTE)v1 )
          goto LABEL_28;
LABEL_32:
        v1 = (unsigned __int64)&std::_Node_endif::`vftable';
        v3 = 1;
        break;
      case 94:
        std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_New_node(a1 + 8, 2LL);
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v3 = 1;
        break;
      case 36:
LABEL_50:
        v25 = (unsigned __int64 *)operator new(0x20uLL);
        v25[3] = 0LL;
        *v25 = v1;
        v25[1] = 3LL;
        v25[2] = 0LL;
        v25[3] = a1[9];
        v26 = *(_QWORD *)(a1[9] + 16);
        if ( v26 )
        {
          v25[2] = v26;
          *(_QWORD *)(*(_QWORD *)(a1[9] + 16) + 24LL) = v25;
        }
        *(_QWORD *)(a1[9] + 16) = v25;
        a1[9] = (__int64)v25;
        std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
        v3 = 1;
        break;
      default:
        if ( (unsigned int)(v4 - 42) <= 1 || v4 == 63 || v4 == 123 )
        {
          std::_Xregex_error(10LL);
          __debugbreak();
        }
        else if ( v4 != 125 )
        {
LABEL_15:
          if ( v4 == 93 && (a1[16] & 0x10000000) == 0 )
          {
LABEL_69:
            std::_Xregex_error(4LL);
            __debugbreak();
LABEL_70:
            v18 = 1;
LABEL_42:
            *(_DWORD *)(a1[9] + 12) |= 4u;
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
            if ( (a1[16] & 0x400) == 0 || *((_DWORD *)a1 + 31) != 63 )
            {
              v24 = 1;
LABEL_45:
              std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_rep(
                a1 + 8,
                (unsigned int)v1,
                (unsigned int)v18,
                v24);
              goto LABEL_32;
            }
LABEL_110:
            v24 = 0;
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
            goto LABEL_45;
          }
LABEL_16:
          v5 = a1[9];
          v6 = *((_WORD *)a1 + 60);
          if ( *(_DWORD *)(v5 + 8) != 6 || (*(_BYTE *)(v5 + 12) & 4) != 0 )
            std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Add_str_node(a1 + 8);
          v7 = *((_DWORD *)a1 + 20);
          if ( (v7 & 0x100) != 0 )
          {
            v8 = std::ctype<wchar_t>::tolower(*(_QWORD *)(a1[11] + 8), v6);
            goto LABEL_20;
          }
          if ( (v7 & 0x800) != 0 )
          {
            v8 = std::_Regex_traits<wchar_t>::translate(a1[11], v6);
LABEL_20:
            v6 = v8;
          }
          v9 = a1[9];
          v10 = *(_DWORD *)(v9 + 36);
          if ( *(_DWORD *)(v9 + 32) <= v10 )
          {
            v19 = v10 + 16;
            v20 = _o_realloc(*(_QWORD *)(v9 + 40), 2LL * (v10 + 16));
            if ( !v20 )
            {
              std::_Xbad_alloc();
              __debugbreak();
              JUMPOUT(0x1800A4278LL);
            }
            *(_QWORD *)(v9 + 40) = v20;
            *(_DWORD *)(v9 + 32) = v19;
          }
          *(_WORD *)(*(_QWORD *)(v9 + 40) + 2LL * (unsigned int)(*(_DWORD *)(v9 + 36))++) = v6;
          v11 = a1[2];
          if ( *a1 == v11 )
            goto LABEL_35;
          v12 = *a1;
          if ( *(_WORD *)*a1 == 92
            && (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1) )
          {
            v12 = v27 + 2;
          }
          v13 = (_WORD *)(v12 + 2);
          *a1 = v12 + 2;
          if ( v12 + 2 == v11 )
          {
LABEL_35:
            *((_WORD *)a1 + 60) = -1;
            v15 = -1;
          }
          else
          {
            v14 = (unsigned __int16)*v13;
            *((_WORD *)a1 + 60) = *v13;
            if ( strchr("()$^.*+?[]|\\-{},:=!\n\r\b", v14) )
              v15 = *((unsigned __int16 *)a1 + 60);
            else
              v15 = 0;
          }
          *((_DWORD *)a1 + 31) = v15;
          v16 = *((unsigned __int16 *)a1 + 60) - 10;
LABEL_74:
          switch ( v16 )
          {
            case 0:
              if ( (a1[16] & 4) != 0 && !*((_DWORD *)a1 + 7) )
                *((_DWORD *)a1 + 31) = 124;
              break;
            case 26:
              if ( (a1[16] & 0x2000000) != 0 )
              {
                v28 = (_WORD *)(*a1 + 2);
                if ( v28 != (_WORD *)a1[2] && *v28 != 10 )
                  goto LABEL_78;
              }
              break;
            case 30:
            case 31:
              if ( (a1[16] & 8) == 0 )
                *((_DWORD *)a1 + 31) = 0;
              break;
            case 32:
              if ( (a1[16] & 0x4000000) != 0
                && (unsigned __int8)std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8) )
              {
                *((_DWORD *)a1 + 31) = 0;
              }
              break;
            case 33:
            case 53:
              if ( (a1[16] & 1) == 0 )
                *((_DWORD *)a1 + 31) = 0;
              break;
            case 82:
              if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Is_esc(a1) )
              {
                v29 = *(unsigned __int16 *)(*a1 + 2);
                *((_WORD *)a1 + 60) = v29;
                *((_DWORD *)a1 + 31) = v29;
              }
              break;
            case 84:
              if ( (a1[16] & 0x2000000) != 0
                && !(unsigned __int8)std::_Builder<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Beg_expr(a1 + 8) )
              {
                *((_DWORD *)a1 + 31) = 0;
              }
              break;
            case 113:
            case 115:
              if ( (a1[16] & 0x10) == 0 )
                *((_DWORD *)a1 + 31) = 0;
              break;
            case 114:
              if ( (a1[16] & 2) == 0 )
LABEL_78:
                *((_DWORD *)a1 + 31) = 0;
              break;
            default:
              break;
          }
LABEL_28:
          v17 = *((_DWORD *)a1 + 31);
          LODWORD(v1) = 0;
          v18 = -1;
          switch ( v17 )
          {
            case '*':
              goto LABEL_42;
            case '+':
              LODWORD(v1) = 1;
              goto LABEL_42;
            case '?':
              goto LABEL_70;
          }
          if ( v17 != 123 )
            goto LABEL_32;
          std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
          if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(
                                  a1,
                                  7LL) )
          {
            LODWORD(v1) = *((_DWORD *)a1 + 29);
            if ( *((_DWORD *)a1 + 31) != 44 )
            {
              v18 = *((_DWORD *)a1 + 29);
              goto LABEL_106;
            }
            std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_Next(a1);
            if ( *((_DWORD *)a1 + 31) == 125 )
              goto LABEL_108;
            if ( (unsigned __int8)std::_Parser<wchar_t const *,wchar_t,std::regex_traits<wchar_t>>::_DecimalDigits(
                                    a1,
                                    7LL) )
            {
              v18 = *((_DWORD *)a1 + 29);
LABEL_106:
              if ( *((_DWORD *)a1 + 31) == 125 )
              {
LABEL_108:
                if ( v18 == -1 || v18 >= (int)v1 )
                  goto LABEL_42;
              }
            }
          }
          std::_Xregex_error(7LL);
          __debugbreak();
          goto LABEL_110;
        }
        if ( (a1[16] & 0x10000000) != 0 )
          goto LABEL_16;
        v16 = std::_Xregex_error(6LL);
        __debugbreak();
        goto LABEL_74;
    }
  }
}
