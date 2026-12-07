/*
 * XREFs of WPP_RECORDER_SF_SqZ
 * Callers:
 *     ?ndisMUpdateNameOnPMWakePacket@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_SqZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        const wchar_t *a6,
        char a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rdi
  const wchar_t *v9; // rbx
  __int64 v10; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  const wchar_t *v14; // r10
  const wchar_t *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r9
  const wchar_t *v18; // r8
  __int64 v19; // rcx
  const wchar_t *v20; // rax
  bool v21; // zf

  v8 = a6;
  v9 = a8;
  v10 = 10LL;
  v12 = -1LL;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_18;
  }
  if ( !a8 )
  {
    v13 = 8LL;
    goto LABEL_7;
  }
  v13 = *a8;
  if ( !*a8 )
  {
LABEL_7:
    v14 = L"NULL";
    goto LABEL_8;
  }
  v14 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_8:
  v15 = a8;
  if ( !a8 )
  {
    v15 = L"\b";
  }
  if ( a6 )
  {
    v16 = -1LL;
    do
    {
      v21 = a6[++v16] == 0;
    }
    while ( !v21 );
    v17 = 2 * v16 + 2;
  }
  else
  {
    v17 = 10LL;
  }
  v18 = a6;
  if ( !a6 )
  {
    v18 = L"NULL";
  }
  ndisWppFastTraceMessage(
    &WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
    0x82u,
    v18,
    v17,
    &a7,
    8LL,
    v15,
    2LL,
    v14,
    v13,
    0LL);
LABEL_18:
  if ( v9 )
  {
    v19 = *v9;
    if ( *v9 )
    {
      v20 = (const wchar_t *)*((_QWORD *)v9 + 1);
      goto LABEL_23;
    }
  }
  else
  {
    v19 = 8LL;
  }
  v20 = L"NULL";
LABEL_23:
  if ( !v9 )
  {
    v9 = L"\b";
  }
  v21 = a6 == 0LL;
  if ( a6 )
  {
    do
    {
      v21 = a6[++v12] == 0;
    }
    while ( !v21 );
    v10 = 2 * v12 + 2;
    v21 = a6 == 0LL;
  }
  if ( v21 )
  {
    v8 = L"NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           0xEu,
           (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
           0x82u,
           v8,
           v10,
           &a7,
           8LL,
           v9,
           2LL,
           v20,
           v19,
           0LL);
}
