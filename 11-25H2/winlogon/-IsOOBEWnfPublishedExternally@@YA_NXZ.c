/*
 * XREFs of ?IsOOBEWnfPublishedExternally@@YA_NXZ @ 0x140055F0C
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140056BDC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1400434DC (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x140063D40 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x14006BC30 (WLGetTSActivityId.c)
 */

char __fastcall IsOOBEWnfPublishedExternally(HKEY a1)
{
  char v1; // bl
  unsigned int v3; // [rsp+20h] [rbp-49h] BYREF
  GUID v4; // [rsp+28h] [rbp-41h] BYREF
  unsigned __int16 v5[8]; // [rsp+38h] [rbp-31h] BYREF
  __int128 v6; // [rsp+48h] [rbp-21h]
  __int128 v7; // [rsp+58h] [rbp-11h]
  wchar_t v8; // [rsp+68h] [rbp-1h]
  unsigned __int16 v9[8]; // [rsp+70h] [rbp+7h] BYREF
  __int128 v10; // [rsp+80h] [rbp+17h]
  __int128 v11; // [rsp+90h] [rbp+27h]
  __int64 v12; // [rsp+A0h] [rbp+37h]
  int v13; // [rsp+A8h] [rbp+3Fh]

  v1 = 0;
  v13 = *(_DWORD *)L"e";
  *(_OWORD *)v9 = *(_OWORD *)L"Software\\Microsoft\\Shell\\Oobe";
  v8 = aOobecompletewn[24];
  v3 = 0;
  v10 = *(_OWORD *)L"\\Microsoft\\Shell\\Oobe";
  v11 = *(_OWORD *)L"ft\\Shell\\Oobe";
  v12 = *(_QWORD *)L"\\Oobe";
  v6 = *(_OWORD *)L"leteWnfSupported";
  *(_OWORD *)v5 = *(_OWORD *)L"OobeCompleteWnfSupported";
  v7 = *(_OWORD *)L"upported";
  if ( (int)SHRegGetDWORD(a1, v9, v5, &v3) >= 0 )
  {
    if ( v3 )
    {
      v4 = 0LL;
      v1 = 1;
      WLGetTSActivityId(&v4);
      if ( (unsigned int)dword_1400E0740 > 4 )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (__int64)&dword_1400E0740,
          byte_1400CD03A,
          &v4,
          0LL);
    }
  }
  return v1;
}
