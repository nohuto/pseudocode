/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x18008E948
 * Callers:
 *     SetUserGeoName @ 0x18008D950 (SetUserGeoName.c)
 *     SetUserGeoID @ 0x1801410B0 (SetUserGeoID.c)
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     CheckGroupPolicyEnabled @ 0x18008EC60 (CheckGroupPolicyEnabled.c)
 *     SetRegValue @ 0x18008FAE8 (SetRegValue.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  int v2; // edi
  ULONG v3; // ecx
  unsigned int v5; // esi
  _WORD *v6; // r8
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v8[264]; // [rsp+40h] [rbp-C0h] BYREF

  Handle = 0LL;
  memset_0(v8, 0, 0x208uLL);
  v2 = 1;
  if ( (unsigned int)CheckGroupPolicyEnabled(L"PreventGeoIdChange", 1LL) )
  {
    v3 = 1260;
    goto LABEL_4;
  }
  if ( !Buffer )
  {
    v3 = 87;
LABEL_4:
    RtlSetLastWin32Error(v3);
    return 0LL;
  }
  if ( OpenRegKeyForUser(&Handle, 0LL, L"Control Panel\\International\\Geo", 0x2001Fu, 3) < 0 )
  {
    v3 = 1359;
    goto LABEL_4;
  }
  if ( *((_DWORD *)Buffer + 13) == 16 )
  {
    v6 = Buffer + 30;
    if ( Buffer[30] == 88 && Buffer[31] == 88 && Buffer[38] )
    {
      NlsConvertIntegerToString((unsigned __int16)Buffer[38], 0xAu, 3u, v8, 0x104u);
      v6 = v8;
    }
    NlsStrLenW(v6);
    if ( (unsigned int)SetRegValue(Handle) )
      v2 = 0;
  }
  NlsConvertIntegerToString(*(_DWORD *)Buffer, 0xAu, 0, v8, 0x104u);
  NlsStrLenW(v8);
  v5 = 0;
  if ( !(unsigned int)SetRegValue(Handle) )
    v5 = v2;
  if ( Handle )
  {
    NtClose(Handle);
    Handle = 0LL;
  }
  if ( v5 )
  {
    RtlPublishWnfStateData(WNF_NLS_GEOID_CHANGED, 0LL, Buffer, 4u, 0LL);
    RtlPublishWnfStateData(WNF_GLOB_GLOBALIZATION_PREFERENCES_CHANGED, 0LL, 0LL, 0, 0LL);
  }
  else
  {
    RtlSetLastWin32Error(0x54Fu);
  }
  return v5;
}
