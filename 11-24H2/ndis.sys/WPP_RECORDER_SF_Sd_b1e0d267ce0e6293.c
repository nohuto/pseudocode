/*
 * XREFs of WPP_RECORDER_SF_Sd
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 *     ?ReadKnobFromKey@RegistryKnobCollection@@MEAAJAEAVKRegKey@@AEBUKnobDescriptor@@AEAUKnobState@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 *     ndisBindReadFilterDriverFromV3Registry
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_Sd(
        void *a1,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        const wchar_t *a6,
        ...)
{
  const wchar_t *v6; // rdi
  __int64 v7; // rbx
  unsigned __int64 v9; // r14
  __int64 v11; // rsi
  ULONG v13; // eax
  __int64 v14; // rax
  __int64 v15; // r9
  const wchar_t *v16; // r8
  bool v17; // zf
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = a6;
  v7 = -1LL;
  v9 = (unsigned __int64)a3 >> 16;
  v11 = 10LL;
  v13 = WPP_GLOBAL_Control[v9].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v9].Level >= a2 )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        v17 = a6[++v14] == 0;
      }
      while ( !v17 );
      v15 = 2 * v14 + 2;
    }
    else
    {
      v15 = 10LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = L"NULL";
    }
    ndisWppFastTraceMessage(MessageGuid, a4, v16, v15, va, 4LL, 0LL);
  }
  v17 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      v17 = a6[++v7] == 0;
    }
    while ( !v17 );
    v11 = 2 * v7 + 2;
    v17 = a6 == 0LL;
  }
  if ( v17 )
  {
    v6 = L"NULL";
  }
  return WppAutoLogTrace(a1, a2, a3, MessageGuid, a4, v6, v11, va, 4LL, 0LL);
}
