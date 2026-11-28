/*
 * XREFs of SetUserGeoNameAndIdHelper @ 0x180056A60
 * Callers:
 *     SetUserGeoName @ 0x1800568C0 (SetUserGeoName.c)
 *     SetUserGeoID @ 0x180137D60 (SetUserGeoID.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800565C0 (NlsConvertIntegerToString.c)
 *     CheckGroupPolicyEnabled @ 0x180056D60 (CheckGroupPolicyEnabled.c)
 *     SetRegValue @ 0x1800584D8 (SetRegValue.c)
 *     OpenRegKey @ 0x18005C0F0 (OpenRegKey.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall SetUserGeoNameAndIdHelper(_WORD *Buffer)
{
  int v2; // edi
  ULONG v3; // ecx
  unsigned int v5; // esi
  char *v6; // r8
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  char v8[528]; // [rsp+40h] [rbp-C0h] BYREF

  Handle = 0LL;
  v2 = 1;
  memset_0(v8, 0, 0x208uLL);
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
  if ( (int)OpenRegKey(&Handle, 3) < 0 )
  {
    v3 = 1359;
    goto LABEL_4;
  }
  if ( *((_DWORD *)Buffer + 13) == 16 )
  {
    v6 = (char *)(Buffer + 30);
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
