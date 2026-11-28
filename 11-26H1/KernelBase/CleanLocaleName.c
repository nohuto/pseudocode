/*
 * XREFs of CleanLocaleName @ 0x1800EAC54
 * Callers:
 *     DeriveReadingLayout @ 0x1800EA6B4 (DeriveReadingLayout.c)
 *     GetScriptName @ 0x1800EA7B4 (GetScriptName.c)
 *     GetLanguageName @ 0x1800EA888 (GetLanguageName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x1800EA944 (MakeConstructedLocaleFromHashNode.c)
 *     GetRegionName @ 0x1800EAB90 (GetRegionName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CleanLocaleName(__int16 *a1, __int16 *a2, int a3, int *a4, int *a5, int *a6, _DWORD *a7)
{
  __int16 *v7; // r14
  __int16 *v8; // r10
  __int16 *v9; // r11
  int v10; // ebp
  unsigned __int64 v11; // rax
  int v12; // r13d
  int v13; // r12d
  int v14; // r9d
  int v15; // ebx
  int v16; // edi
  int v17; // esi
  int v19; // edx
  int v20; // r8d
  __int16 v21; // cx
  __int16 v22; // cx
  __int16 v23; // cx
  __int16 v24; // cx
  __int16 v25; // cx
  __int16 v26; // cx
  __int16 v27; // cx
  __int16 v28; // cx
  __int16 v30; // cx
  __int16 v31; // cx
  __int16 v32; // cx
  unsigned __int64 v33; // [rsp+60h] [rbp+8h]
  __int64 v34; // [rsp+68h] [rbp+10h]

  v7 = a1;
  v8 = a2;
  v9 = a2;
  v10 = 0;
  LODWORD(v34) = 0;
  v11 = (unsigned __int64)&a2[a3];
  v12 = 0;
  v33 = v11;
  v13 = 0;
  v14 = 1;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v19 = 0;
  v20 = 0;
  if ( (unsigned __int64)v8 >= v11 )
    return 0LL;
  while ( 1 )
  {
    v21 = *v7;
    *v9 = *v7;
    if ( v21 == 95 )
    {
      v21 = 45;
      *v9 = 45;
    }
    else if ( v21 != 45 && v21 )
    {
      if ( (unsigned __int16)(v21 - 65) <= 0x19u || (unsigned __int16)(v21 - 97) <= 0x19u )
      {
        v11 = v33;
        v15 = 1;
      }
      else
      {
        v11 = v33;
        if ( (unsigned __int16)(v21 - 48) > 9u )
          v17 = 1;
        else
          v16 = 1;
      }
      goto LABEL_78;
    }
    if ( v14 && v21 == 45 )
    {
      if ( v19 >= 2 )
        v34 = v7 - a1;
      else
        v14 = 0;
    }
    if ( v20 )
    {
      if ( v10 <= 0 )
        goto LABEL_14;
      if ( v20 == 1 )
      {
        if ( v19 == 4 )
        {
          if ( v15 && !v16 && !v17 )
            v12 = 4;
          goto LABEL_14;
        }
      }
      else if ( v20 != 2 || v12 <= 0 )
      {
        goto LABEL_14;
      }
      if ( v19 == 2 )
      {
        if ( !v15 )
          goto LABEL_14;
        if ( !v16 )
          goto LABEL_85;
      }
      if ( v19 == 3 && v16 && !v15 )
      {
LABEL_85:
        if ( !v17 )
          v13 = v19;
      }
    }
    else if ( (unsigned int)(v19 - 2) > 1 || !v15 || v16 )
    {
      v11 = v33;
    }
    else
    {
      v11 = v33;
      if ( !v17 )
        v10 = v19;
    }
LABEL_14:
    v17 = 0;
    if ( !v21 )
      break;
    ++v20;
    v19 = -1;
    v16 = 0;
    v15 = 0;
LABEL_78:
    ++v19;
    ++v9;
    ++v7;
    if ( (unsigned __int64)v9 >= v11 )
      return 0LL;
  }
  *v9 = 0;
  if ( v10 > 0 )
  {
    v22 = *v8;
    if ( (unsigned __int16)(*v8 - 65) <= 0x19u )
      v22 += 32;
    *v8 = v22;
    v23 = v8[1];
    if ( (unsigned __int16)(v23 - 65) <= 0x19u )
      v23 += 32;
    v8[1] = v23;
    if ( v10 == 3 )
    {
      v32 = v8[2];
      if ( (unsigned __int16)(v32 - 65) <= 0x19u )
        v32 += 32;
      v8[2] = v32;
    }
    v8 += v10 + 1;
  }
  if ( v12 > 0 )
  {
    v24 = *v8;
    if ( (unsigned __int16)(*v8 - 97) <= 0x19u )
      v24 -= 32;
    *v8 = v24;
    v25 = v8[1];
    if ( (unsigned __int16)(v25 - 65) <= 0x19u )
      v25 += 32;
    v8[1] = v25;
    v26 = v8[2];
    if ( (unsigned __int16)(v26 - 65) <= 0x19u )
      v26 += 32;
    v8[2] = v26;
    v27 = v8[3];
    if ( (unsigned __int16)(v27 - 65) <= 0x19u )
      v27 += 32;
    v8[3] = v27;
    v8 += v12 + 1;
  }
  if ( v13 == 2 )
  {
    v30 = *v8;
    if ( (unsigned __int16)(*v8 - 97) <= 0x19u )
      v30 -= 32;
    *v8 = v30;
    v31 = v8[1];
    if ( (unsigned __int16)(v31 - 97) <= 0x19u )
      v31 -= 32;
    v8[1] = v31;
    v8 += 3;
  }
  if ( v10 > 0 )
  {
    while ( (unsigned __int64)v8 < v33 )
    {
      v28 = *v8;
      if ( !*v8 )
        break;
      if ( (unsigned __int16)(v28 - 65) <= 0x19u )
        v28 += 32;
      *v8++ = v28;
    }
  }
  if ( a4 )
    *a4 = v10;
  if ( a5 )
    *a5 = v12;
  if ( a6 )
    *a6 = v13;
  if ( a7 )
    *a7 = v34;
  return 1LL;
}
