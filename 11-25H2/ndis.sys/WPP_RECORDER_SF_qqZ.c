/*
 * XREFs of WPP_RECORDER_SF_qqZ
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ndisMEmitTraceRundown
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qqZ(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        unsigned __int16 *a8)
{
  const wchar_t *v8; // rbx
  const wchar_t *v9; // rbp
  unsigned __int64 v12; // rdi
  ULONG v15; // eax
  __int64 v16; // rax
  __int64 v18; // rcx
  const wchar_t *v19; // rdx
  const wchar_t *v20; // rax

  v8 = a8;
  v9 = L"NULL";
  v12 = (unsigned __int64)a3 >> 16;
  v15 = WPP_GLOBAL_Control[v12].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( !_bittest((const int *)&v15, (a3 - 1) & 0x1F) || WPP_GLOBAL_Control[v12].Level < a2 )
  {
    goto LABEL_2;
  }
  if ( !a8 )
  {
    v18 = 8LL;
    goto LABEL_14;
  }
  v18 = *a8;
  if ( !*a8 )
  {
LABEL_14:
    v19 = L"NULL";
    goto LABEL_15;
  }
  v19 = (const wchar_t *)*((_QWORD *)a8 + 1);
LABEL_15:
  v20 = a8;
  if ( !a8 )
  {
    v20 = L"\b";
  }
  ndisWppFastTraceMessage(MessageGuid, a4, &a6, 8LL, &a7, 8LL, v20, 2LL, v19, v18, 0LL);
LABEL_2:
  if ( v8 )
  {
    v16 = *v8;
    if ( *v8 )
    {
      v9 = (const wchar_t *)*((_QWORD *)v8 + 1);
    }
  }
  else
  {
    v16 = 8LL;
  }
  if ( !v8 )
  {
    v8 = L"\b";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, &a6, 8LL, &a7, 8LL, v8, 2LL, v9, v16, 0LL);
}
