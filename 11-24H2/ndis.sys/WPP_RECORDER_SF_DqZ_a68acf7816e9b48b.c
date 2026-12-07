/*
 * XREFs of WPP_RECORDER_SF_DqZ
 * Callers:
 *     ?ndisMValidatePMWakeReason@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisWdfNotifySystemPower@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4POWER_ACTION@@W4_DEVICE_POWER_STATE@@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DqZ(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rdi
  unsigned __int64 v12; // r11
  ULONG v14; // eax
  __int64 v15; // rcx
  const wchar_t *v16; // rdx
  const wchar_t *v17; // rax
  __int64 v18; // rax

  v8 = a8;
  v9 = L"NULL";
  v12 = (unsigned __int64)a3 >> 16;
  v14 = WPP_GLOBAL_Control[v12].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( !_bittest((const int *)&v14, (a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v12].Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a8 )
  {
    v15 = 8LL;
    goto LABEL_7;
  }
  v15 = *a8;
  if ( !*a8 )
  {
LABEL_7:
    v16 = L"NULL";
    goto LABEL_8;
  }
  v16 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_8:
  v17 = a8;
  if ( !a8 )
  {
    v17 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, &a6, 4LL, &a7, 8LL, v17, 2LL, v16, v15, 0LL);
LABEL_11:
  if ( v8 )
  {
    v18 = *v8;
    if ( *v8 )
    {
      v9 = (const wchar_t *)*((_QWORD *)v8 + 1);
    }
  }
  else
  {
    v18 = 8LL;
  }
  if ( !v8 )
  {
    v8 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, 4u, a3, MessageGuid, a4, &a6, 4LL, &a7, 8LL, v8, 2LL, v9, v18, 0LL);
}
