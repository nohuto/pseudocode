/*
 * XREFs of WPP_RECORDER_SF_qLLS
 * Callers:
 *     ?NdisPDPIProviderControl@@YAJPEAUNDIS_PD_PROVIDER_HANDLE__@@W4NDIS_PD_CONTROL_TYPE@@W4NDIS_PD_PROVIDER_CONTROL_CODE@@PEAXK3KPEAK@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qLLS(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        const wchar_t *a9)
{
  const wchar_t *v9; // rbx
  __int64 v10; // rdi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  const wchar_t *v15; // rax
  bool v16; // zf

  v9 = a9;
  v10 = -1LL;
  v12 = 10LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    if ( a9 )
    {
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( a9[v13] );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v14 = 10LL;
    }
    v15 = a9;
    if ( !a9 )
    {
      v15 = L"NULL";
    }
    ndisWppFastTraceMessage(
      &WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
      0x3Bu,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      4LL,
      v15,
      v14,
      0LL);
  }
  v16 = v9 == 0LL;
  if ( v9 )
  {
    do
    {
      ++v10;
    }
    while ( v9[v10] );
    v12 = 2 * v10 + 2;
    v16 = v9 == 0LL;
  }
  if ( v16 )
  {
    v9 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0x1Du,
           (LPGUID)&WPP_b9ee5b65aab23c94daef5003dfe19693_Traceguids,
           0x3Bu,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v9,
           v12,
           0LL);
}
