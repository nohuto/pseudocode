/*
 * XREFs of ?_GetPicture@@YAJHPEBGPEBU_USER_PICTURE_ELEMENTS@@KPEAPEBEPEAKPEAPEBG@Z @ 0x180530470
 * Callers:
 *     SHGetUserPictureBytes @ 0x180531128 (SHGetUserPictureBytes.c)
 * Callees:
 *     ?AddUserPictureElementSize@@YAJIPEAK@Z @ 0x18052FAAC (-AddUserPictureElementSize@@YAJIPEAK@Z.c)
 */

__int64 __fastcall _GetPicture(
        unsigned int a1,
        const unsigned __int16 *a2,
        const struct _USER_PICTURE_ELEMENTS *a3,
        unsigned int a4,
        const unsigned __int8 **a5,
        unsigned int *a6,
        const unsigned __int16 **a7)
{
  const WCHAR *lpString2; // r12
  const unsigned __int8 *v10; // rsi
  unsigned int v11; // ebp
  unsigned int v12; // ecx
  int v13; // ebx
  char *v14; // r14
  unsigned int i; // r13d
  unsigned int v16; // r9d
  unsigned __int64 v17; // r10
  int v18; // ecx
  _DWORD *v19; // r10
  unsigned int v20; // r11d
  unsigned __int64 v21; // rcx
  unsigned int v23; // [rsp+30h] [rbp-48h]
  const unsigned __int16 *v24; // [rsp+38h] [rbp-40h]
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF
  PCNZWCH lpString1; // [rsp+88h] [rbp+10h]
  unsigned int v27; // [rsp+98h] [rbp+20h]

  lpString1 = a2;
  v25 = a1;
  v27 = 0;
  lpString2 = 0LL;
  v24 = 0LL;
  v10 = 0LL;
  *a5 = 0LL;
  v11 = 0;
  v23 = 0;
  *a6 = 0;
  *a7 = 0LL;
  if ( a4 >= 0x14 && *(_DWORD *)a3 == 1 && (v12 = *((_DWORD *)a3 + 1), v12 - 1 <= 8) )
  {
    v13 = 0;
    v14 = (char *)a3 + a4;
    for ( i = 0; ; ++i )
    {
      v16 = -2147023890;
      if ( i >= v12 )
        break;
      v25 = 0;
      if ( (int)AddUserPictureElementSize(0, &v25) < 0
        || v17 < (unsigned __int64)a3
        || v17 > (unsigned __int64)&v14[-v25] )
      {
        v13 = v16;
        break;
      }
      v18 = *(_DWORD *)(v17 + 4);
      v25 = 0;
      if ( (int)AddUserPictureElementSize(v18, &v25) >= 0
        && (v21 = ((unsigned __int64)v19 + v25 + 3) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        v13 = 0;
        if ( v21 < (unsigned __int64)v19 || v21 > (unsigned __int64)v14 || !v20 || (v20 & 3) != 0 )
          return v16;
        if ( *v19 )
        {
          if ( *v19 == 1 )
          {
            v10 = (const unsigned __int8 *)(v19 + 2);
            v11 = v20;
          }
          else if ( *v19 == 2 )
          {
            v23 = v20;
            v24 = (const unsigned __int16 *)(v19 + 2);
          }
        }
        else
        {
          lpString2 = (const WCHAR *)(v19 + 2);
          v27 = v20;
        }
      }
      else
      {
        v13 = -2147467259;
      }
      v12 = *((_DWORD *)a3 + 1);
    }
    if ( v13 >= 0 )
    {
      if ( v11 + v23 + v27 > a4 || !v10 || !lpString2 )
        return v16;
      if ( !lpString1 || CompareStringW(0x7Fu, 1u, lpString1, -1, lpString2, -1) == 2 )
      {
        *a5 = v10;
        *a6 = v11;
        *a7 = v24;
      }
      else
      {
        return (unsigned int)-2147024894;
      }
    }
  }
  else
  {
    return (unsigned int)-2147023890;
  }
  return (unsigned int)v13;
}
