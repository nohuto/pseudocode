/*
 * XREFs of _output_l
 * Callers:
 *     _snprintf
 *     _vsnprintf_l
 *     _vsprintf_l
 *     sprintf
 * Callees:
 *     __security_check_cookie
 *     _get_printf_count_output
 *     _invalid_parameter
 *     memset$thunk$772440563353939046
 *     wctomb_s
 *     write_char
 *     write_multi_char
 *     write_string
 */

__int64 __fastcall output_l(__int64 a1, signed __int8 *a2, __int64 a3, wchar_t *a4)
{
  int v5; // r15d
  int v6; // r13d
  int v7; // esi
  char *v8; // rbx
  wchar_t *v10; // rdi
  signed __int8 v11; // r9
  int v12; // r14d
  int v13; // r10d
  wchar_t *v14; // r8
  int v15; // ecx
  char *v16; // rax
  unsigned __int64 v17; // r10
  wchar_t *v18; // rdi
  __int64 v19; // rax
  unsigned __int16 *v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  int v23; // ecx
  const wchar_t *v24; // rax
  int v25; // eax
  __int64 v26; // rax
  unsigned __int64 v27; // r8
  int v28; // ecx
  char v29; // si
  int v30; // r9d
  char *i; // rcx
  int v32; // eax
  int v33; // edx
  int v34; // eax
  bool v35; // zf
  int v36; // r14d
  int v37; // esi
  __int64 v38; // r14
  int v39; // edi
  wchar_t *v40; // r14
  wchar_t v41; // r9
  _WORD *v42; // rdi
  signed __int8 v43; // cl
  int v44; // eax
  __int64 v45; // rcx
  int v47; // r8d
  int v48; // ecx
  int v49; // eax
  int v50; // r8d
  int v51; // [rsp+30h] [rbp-D0h]
  int v52; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int8 v53[4]; // [rsp+38h] [rbp-C8h] BYREF
  int SizeConverted; // [rsp+3Ch] [rbp-C4h] BYREF
  int v55; // [rsp+40h] [rbp-C0h]
  int v56; // [rsp+44h] [rbp-BCh]
  int v57; // [rsp+48h] [rbp-B8h]
  wchar_t *v58; // [rsp+50h] [rbp-B0h]
  int v59; // [rsp+58h] [rbp-A8h]
  int v60; // [rsp+5Ch] [rbp-A4h]
  __int64 v61; // [rsp+60h] [rbp-A0h]
  int v62; // [rsp+68h] [rbp-98h] BYREF
  char MbCh[144]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v64; // [rsp+100h] [rbp+0h] BYREF
  char v65; // [rsp+26Fh] [rbp+16Fh] BYREF
  char v66[8]; // [rsp+270h] [rbp+170h] BYREF

  v61 = a1;
  v58 = a4;
  v60 = 0;
  v5 = 0;
  v57 = 0;
  v6 = 0;
  v7 = 0;
  v51 = 0;
  v59 = 0;
  v8 = 0LL;
  v10 = a4;
  memset_thunk_772440563353939046(MbCh, 0, 0x200uLL);
  v55 = 0;
  if ( a1 && a2 )
  {
    v11 = *a2;
    v12 = 0;
    v52 = 0;
    v13 = 0;
    SizeConverted = 0;
    if ( v11 )
    {
      do
      {
        ++a2;
        v14 = v10;
        if ( v12 < 0 )
        {
          return (unsigned int)v12;
        }
        if ( (unsigned __int8)(v11 - 32) > 0x5Au )
        {
          v15 = 0;
        }
        else
        {
          v15 = _lookuptable[v11 - 32] & 0xF;
        }
        v16 = _lookuptable;
        v13 = _lookuptable[8 * v15 + v13] >> 4;
        v56 = v13;
        switch ( v13 )
        {
          case 0:
            goto LABEL_165;
          case 1:
            v59 = 0;
            v7 = 0;
            v57 = 0;
            v5 = 0;
            v51 = 0;
            v6 = -1;
            v55 = 0;
            break;
          case 2:
            switch ( v11 )
            {
              case ' ':
                v5 |= 2u;
                break;
              case '#':
                v5 |= 0x80u;
                break;
              case '+':
                v5 |= 1u;
                break;
              case '-':
                v5 |= 4u;
                break;
              case '0':
                v5 |= 8u;
                break;
            }
            break;
          case 3:
            if ( v11 == 42 )
            {
              v47 = *(_DWORD *)v10;
              v58 = v10 + 4;
              v48 = v47;
              if ( v47 < 0 )
              {
                v5 |= 4u;
              }
              v49 = v47;
              v50 = -v47;
              if ( v49 >= 0 )
              {
                v50 = v48;
              }
              v57 = v50;
            }
            else
            {
              v57 = v11 + 2 * (5 * v57 - 24);
            }
            break;
          case 4:
            v6 = 0;
            break;
          case 5:
            if ( v11 == 42 )
            {
              v6 = *(_DWORD *)v10;
              v58 = v10 + 4;
              if ( v6 < 0 )
              {
                v6 = -1;
              }
            }
            else
            {
              v6 = v11 + 2 * (5 * v6 - 24);
            }
            break;
          case 6:
            switch ( v11 )
            {
              case 'I':
                goto LABEL_147;
              case 'h':
                v5 |= 0x20u;
                goto LABEL_168;
              case 'j':
                goto LABEL_147;
              case 'l':
                v43 = *a2;
                if ( *a2 == 108 )
                {
                  ++a2;
                }
                v44 = 4096;
                if ( v43 != 108 )
                {
                  v44 = 16;
                }
                v5 |= v44;
                goto LABEL_168;
              case 't':
                goto LABEL_147;
              case 'w':
                v5 |= 0x800u;
                goto LABEL_168;
              case 'z':
LABEL_147:
                v5 |= 0x8000u;
                if ( v11 == 73 )
                {
                  if ( *a2 == 54 )
                  {
                    if ( a2[1] != 52 )
                    {
                      goto LABEL_162;
                    }
                    a2 += 2;
                  }
                  else
                  {
                    if ( *a2 != 51 || a2[1] != 50 )
                    {
LABEL_162:
                      LOBYTE(v16) = *a2 - 88;
                      if ( (unsigned __int8)v16 <= 0x20u )
                      {
                        v45 = 0x120821001LL;
                        if ( _bittest64(&v45, (unsigned __int64)v16) )
                        {
                          goto LABEL_168;
                        }
                      }
                      v56 = 0;
LABEL_165:
                      v55 = 0;
                      write_char(v11, v61, &v52);
LABEL_166:
                      v12 = v52;
                      goto LABEL_167;
                    }
                    a2 += 2;
                    v5 &= ~0x8000u;
                  }
                }
                else if ( v11 != 106 )
                {
                  goto LABEL_162;
                }
                break;
            }
            break;
          case 7:
            if ( v11 <= 105 )
            {
              if ( v11 == 105 )
              {
                goto LABEL_24;
              }
              if ( v11 == 67 )
              {
                if ( (v5 & 0x830) == 0 )
                {
                  v5 |= 0x800u;
                }
                goto LABEL_51;
              }
              if ( v11 != 83 )
              {
                if ( v11 != 88 )
                {
                  if ( v11 == 90 )
                  {
                    v20 = *(unsigned __int16 **)v10;
                    v58 = v10 + 4;
                    if ( v20 && (v8 = (char *)*((_QWORD *)v20 + 1)) != 0LL )
                    {
                      v21 = *v20;
                      if ( v20[1] < (unsigned __int16)v21 )
                      {
                        goto LABEL_193;
                      }
                      LODWORD(v22) = *v20;
                      if ( (v5 & 0x800) != 0 )
                      {
                        if ( (v21 & 1) != 0 || ((unsigned __int8)v8 & 1) != 0 )
                        {
                          goto LABEL_193;
                        }
                        v55 = 1;
                        LODWORD(v22) = v21 >> 1;
                      }
                      else
                      {
                        v55 = 0;
                      }
                    }
                    else
                    {
                      v22 = -1LL;
                      v8 = "(null)";
                      do
                      {
                        ++v22;
                      }
                      while ( aNull[v22] );
                    }
                    SizeConverted = v22;
                    goto LABEL_107;
                  }
                  if ( v11 != 99 )
                  {
                    if ( v11 == 100 )
                    {
LABEL_24:
                      v5 |= 0x40u;
                      goto LABEL_25;
                    }
LABEL_107:
                    if ( v59 )
                    {
                      goto LABEL_167;
                    }
                    if ( (v5 & 0x40) == 0 )
                    {
                      goto LABEL_116;
                    }
                    if ( (v5 & 0x100) != 0 )
                    {
                      v53[0] = 45;
                      goto LABEL_113;
                    }
                    if ( (v5 & 1) != 0 )
                    {
                      v53[0] = 43;
                      goto LABEL_113;
                    }
                    if ( (v5 & 2) != 0 )
                    {
                      v53[0] = 32;
LABEL_113:
                      v36 = 1;
                      v51 = 1;
                    }
                    else
                    {
LABEL_116:
                      v36 = v51;
                    }
                    v37 = v57 - SizeConverted - v36;
                    if ( (v5 & 0xC) == 0 )
                    {
                      write_multi_char(0x20u, v37, v61, &v52);
                    }
                    write_string(v53, v36, v61, &v52);
                    v38 = v61;
                    if ( (v5 & 0xC) == 8 )
                    {
                      write_multi_char(0x30u, v37, v61, &v52);
                    }
                    v39 = SizeConverted;
                    if ( v55 && SizeConverted > 0 )
                    {
                      v62 = 0;
                      v40 = (wchar_t *)v8;
                      while ( 1 )
                      {
                        v41 = *v40++;
                        --v39;
                        if ( wctomb_s(&v62, v66, 6uLL, v41) || !v62 )
                        {
                          break;
                        }
                        write_string((unsigned __int8 *)v66, v62, v61, &v52);
                        if ( !v39 )
                        {
                          goto LABEL_130;
                        }
                      }
                      v12 = -1;
                      v52 = -1;
                    }
                    else
                    {
                      write_string((unsigned __int8 *)v8, SizeConverted, v38, &v52);
LABEL_130:
                      v12 = v52;
                    }
                    if ( v12 >= 0 && (v5 & 4) != 0 )
                    {
                      write_multi_char(0x20u, v37, v61, &v52);
                      v7 = v51;
                      goto LABEL_166;
                    }
                    v7 = v51;
LABEL_167:
                    v13 = v56;
                    break;
                  }
LABEL_51:
                  v58 = v10 + 4;
                  if ( (v5 & 0x810) != 0 )
                  {
                    if ( wctomb_s(&SizeConverted, MbCh, 0x200uLL, *v10) )
                    {
                      v59 = 1;
                    }
                  }
                  else
                  {
                    MbCh[0] = *(_BYTE *)v10;
                    SizeConverted = 1;
                  }
                  v8 = MbCh;
                  goto LABEL_107;
                }
LABEL_76:
                v25 = 7;
LABEL_77:
                v60 = v25;
                if ( (v5 & 0x80u) != 0 )
                {
                  v53[0] = 48;
                  v53[1] = v25 + 81;
                  v7 = 2;
                }
                v17 = 16LL;
                goto LABEL_26;
              }
              if ( (v5 & 0x830) == 0 )
              {
                v5 |= 0x800u;
              }
LABEL_43:
              v8 = *(char **)v10;
              v23 = v6;
              if ( v6 == -1 )
              {
                v23 = 0x7FFFFFFF;
              }
              v58 = v10 + 4;
              if ( (v5 & 0x810) != 0 )
              {
                v24 = (const wchar_t *)v8;
                if ( !v8 )
                {
                  v8 = (char *)L"(null)";
                  v24 = L"(null)";
                }
                v55 = 1;
                while ( v23 )
                {
                  --v23;
                  if ( !*v24 )
                  {
                    break;
                  }
                  ++v24;
                }
                v26 = ((char *)v24 - v8) >> 1;
              }
              else
              {
                v26 = (__int64)"(null)";
                if ( v8 )
                {
                  v26 = (__int64)v8;
                }
                v8 = (char *)v26;
                while ( v23 )
                {
                  --v23;
                  if ( !*(_BYTE *)v26 )
                  {
                    break;
                  }
                  ++v26;
                }
                LODWORD(v26) = v26 - (_DWORD)v8;
              }
              SizeConverted = v26;
              goto LABEL_107;
            }
            switch ( v11 )
            {
              case 'n':
                v58 = v10 + 4;
                v42 = *(_WORD **)v10;
                if ( !get_printf_count_output() )
                {
                  goto LABEL_193;
                }
                if ( (v5 & 0x20) != 0 )
                {
                  *v42 = v12;
                }
                else
                {
                  *(_DWORD *)v42 = v12;
                }
                v59 = 1;
                goto LABEL_167;
              case 'o':
                v17 = 8LL;
                if ( (v5 & 0x80u) != 0 )
                {
                  v5 |= 0x200u;
                }
                goto LABEL_26;
              case 'p':
                v6 = 16;
                v5 |= 0x8000u;
                goto LABEL_76;
              case 's':
                goto LABEL_43;
            }
            if ( v11 != 117 )
            {
              if ( v11 != 120 )
              {
                goto LABEL_107;
              }
              v25 = 39;
              goto LABEL_77;
            }
LABEL_25:
            v17 = 10LL;
LABEL_26:
            v18 = v10 + 4;
            v58 = v18;
            if ( (v5 & 0x8000) != 0 || (v5 & 0x1000) != 0 )
            {
              v19 = *(_QWORD *)v14;
              if ( (v5 & 0x40) != 0 )
              {
                goto LABEL_88;
              }
LABEL_91:
              v27 = (unsigned int)v19;
              if ( (v5 & 0x9000) != 0 )
              {
                v27 = v19;
              }
              if ( v6 >= 0 )
              {
                v5 &= ~8u;
                if ( v6 > 512 )
                {
                  v6 = 512;
                }
              }
              else
              {
                v6 = 1;
              }
              v28 = v27 != 0 ? v7 : 0;
              v29 = v60;
              v51 = v28;
              v30 = v28;
              for ( i = &v65; ; --i )
              {
                v32 = v6--;
                if ( v32 <= 0 && !v27 )
                {
                  break;
                }
                v33 = v27 % v17 + 48;
                v27 /= v17;
                if ( v33 > 57 )
                {
                  LOBYTE(v33) = v29 + v33;
                }
                *i = v33;
              }
              v7 = v30;
              v34 = (unsigned int)&v64 + 367 - (_DWORD)i;
              v8 = i + 1;
              SizeConverted = v34;
              if ( (v5 & 0x200) != 0 )
              {
                if ( !v34 || (v35 = *v8 == 48, v58 = v18, v51 = v30, !v35) )
                {
                  v8 = i;
                  v58 = v18;
                  v51 = v30;
                  SizeConverted = v34 + 1;
                  v7 = v30;
                  *i = 48;
                }
              }
              goto LABEL_107;
            }
            if ( (v5 & 0x20) != 0 )
            {
              if ( (v5 & 0x40) == 0 )
              {
                v19 = *v14;
                goto LABEL_91;
              }
              v19 = (__int16)*v14;
            }
            else
            {
              if ( (v5 & 0x40) == 0 )
              {
                v19 = *(unsigned int *)v14;
                goto LABEL_91;
              }
              v19 = *(int *)v14;
            }
LABEL_88:
            if ( v19 < 0 )
            {
              v19 = -v19;
              v5 |= 0x100u;
            }
            goto LABEL_91;
        }
LABEL_168:
        v11 = *a2;
        v10 = v58;
      }
      while ( *a2 );
    }
    return (unsigned int)v12;
  }
  else
  {
LABEL_193:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
