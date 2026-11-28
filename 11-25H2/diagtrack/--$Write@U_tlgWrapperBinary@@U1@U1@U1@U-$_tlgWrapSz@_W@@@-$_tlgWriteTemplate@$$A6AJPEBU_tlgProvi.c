/*
 * XREFs of ??$Write@U_tlgWrapperBinary@@U1@U1@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@333AEBU?$_tlgWrapSz@_W@@@Z @ 0x180005660
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138314 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180027AB0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        const WCHAR **a9)
{
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[32]; // [rsp+30h] [rbp-91h] BYREF
  _DWORD *v14; // [rsp+50h] [rbp-71h]
  __int64 v15; // [rsp+58h] [rbp-69h]
  __int64 v16; // [rsp+60h] [rbp-61h]
  _DWORD v17[2]; // [rsp+68h] [rbp-59h] BYREF
  _DWORD *v18; // [rsp+70h] [rbp-51h]
  __int64 v19; // [rsp+78h] [rbp-49h]
  __int64 v20; // [rsp+80h] [rbp-41h]
  _DWORD v21[2]; // [rsp+88h] [rbp-39h] BYREF
  _DWORD *v22; // [rsp+90h] [rbp-31h]
  __int64 v23; // [rsp+98h] [rbp-29h]
  __int64 v24; // [rsp+A0h] [rbp-21h]
  _DWORD v25[2]; // [rsp+A8h] [rbp-19h] BYREF
  _DWORD *v26; // [rsp+B0h] [rbp-11h]
  __int64 v27; // [rsp+B8h] [rbp-9h]
  __int64 v28; // [rsp+C0h] [rbp-1h]
  _DWORD v29[2]; // [rsp+C8h] [rbp+7h] BYREF
  const WCHAR *v30; // [rsp+D0h] [rbp+Fh]
  int v31; // [rsp+D8h] [rbp+17h]
  int v32; // [rsp+DCh] [rbp+1Bh]

  v9 = *a9;
  if ( *a9 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( v9[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v9 = &LocaleName;
    v11 = 2;
  }
  v31 = v11;
  v26 = v29;
  v30 = v9;
  v27 = 2LL;
  v23 = 2LL;
  v19 = 2LL;
  v28 = *a8;
  v29[0] = *((unsigned __int16 *)a8 + 4);
  v22 = v25;
  v15 = 2LL;
  v24 = *a7;
  v25[0] = *((unsigned __int16 *)a7 + 4);
  v18 = v21;
  v32 = 0;
  v20 = *a6;
  v21[0] = *((unsigned __int16 *)a6 + 4);
  v14 = v17;
  v29[1] = 0;
  v16 = *a5;
  v17[0] = *((unsigned __int16 *)a5 + 4);
  v25[1] = 0;
  v21[1] = 0;
  v17[1] = 0;
  return tlgWriteTransfer_EventWriteTransfer(&dword_1804643B0, a2, 0LL, 0LL, 11, v13);
}
