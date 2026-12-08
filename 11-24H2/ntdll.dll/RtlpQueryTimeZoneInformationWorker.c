/*
 * XREFs of RtlpQueryTimeZoneInformationWorker
 * Callers:
 *     EtwpGetTimeZoneInformation
 *     RtlQueryDynamicTimeZoneInformation
 *     RtlQueryTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtClose
 *     RtlpGetTimeZoneInfoHandle
 *     RtlpQueryRegistryValues
 */

int __fastcall RtlpQueryTimeZoneInformationWorker(char *a1, size_t Size)
{
  unsigned int v2; // esi
  int result; // eax
  int v5; // edi
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  char *v9; // [rsp+48h] [rbp-B8h]
  _DWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  char *v11; // [rsp+58h] [rbp-A8h]
  __int128 v12; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v13; // [rsp+70h] [rbp-90h] BYREF
  int v14; // [rsp+B0h] [rbp-50h]
  const WCHAR *v15; // [rsp+B8h] [rbp-48h]
  _DWORD *v16; // [rsp+C0h] [rbp-40h]
  int v17; // [rsp+C8h] [rbp-38h]
  int v18; // [rsp+E8h] [rbp-18h]
  const WCHAR *v19; // [rsp+F0h] [rbp-10h]
  char *v20; // [rsp+F8h] [rbp-8h]
  int v21; // [rsp+100h] [rbp+0h]
  int v22; // [rsp+120h] [rbp+20h]
  const WCHAR *v23; // [rsp+128h] [rbp+28h]
  char *v24; // [rsp+130h] [rbp+30h]
  int v25; // [rsp+138h] [rbp+38h]
  int v26; // [rsp+158h] [rbp+58h]
  const WCHAR *v27; // [rsp+160h] [rbp+60h]
  _DWORD *v28; // [rsp+168h] [rbp+68h]
  int v29; // [rsp+170h] [rbp+70h]
  int v30; // [rsp+190h] [rbp+90h]
  const WCHAR *v31; // [rsp+198h] [rbp+98h]
  char *v32; // [rsp+1A0h] [rbp+A0h]
  int v33; // [rsp+1A8h] [rbp+A8h]
  int v34; // [rsp+1C8h] [rbp+C8h]
  const WCHAR *v35; // [rsp+1D0h] [rbp+D0h]
  char *v36; // [rsp+1D8h] [rbp+D8h]
  int v37; // [rsp+1E0h] [rbp+E0h]
  __int64 (__fastcall *v38)(__int64, __int64, const wchar_t *, unsigned int, __int64, __int64); // [rsp+1F8h] [rbp+F8h]
  const WCHAR *v39; // [rsp+208h] [rbp+108h]
  __int128 *v40; // [rsp+210h] [rbp+110h]
  int v41; // [rsp+218h] [rbp+118h]
  int v42; // [rsp+238h] [rbp+138h]
  const WCHAR *v43; // [rsp+240h] [rbp+140h]
  int *v44; // [rsp+248h] [rbp+148h]
  int v45; // [rsp+250h] [rbp+150h]

  v2 = Size;
  Handle = 0LL;
  v8[1] = 0;
  v10[1] = 0;
  v6 = 0;
  v12 = 0LL;
  result = RtlpGetTimeZoneInfoHandle(0, &Handle);
  if ( result >= 0 )
  {
    memset_thunk_772440563353939046(a1, 0, v2);
    memset_thunk_772440563353939046(&v13, 0, 0x230uLL);
    v8[0] = 0x400000;
    v13.Flags = 288;
    v13.Name = (PWSTR)L"Bias";
    v9 = a1 + 4;
    v15 = L"StandardName";
    v16 = v8;
    v13.EntryContext = a1;
    v19 = L"StandardBias";
    v20 = a1 + 84;
    v23 = L"StandardStart";
    v24 = a1 + 68;
    *((_DWORD *)a1 + 17) = -16;
    v11 = a1 + 88;
    v27 = L"DaylightName";
    v28 = v10;
    v31 = L"DaylightBias";
    v32 = a1 + 168;
    v35 = L"DaylightStart";
    v10[0] = 0x400000;
    v36 = a1 + 152;
    *((_DWORD *)a1 + 38) = -16;
    v13.DefaultType = 0x4000000;
    v14 = 288;
    v17 = 0x1000000;
    v18 = 288;
    v21 = 0x4000000;
    v22 = 288;
    v25 = 50331648;
    v26 = 288;
    v29 = 0x1000000;
    v30 = 288;
    v33 = 0x4000000;
    v34 = 288;
    v37 = 50331648;
    if ( v2 >= 0x1B0 )
    {
      LODWORD(v12) = 0x1000000;
      *((_QWORD *)&v12 + 1) = a1 + 172;
      v38 = RtlpQueryTimeZoneKeyNameRoutine;
      v39 = L"TimeZoneKeyName";
      v40 = &v12;
      v43 = L"DynamicDaylightTimeDisabled";
      v44 = &v6;
      v41 = 0;
      v42 = 288;
      v45 = 0x4000000;
    }
    v5 = RtlpQueryRegistryValues(0x40000000, (const WCHAR *)Handle, &v13, 0LL, 0LL, 1);
    if ( v5 >= 0 && v2 >= 0x1B0 )
    {
      a1[428] = v6 != 0;
    }
    NtClose(Handle);
    return v5;
  }
  return result;
}
