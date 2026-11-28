/*
 * XREFs of FindLFNorSFN_U @ 0x1800BD5F0
 * Callers:
 *     GetShortPathNameW @ 0x18005B8A0 (GetShortPathNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindLFNorSFN_U(__int16 *a1, __int16 **a2, _QWORD *a3, int a4)
{
  unsigned int v6; // r10d
  __int16 v7; // ax
  __int16 v8; // cx
  __int16 v9; // ax
  _WORD *i; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // edx
  int v14; // edi
  __int64 j; // rax
  _QWORD *v16; // r9
  __int64 result; // rax
  unsigned __int16 v18; // r8
  int v19; // r14d
  __int64 v20; // rdx
  int v21; // r15d
  int v22; // ebp
  __int64 v23; // rsi
  unsigned __int64 v24; // rdi
  __int64 v25; // rcx
  int v26; // eax
  __int128 v27; // [rsp+20h] [rbp-198h] BYREF
  __int128 v28; // [rsp+30h] [rbp-188h] BYREF
  __int16 **v29; // [rsp+48h] [rbp-170h]
  _QWORD *v30; // [rsp+50h] [rbp-168h]
  char v31; // [rsp+60h] [rbp-158h] BYREF

  v30 = a3;
  v29 = a2;
  v6 = 0;
  while ( 1 )
  {
    if ( !*a1 )
      return v6;
    v7 = *a1;
    do
    {
      if ( v7 != 92 )
      {
        v8 = v7;
        if ( v7 != 47 )
          break;
      }
      v8 = a1[1];
      ++a1;
      v7 = v8;
    }
    while ( v8 );
    if ( !v8 )
      return v6;
    v9 = a1[1];
    for ( i = a1 + 1; v9; ++i )
    {
      if ( v9 == 92 )
        break;
      if ( v9 == 47 )
        break;
      v9 = i[1];
    }
    v11 = i - a1;
    if ( !a4 )
      break;
    v28 = 0LL;
    v27 = 0LL;
    if ( (int)v11 > 12 )
    {
      v6 = 1;
    }
    else
    {
      if ( !(_DWORD)v11 )
        goto LABEL_46;
      if ( v8 == 46 )
      {
        if ( (_DWORD)v11 == 1 || (_DWORD)v11 == 2 && a1[1] == 46 )
        {
LABEL_46:
          v6 = 0;
          goto LABEL_47;
        }
        v6 = 1;
      }
      else
      {
        *((_QWORD *)&v28 + 1) = a1;
        LODWORD(v27) = 17039360;
        WORD1(v28) = 2 * v11;
        LOWORD(v28) = 2 * v11;
        *((_QWORD *)&v27 + 1) = &v31;
        if ( (int)((__int64 (__fastcall *)(__int128 *, __int128 *, _QWORD))pfnUnicodeStringToEightBitString)(
                    &v27,
                    &v28,
                    0LL) >= 0 )
        {
          v18 = v27;
          v19 = v11 - 1;
          v20 = gpACPHashN;
          v21 = 0;
          v22 = 0;
          v23 = 0LL;
          while ( 1 )
          {
            if ( v22 >= v18 )
              goto LABEL_46;
            v24 = *(unsigned __int8 *)(v23 + *((_QWORD *)&v27 + 1));
            if ( gAnsiCodePage == 65001 )
              goto LABEL_37;
            if ( !v20 )
            {
              SetLastError_0(2u);
              v18 = v27;
              v20 = gpACPHashN;
              goto LABEL_37;
            }
            v25 = *(_QWORD *)(v20 + 48);
            if ( v25 && *(_WORD *)(v25 + 2 * v24) )
            {
              if ( !v21 && v23 >= 7 || v22 == v18 - 1 )
                break;
              v22 += 2;
              v19 -= 2;
              v23 += 2LL;
            }
            else
            {
LABEL_37:
              if ( (unsigned __int8)v24 > 0x7Fu )
                break;
              v26 = IllegalMask[v24 >> 5];
              if ( _bittest(&v26, v24 & 0x1F) )
                break;
              if ( (_BYTE)v24 == 46 )
              {
                if ( v21 || v19 > 3 )
                  break;
                v21 = 1;
              }
              if ( v23 >= 8 && !v21 )
                break;
              ++v22;
              --v19;
              ++v23;
            }
          }
        }
        v6 = 1;
      }
    }
LABEL_47:
    if ( v6 )
      goto LABEL_21;
LABEL_48:
    if ( !*i )
      return v6;
    a1 = i + 1;
  }
  if ( !(_DWORD)v11 || (int)v11 > 12 || v8 == 46 )
  {
LABEL_25:
    v6 = 0;
    goto LABEL_48;
  }
  v12 = (int)v11;
  v13 = 0;
  v14 = v11 - 1;
  for ( j = 0LL; j < v12; ++j )
  {
    if ( a1[j] == 46 )
    {
      if ( v13 || v14 > 3 )
        goto LABEL_25;
      v13 = 1;
    }
    if ( j >= 8 && !v13 )
      goto LABEL_25;
    --v14;
  }
  v6 = 1;
LABEL_21:
  if ( !v29 )
    return v6;
  v16 = v30;
  result = v6;
  if ( v30 )
  {
    *v29 = a1;
    *v16 = i;
  }
  return result;
}
