/*
 * XREFs of _Stoulx
 * Callers:
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAG@Z
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAI@Z
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAK@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAG@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAI@Z
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAK@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_N@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAG@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAI@Z
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAK@Z
 *     _Stolx
 * Callees:
 *     memchr_0
 */

__int64 __fastcall Stoulx(char *a1, char **a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // r12
  char **v6; // rsi
  char *v7; // r15
  int v8; // ecx
  char *v9; // rbx
  char v10; // r14
  char *v11; // r13
  unsigned int v12; // ebp
  int v13; // eax
  void *v14; // rax
  int v15; // eax
  __int64 result; // rax
  __int64 v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-58h]
  char *v19; // [rsp+28h] [rbp-50h]
  char v22; // [rsp+90h] [rbp+18h]

  v22 = 0;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = (unsigned __int8)*a1;
  v9 = v7;
  while ( isspace(v8) )
  {
    v8 = (unsigned __int8)*++v9;
  }
  v10 = *v9;
  if ( *v9 == 45 || v10 == 43 )
  {
    ++v9;
  }
  else
  {
    v10 = 43;
  }
  if ( a3 )
  {
    if ( a3 - 2 > 0x22 )
    {
LABEL_29:
      if ( v6 )
      {
        *v6 = v7;
      }
      return 0LL;
    }
    if ( (int)a3 > 0 )
    {
      if ( a3 != 16 || *v9 != 48 || ((v9[1] - 88) & 0xDF) != 0 )
      {
LABEL_23:
        v11 = v9;
        if ( *v9 != 48 )
        {
          goto LABEL_25;
        }
        goto LABEL_24;
      }
LABEL_22:
      v9 += 2;
      goto LABEL_23;
    }
  }
  if ( *v9 != 48 )
  {
    a3 = 10;
    v11 = v9;
    goto LABEL_25;
  }
  if ( ((v9[1] - 88) & 0xDF) == 0 )
  {
    a3 = 16;
    goto LABEL_22;
  }
  a3 = 8;
  v11 = v9;
  do
  {
LABEL_24:
    ++v9;
  }
  while ( *v9 == 48 );
LABEL_25:
  v12 = 0;
  v18 = 0;
  v19 = v9;
  v13 = tolower(*v9);
  v14 = memchr_0("0123456789abcdefghijklmnopqrstuvwxyz", v13, a3);
  if ( v14 )
  {
    do
    {
      v18 = v12;
      ++v9;
      v22 = (_BYTE)v14 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz";
      v12 = v22 + a3 * v12;
      v15 = tolower(*v9);
      v14 = memchr_0("0123456789abcdefghijklmnopqrstuvwxyz", v15, a3);
    }
    while ( v14 );
    v6 = a2;
    v7 = a1;
    v4 = a4;
  }
  if ( v11 == v9 )
  {
    goto LABEL_29;
  }
  v17 = &v9[-byte_1800E3220[a3]] - v19;
  if ( v17 >= 0 && (v17 > 0 || v12 < v22 || (v12 - v22) / a3 != v18) )
  {
    *_errno() = 34;
    if ( v4 )
    {
      *v4 = 1;
    }
    v12 = -1;
    v10 = 43;
  }
  result = -v12;
  if ( v10 != 45 )
  {
    result = v12;
  }
  if ( v6 )
  {
    *v6 = v9;
  }
  return result;
}
