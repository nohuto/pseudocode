/*
 * XREFs of WPP_RECORDER_SF_dqZ
 * Callers:
 *     ?ndisMUpdateNameOnPMWakePacket@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_WAKE_PACKET@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_dqZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rdi
  const wchar_t *v9; // rbx
  __int64 v11; // rcx
  const wchar_t *v12; // rdx
  const wchar_t *v13; // rax
  __int64 v14; // rax

  v8 = L"NULL";
  v9 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 || WPP_GLOBAL_Control->Level < 3u )
  {
    goto LABEL_11;
  }
  if ( !a8 )
  {
    v11 = 8LL;
    goto LABEL_7;
  }
  v11 = *a8;
  if ( !*a8 )
  {
LABEL_7:
    v12 = L"NULL";
    goto LABEL_8;
  }
  v12 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_8:
  v13 = a8;
  if ( !a8 )
  {
    v13 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
    0x83u,
    &a6,
    4LL,
    &a7,
    8LL,
    v13,
    2LL,
    v12,
    v11,
    0LL);
LABEL_11:
  if ( v9 )
  {
    v14 = *v9;
    if ( *v9 )
    {
      v8 = (const wchar_t *)*((_QWORD *)v9 + 1);
    }
  }
  else
  {
    v14 = 8LL;
  }
  if ( !v9 )
  {
    v9 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           3u,
           0xEu,
           (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
           0x83u,
           &a6,
           4LL,
           &a7,
           8LL,
           v9,
           2LL,
           v8,
           v14,
           0LL);
}
