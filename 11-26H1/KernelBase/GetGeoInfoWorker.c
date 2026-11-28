/*
 * XREFs of GetGeoInfoWorker @ 0x180083C50
 * Callers:
 *     GetGeoInfoW @ 0x1800837B0 (GetGeoInfoW.c)
 *     GetGeoInfoEx @ 0x180113780 (GetGeoInfoEx.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x180083250 (StringCchCopyW.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     GetStringTableEntry @ 0x1800879D0 (GetStringTableEntry.c)
 *     GetGeoInfoFromGeoId @ 0x1800CC6C0 (GetGeoInfoFromGeoId.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetGeoInfoWorker(unsigned int *GeoInfoFromGeoId, int a2, _WORD *a3, int a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  wchar_t *v9; // r8
  __int64 v10; // rax
  wchar_t *v11; // r8
  unsigned int v12; // r9d
  __int64 v13; // rdx
  _WORD *v14; // rcx
  ULONG v15; // ecx
  wchar_t *v16; // rcx
  unsigned int v17; // eax
  unsigned int v18; // esi
  ULONG v19; // ecx
  _UNICODE_STRING String; // [rsp+30h] [rbp-4D8h] BYREF
  wchar_t pszDest[80]; // [rsp+40h] [rbp-4C8h] BYREF
  char v22; // [rsp+E0h] [rbp-428h] BYREF

  v5 = a4;
  memset_0(pszDest, 0, sizeof(pszDest));
  switch ( a2 )
  {
    case 13:
      GeoInfoFromGeoId = (unsigned int *)GetGeoInfoFromGeoId(GeoInfoFromGeoId[14]);
      if ( GeoInfoFromGeoId )
      {
LABEL_30:
        v9 = (wchar_t *)(GeoInfoFromGeoId + 15);
        if ( *((_WORD *)GeoInfoFromGeoId + 30) == 88
          && *((_WORD *)GeoInfoFromGeoId + 31) == 88
          && *((_WORD *)GeoInfoFromGeoId + 38) )
        {
          NlsConvertIntegerToString(*((unsigned __int16 *)GeoInfoFromGeoId + 38), 0xAu, 3u, pszDest, 0x50u);
          v9 = pszDest;
        }
        goto LABEL_7;
      }
      goto LABEL_22;
    case 10:
      return 0LL;
    case 4:
      v9 = (wchar_t *)(GeoInfoFromGeoId + 15);
      goto LABEL_6;
  }
  if ( a2 != 5 )
  {
LABEL_22:
    switch ( a2 )
    {
      case 2:
        v9 = (wchar_t *)(GeoInfoFromGeoId + 1);
        goto LABEL_6;
      case 3:
        v9 = (wchar_t *)(GeoInfoFromGeoId + 7);
        goto LABEL_6;
      case 8:
        LODWORD(v10) = GetStringTableEntry(*GeoInfoFromGeoId, pszDest, 80LL, 5LL);
        if ( (_DWORD)v10 )
          goto LABEL_35;
        goto LABEL_45;
      case 9:
        LODWORD(v10) = GetStringTableEntry(*GeoInfoFromGeoId, pszDest, 80LL, 6LL);
        if ( (_DWORD)v10 || (LODWORD(v10) = GetStringTableEntry(*GeoInfoFromGeoId, pszDest, 80LL, 5LL), (_DWORD)v10) )
        {
LABEL_35:
          v11 = pszDest;
          goto LABEL_8;
        }
LABEL_45:
        v19 = 87;
        goto LABEL_53;
      case 11:
        return 0LL;
      case 12:
        v15 = *((unsigned __int16 *)GeoInfoFromGeoId + 38);
        String.Buffer = (PWCH)&v22;
        *(_QWORD *)&String.Length = 10485920LL;
        if ( RtlIntegerToUnicodeString(v15, 0xAu, &String) < 0 )
          goto LABEL_27;
        v16 = pszDest;
        v17 = String.Length >> 1;
        v18 = 80;
        break;
      case 13:
        v9 = L"001";
        goto LABEL_7;
      case 14:
        NlsConvertIntegerToString(*((unsigned __int16 *)GeoInfoFromGeoId + 39), 0xAu, 0, pszDest, 0x50u);
        v9 = pszDest;
        goto LABEL_7;
      case 15:
        v9 = (wchar_t *)(GeoInfoFromGeoId + 20);
        goto LABEL_6;
      case 16:
        v9 = (wchar_t *)(GeoInfoFromGeoId + 22);
        goto LABEL_6;
      case 17:
        goto LABEL_30;
      case 18:
        NlsConvertIntegerToString(*GeoInfoFromGeoId, 0xAu, 0, pszDest, 0x50u);
        v9 = pszDest;
        goto LABEL_7;
      default:
        v19 = 1004;
        goto LABEL_53;
    }
    while ( v17 < 3 )
    {
      if ( !v18 )
        goto LABEL_27;
      *v16 = 48;
      ++v17;
      ++v16;
      --v18;
    }
    StringCchCopyW(v16, v18, String.Buffer);
LABEL_27:
    v9 = pszDest;
    goto LABEL_7;
  }
  v9 = (wchar_t *)(GeoInfoFromGeoId + 17);
LABEL_6:
  if ( !v9 )
    return 0LL;
LABEL_7:
  LODWORD(v10) = NlsStrLenW(v9);
LABEL_8:
  v12 = v10 + 1;
  if ( !(_DWORD)v5 )
    return v12;
  if ( (int)v5 < (int)v12 )
  {
    v19 = 122;
LABEL_53:
    RtlSetLastWin32Error(v19);
    return 0LL;
  }
  if ( (unsigned int)v5 > 0x7FFFFFFF || (unsigned int)v10 > 0x7FFFFFFE )
  {
    *a3 = 0;
    return 0LL;
  }
  v10 = (int)v10;
  v13 = v5;
  do
  {
    if ( !v10 )
      break;
    if ( !*v11 )
      break;
    *a3++ = *v11++;
    --v10;
    --v13;
  }
  while ( v13 );
  v14 = a3 - 1;
  if ( v13 )
    v14 = a3;
  result = 0LL;
  *v14 = 0;
  if ( v13 )
    return v12;
  return result;
}
