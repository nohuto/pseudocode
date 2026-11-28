/*
 * XREFs of SHRegGetBoolUSValueW @ 0x1800AA760
 * Callers:
 *     SHRegGetBoolUSValueA @ 0x18012E7F0 (SHRegGetBoolUSValueA.c)
 * Callees:
 *     SHRegOpenUSKeyW @ 0x1800AAB60 (SHRegOpenUSKeyW.c)
 *     SHRegQueryUSValueW @ 0x1800AB070 (SHRegQueryUSValueW.c)
 *     SHRegCloseUSKey @ 0x1800AB280 (SHRegCloseUSKey.c)
 *     StrCmpICW @ 0x1800B5FF0 (StrCmpICW.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall SHRegGetBoolUSValueW(LPCWSTR pszSubKey, LPCWSTR pszValue, BOOL fIgnoreHKCU, BOOL fDefault)
{
  const wchar_t *v4; // r14
  const wchar_t *v6; // r13
  _BOOL8 v8; // rdi
  wchar_t *pvDefaultData; // r15
  DWORD dwDefaultDataSize; // esi
  LSTATUS v11; // ebx
  DWORD v12; // ecx
  WCHAR *v13; // r8
  int v14; // ecx
  int v15; // edx
  WCHAR *v17; // r9
  const wchar_t *v18; // r8
  int v19; // ecx
  int v20; // edx
  WCHAR *v21; // r9
  const wchar_t *v22; // r8
  int v23; // ecx
  int v24; // edx
  WCHAR *v25; // r8
  int v26; // ecx
  int v27; // edx
  HUSKEY phNewUSKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pvData[264]; // [rsp+50h] [rbp-B0h] BYREF

  pcbData = 520;
  v4 = L"YES";
  v6 = L"NO";
  LODWORD(v8) = fDefault;
  pvDefaultData = L"YES";
  pdwType = 1;
  if ( !fDefault )
    pvDefaultData = L"NO";
  phNewUSKey = 0LL;
  dwDefaultDataSize = fDefault ? 8 : 6;
  if ( SHRegOpenUSKeyW(pszSubKey, 1u, 0LL, &phNewUSKey, fIgnoreHKCU)
    || (v11 = SHRegQueryUSValueW(
                phNewUSKey,
                pszValue,
                &pdwType,
                pvData,
                &pcbData,
                fIgnoreHKCU,
                pvDefaultData,
                dwDefaultDataSize),
        SHRegCloseUSKey(phNewUSKey),
        v11) )
  {
    memcpy_0(pvData, pvDefaultData, dwDefaultDataSize);
    v12 = 1;
  }
  else
  {
    v12 = pdwType;
  }
  if ( v12 - 3 <= 1 )
  {
    return *(_DWORD *)pvData != 0;
  }
  else if ( v12 - 1 <= 1 )
  {
    v13 = pvData;
    do
    {
      v14 = *v4++;
      if ( (unsigned __int16)(v14 - 65) <= 0x19u )
        v14 += 32;
      v15 = *v13++;
      if ( (unsigned __int16)(v15 - 65) <= 0x19u )
        v15 += 32;
    }
    while ( v14 && v14 == v15 );
    if ( v14 == v15 )
      goto LABEL_16;
    v17 = pvData;
    v18 = L"TRUE";
    do
    {
      v19 = *v18++;
      if ( (unsigned __int16)(v19 - 65) <= 0x19u )
        v19 += 32;
      v20 = *v17++;
      if ( (unsigned __int16)(v20 - 65) <= 0x19u )
        v20 += 32;
    }
    while ( v19 && v19 == v20 );
    if ( v19 == v20 )
      goto LABEL_16;
    v21 = pvData;
    v22 = L"1";
    do
    {
      v23 = *v22++;
      if ( (unsigned __int16)(v23 - 65) <= 0x19u )
        v23 += 32;
      v24 = *v21++;
      if ( (unsigned __int16)(v24 - 65) <= 0x19u )
        v24 += 32;
    }
    while ( v23 && v23 == v24 );
    if ( v23 == v24 )
    {
LABEL_16:
      LODWORD(v8) = 1;
    }
    else
    {
      v25 = pvData;
      do
      {
        v26 = *v6++;
        if ( (unsigned __int16)(v26 - 65) <= 0x19u )
          v26 += 32;
        v27 = *v25++;
        if ( (unsigned __int16)(v27 - 65) <= 0x19u )
          v27 += 32;
      }
      while ( v26 && v26 == v27 );
      if ( v26 == v27 || !StrCmpICW(L"FALSE", pvData) || !StrCmpICW(L"0", pvData) )
        LODWORD(v8) = 0;
    }
  }
  return v8;
}
