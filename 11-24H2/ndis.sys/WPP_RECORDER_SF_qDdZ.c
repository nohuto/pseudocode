/*
 * XREFs of WPP_RECORDER_SF_qDdZ
 * Callers:
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qDdZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        unsigned __int16 *a9)
{
  const wchar_t *v9; // rdi
  const wchar_t *v10; // rbx
  __int64 v12; // rcx
  const wchar_t *v13; // rdx
  const wchar_t *v14; // rax
  __int64 v15; // rax

  v9 = L"NULL";
  v10 = a9;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_11;
  }
  if ( !a9 )
  {
    v12 = 8LL;
    goto LABEL_7;
  }
  v12 = *a9;
  if ( !*a9 )
  {
LABEL_7:
    v13 = L"NULL";
    goto LABEL_8;
  }
  v13 = (const wchar_t *)*((_QWORD *)a9 + 1);
LABEL_8:
  v14 = a9;
  if ( !a9 )
  {
    v14 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
    0x4Du,
    &a6,
    8LL,
    &a7,
    4LL,
    &a8,
    4LL,
    v14,
    2LL,
    v13,
    v12,
    0LL);
LABEL_11:
  if ( v10 )
  {
    v15 = *v10;
    if ( *v10 )
    {
      v9 = (const wchar_t *)*((_QWORD *)v10 + 1);
    }
  }
  else
  {
    v15 = 8LL;
  }
  if ( !v10 )
  {
    v10 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
           0x4Du,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           4LL,
           v10,
           2LL,
           v9,
           v15,
           0LL);
}
