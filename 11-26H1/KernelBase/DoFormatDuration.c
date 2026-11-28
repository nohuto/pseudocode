/*
 * XREFs of DoFormatDuration @ 0x180080C8C
 * Callers:
 *     GetDurationFormatWorker @ 0x180080BE4 (GetDurationFormatWorker.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     NlsPadInt64ToUnicodeStr @ 0x180106308 (NlsPadInt64ToUnicodeStr.c)
 */

__int64 __fastcall DoFormatDuration(unsigned __int64 a1, __int16 *a2, __int64 a3, int a4)
{
  __int16 *v4; // rsi
  __int16 *v5; // rax
  __int16 *v8; // rbx
  int v9; // ebp
  unsigned int v10; // edi
  __int16 v11; // r10
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r14
  int v16; // eax
  bool v17; // cf
  __int16 v19; // ax
  __int16 *v20; // rcx
  __int64 v21; // rax

  v4 = a2;
  v5 = a2;
  v8 = (__int16 *)(a3 & -(__int64)(a4 != 0));
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    if ( !*v5 )
      goto LABEL_13;
    if ( *v5 == 100 )
      break;
    switch ( *v5 )
    {
      case '\'':
        do
          ++v5;
        while ( *v5 && *v5 != 39 );
        break;
      case 'H':
        goto LABEL_51;
      case 'f':
        v10 |= 1u;
        break;
      case 'h':
LABEL_51:
        v10 |= 8u;
        break;
      case 'm':
        v10 |= 4u;
        break;
      case 's':
        v10 |= 2u;
        break;
    }
    ++v5;
  }
  v10 |= 0x10u;
LABEL_13:
  while ( 1 )
  {
    v11 = *v4;
    if ( !*v4 )
      break;
    switch ( v11 )
    {
      case '\'':
        for ( ++v4; ; v4 = &v20[v21] )
        {
          v19 = *v4;
          if ( !*v4 )
            break;
          v20 = v4;
          if ( v19 == 39 )
          {
            if ( *++v4 != 39 )
              goto LABEL_13;
            if ( v8 )
            {
              if ( v9 >= a4 )
                goto LABEL_49;
              *v8++ = 39;
            }
            v21 = 2LL;
          }
          else
          {
            if ( v8 )
            {
              if ( v9 >= a4 )
                goto LABEL_49;
              *v8++ = v19;
            }
            v21 = 1LL;
          }
          ++v9;
        }
        break;
      case 'd':
        v12 = 864000000000LL;
        v13 = 0LL;
        goto LABEL_27;
      case 'H':
        goto LABEL_25;
      case 'f':
        v12 = 1LL;
        v13 = v10 >= 2 ? 0x989680 : 0;
        goto LABEL_27;
      case 'h':
LABEL_25:
        v12 = 36000000000LL;
        v13 = v10 >= 0x10 ? 0x18 : 0;
        if ( v11 == 72 )
          v11 = 104;
LABEL_27:
        v14 = 0LL;
        while ( *v4 == v11 || v11 == 104 && *v4 == 72 )
        {
          ++v14;
          ++v4;
        }
        v15 = a1 / v12;
        if ( v13 )
          v15 = a1 / v12 % v13;
        if ( v14 > 9 && v11 == 102 )
          LODWORD(v14) = 9;
        v16 = NlsPadInt64ToUnicodeStr(v15, v14, v11 == 102, (_DWORD)v8, (a4 - v9) & (unsigned int)-(v8 != 0LL));
        if ( v16 < 0 )
          return 0LL;
        v9 += v16;
        if ( v8 )
        {
          if ( v9 >= a4 )
            goto LABEL_49;
          v8 += v16;
        }
        break;
      case 'm':
        v12 = 600000000LL;
        v17 = v10 < 8;
LABEL_39:
        v13 = v17 ? 0 : 0x3C;
        goto LABEL_27;
      case 's':
        v12 = 10000000LL;
        v17 = v10 < 4;
        goto LABEL_39;
      default:
        if ( v8 )
        {
          if ( v9 >= a4 )
            goto LABEL_49;
          *v8++ = v11;
        }
        ++v4;
        ++v9;
        break;
    }
  }
  if ( !v8 )
    return (unsigned int)(v9 + 1);
  if ( v9 < a4 )
  {
    *v8 = 0;
    return (unsigned int)(v9 + 1);
  }
LABEL_49:
  SetLastError_0(0x7Au);
  return 0LL;
}
