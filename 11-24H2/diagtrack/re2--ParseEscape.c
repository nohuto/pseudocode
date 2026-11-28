/*
 * XREFs of re2::ParseEscape @ 0x1801BBB20
 * Callers:
 *     ?Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z @ 0x1801B9D50 (-Parse@Regexp@re2@@SAPEAV12@AEBVStringPiece@2@W4ParseFlags@12@PEAVRegexpStatus@2@@Z.c)
 *     ?ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z @ 0x1801BB5C0 (-ParseCharClass@ParseState@Regexp@re2@@QEAA_NPEAVStringPiece@3@PEAPEAV23@PEAVRegexpStatus@3@@Z.c)
 * Callees:
 *     ?chartorune@re2@@YAHPEAHPEBD@Z @ 0x1801A2CF0 (-chartorune@re2@@YAHPEAHPEBD@Z.c)
 *     ?fullrune@re2@@YAHPEBDH@Z @ 0x1801A2DC0 (-fullrune@re2@@YAHPEBDH@Z.c)
 *     re2::StringPieceToRune @ 0x1801BD8B0 (re2--StringPieceToRune.c)
 *     re2::UnHex @ 0x1801BD960 (re2--UnHex.c)
 */

char __fastcall re2::ParseEscape(__int64 a1, int *a2, __int64 a3, int a4)
{
  __int64 v4; // rax
  int *v6; // r13
  char result; // al
  unsigned __int64 v11; // rax
  __int64 v12; // rdx
  re2 *v13; // rcx
  const char *v14; // r8
  int v15; // eax
  int v16; // r8d
  int *v17; // r10
  __int64 v18; // r9
  int v19; // edx
  int v20; // eax
  __int64 v21; // r9
  int v22; // r8d
  unsigned int v23; // edx
  int v24; // r15d
  int v25; // ebp
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  const char *v28; // r8
  int v29; // eax
  int v30; // ebx
  __int64 v31; // rax
  unsigned int v32; // [rsp+20h] [rbp-48h] BYREF
  __int128 v33; // [rsp+28h] [rbp-40h]
  int v34; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v6 = *(int **)a1;
  if ( v4 && *(_BYTE *)v6 == 92 )
  {
    if ( v4 == 1 )
    {
      *(_DWORD *)a3 = 8;
      *(_QWORD *)(a3 + 8) = 0LL;
      result = 0;
      *(_QWORD *)(a3 + 16) = 0LL;
    }
    else
    {
      v11 = v4 - 1;
      v12 = 4LL;
      *(_QWORD *)(a1 + 8) = v11;
      v13 = (re2 *)((char *)v6 + 1);
      if ( v11 < 4 )
        v12 = (unsigned int)v11;
      *(_QWORD *)a1 = v13;
      if ( re2::fullrune(v13, (const char *)v12) )
      {
        v15 = re2::chartorune((re2 *)&v34, *(int **)a1, v14);
        v16 = v34;
        if ( v34 <= 1114111 && (v15 != 1 || v34 != 65533) )
        {
          *(_QWORD *)a1 += v15;
          *(_QWORD *)(a1 + 8) -= v15;
          v17 = *(int **)a1;
          v18 = *(_QWORD *)(a1 + 8);
          if ( v15 < 0 )
            return 0;
          v19 = v16 - 48;
          switch ( v16 )
          {
            case '0':
              goto LABEL_15;
            case '1':
            case '2':
            case '3':
            case '4':
            case '5':
            case '6':
            case '7':
              if ( !v18 || (unsigned __int8)(*(_BYTE *)v17 - 48) > 7u )
                goto LABEL_66;
LABEL_15:
              if ( v18 )
              {
                v20 = *(char *)v17;
                v34 = v20;
                if ( v20 >= 48 && v20 <= 55 )
                {
                  v21 = v18 - 1;
                  *(_QWORD *)a1 = (char *)v17 + 1;
                  *(_QWORD *)(a1 + 8) = v21;
                  v19 = v20 + 8 * (v16 - 54);
                  if ( v21 )
                  {
                    v22 = *((char *)v17 + 1);
                    if ( (unsigned int)(v22 - 48) <= 7 )
                    {
                      *(_QWORD *)a1 = (char *)v17 + 2;
                      *(_QWORD *)(a1 + 8) = v21 - 1;
                      v19 = v22 + 8 * (v19 - 6);
                    }
                  }
                }
              }
              if ( v19 > a4 )
                goto LABEL_66;
              *a2 = v19;
              return 1;
            case 'a':
              *a2 = 7;
              return 1;
            case 'f':
              *a2 = 12;
              return 1;
            case 'n':
              *a2 = 10;
              return 1;
            case 'r':
              *a2 = 13;
              return 1;
            case 't':
              *a2 = 9;
              return 1;
            case 'v':
              *a2 = 11;
              return 1;
            case 'x':
              if ( !v18 )
                goto LABEL_66;
              if ( (int)re2::StringPieceToRune((re2 *)&v34) < 0 )
                return 0;
              if ( v34 == 123 )
              {
                if ( (int)re2::StringPieceToRune((re2 *)&v34) < 0 )
                  return 0;
                v23 = v34;
                v24 = 0;
                v25 = 0;
                while ( v23 - 48 <= 9 || v23 - 65 <= 5 || v23 - 97 <= 5 )
                {
                  ++v24;
                  v25 = 16 * v25 + re2::UnHex(v23);
                  if ( v25 > a4 )
                    goto LABEL_66;
                  v26 = *(_QWORD *)(a1 + 8);
                  if ( !v26 )
                    goto LABEL_66;
                  v27 = 4LL;
                  if ( v26 < 4 )
                    v27 = (unsigned int)v26;
                  if ( !re2::fullrune(*(re2 **)a1, (const char *)v27)
                    || (v29 = re2::chartorune((re2 *)&v34, *(int **)a1, v28), v23 = v34, v34 > 1114111)
                    || v29 == 1 && v34 == 65533 )
                  {
                    if ( a3 )
                    {
                      *(_DWORD *)a3 = 13;
                      *(_QWORD *)(a3 + 8) = 0LL;
                      *(_QWORD *)(a3 + 16) = 0LL;
                    }
                    return 0;
                  }
                  *(_QWORD *)a1 += v29;
                  *(_QWORD *)(a1 + 8) -= v29;
                  if ( v29 < 0 )
                    return 0;
                }
                if ( v23 == 125 && v24 )
                {
                  *a2 = v25;
                  return 1;
                }
              }
              else if ( *(_QWORD *)(a1 + 8) )
              {
                if ( (int)re2::StringPieceToRune((re2 *)&v32) < 0 )
                  return 0;
                if ( ((unsigned int)(v34 - 48) <= 9 || (unsigned int)(v34 - 65) <= 5 || (unsigned int)(v34 - 97) <= 5)
                  && (v32 - 48 <= 9 || v32 - 65 <= 5 || v32 - 97 <= 5) )
                {
                  v30 = 16 * ((__int64 (*)(void))re2::UnHex)();
                  *a2 = v30 + re2::UnHex(v32);
                  return 1;
                }
              }
LABEL_66:
              *(_DWORD *)a3 = 2;
              v31 = *(_QWORD *)a1 - (_QWORD)v6;
              *(_QWORD *)&v33 = v6;
              *((_QWORD *)&v33 + 1) = v31;
              *(_OWORD *)(a3 + 8) = v33;
              return 0;
            default:
              if ( v16 >= 128
                || (unsigned int)_o_isalpha((unsigned int)v16)
                || (unsigned int)_o_isdigit((unsigned int)v34) )
              {
                goto LABEL_66;
              }
              *a2 = v34;
              return 1;
          }
        }
      }
      if ( a3 )
      {
        *(_DWORD *)a3 = 13;
        *(_QWORD *)(a3 + 8) = 0LL;
        *(_QWORD *)(a3 + 16) = 0LL;
      }
      return 0;
    }
  }
  else
  {
    *(_DWORD *)a3 = 1;
    *(_QWORD *)(a3 + 8) = 0LL;
    result = 0;
    *(_QWORD *)(a3 + 16) = 0LL;
  }
  return result;
}
