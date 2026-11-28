/*
 * XREFs of FindLFNorSFN_U @ 0x18007F200
 * Callers:
 *     GetShortPathNameW @ 0x18007ED10 (GetShortPathNameW.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall FindLFNorSFN_U(__int16 *a1, __int16 **a2, _QWORD *a3, int a4)
{
  __int64 result; // rax
  __int16 v8; // cx
  __int16 v9; // dx
  _WORD *v10; // rbx
  __int64 v11; // rdi
  int v12; // edx
  int i; // ecx
  _QWORD *v14; // r8
  __int64 v15; // r8
  int v16; // r15d
  int v17; // esi
  __int64 v18; // rbp
  __int64 v19; // rcx
  int v20; // eax
  __int128 v21; // [rsp+20h] [rbp-188h] BYREF
  __int128 v22; // [rsp+30h] [rbp-178h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-168h]
  char v24; // [rsp+50h] [rbp-158h] BYREF

  v23 = a3;
  result = 0LL;
  while ( 1 )
  {
    if ( !*a1 )
      return result;
    do
    {
      v8 = *a1;
      if ( *a1 != 47 && v8 != 92 )
        break;
      v8 = a1[1];
      ++a1;
    }
    while ( v8 );
    if ( !v8 )
      return result;
    v9 = a1[1];
    v10 = a1 + 1;
    if ( v9 )
    {
      do
      {
        if ( *v10 == 92 )
          break;
        if ( *v10 == 47 )
          break;
        ++v10;
      }
      while ( *v10 );
    }
    v11 = v10 - a1;
    if ( !a4 )
      break;
    v22 = 0LL;
    v21 = 0LL;
    if ( (int)v11 > 12 )
    {
      result = 1LL;
    }
    else
    {
      if ( !(_DWORD)v11 )
        goto LABEL_43;
      if ( v8 == 46 )
      {
        if ( (_DWORD)v11 == 1 || (_DWORD)v11 == 2 && v9 == 46 )
        {
LABEL_43:
          result = 0LL;
          goto LABEL_44;
        }
        result = 1LL;
      }
      else
      {
        *((_QWORD *)&v22 + 1) = a1;
        LODWORD(v21) = 17039360;
        WORD1(v22) = 2 * v11;
        LOWORD(v22) = 2 * v11;
        *((_QWORD *)&v21 + 1) = &v24;
        if ( (int)((__int64 (__fastcall *)(__int128 *, __int128 *, _QWORD, __int64))pfnUnicodeStringToEightBitString)(
                    &v21,
                    &v22,
                    0LL,
                    260LL) >= 0 )
        {
          v15 = gpACPHashN;
          v16 = 0;
          v17 = 0;
          while ( 1 )
          {
            if ( v17 >= (unsigned __int16)v21 )
              goto LABEL_43;
            v18 = *(unsigned __int8 *)(v17 + *((_QWORD *)&v21 + 1));
            if ( gAnsiCodePage == 65001 )
              goto LABEL_38;
            if ( !v15 )
            {
              SetLastError_0(2u);
              v15 = gpACPHashN;
              goto LABEL_38;
            }
            v19 = *(_QWORD *)(v15 + 48);
            if ( v19 && *(_WORD *)(v19 + 2 * v18) )
            {
              if ( !v16 && v17 >= 7 || v17 == (unsigned __int16)v21 - 1 )
                break;
              v17 += 2;
            }
            else
            {
LABEL_38:
              if ( (unsigned __int8)v18 > 0x7Fu )
                break;
              v20 = IllegalMask[(unsigned int)v18 >> 5];
              if ( _bittest(&v20, v18 & 0x1F) )
                break;
              if ( (_BYTE)v18 == 46 )
              {
                if ( v16 || (int)v11 - v17 - 1 > 3 )
                  break;
                v16 = 1;
              }
              if ( v17 >= 8 && !v16 )
                break;
              ++v17;
            }
          }
        }
        result = 1LL;
      }
    }
LABEL_44:
    if ( (_DWORD)result )
      goto LABEL_20;
LABEL_45:
    if ( !*v10 )
      return result;
    a1 = v10 + 1;
  }
  if ( !(_DWORD)v11 || (int)v11 > 12 || v8 == 46 )
  {
LABEL_25:
    result = 0LL;
    goto LABEL_45;
  }
  v12 = 0;
  for ( i = 0; i < (int)v11; ++i )
  {
    if ( a1[i] == 46 )
    {
      if ( v12 || (int)v11 - i - 1 > 3 )
        goto LABEL_25;
      v12 = 1;
    }
    if ( i >= 8 && !v12 )
      goto LABEL_25;
  }
  result = 1LL;
LABEL_20:
  if ( a2 )
  {
    v14 = v23;
    if ( v23 )
    {
      *a2 = a1;
      *v14 = v10;
    }
  }
  return result;
}
