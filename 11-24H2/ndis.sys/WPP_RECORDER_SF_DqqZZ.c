/*
 * XREFs of WPP_RECORDER_SF_DqqZZ
 * Callers:
 *     ?ndisPauseFilterInner@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_DqqZZ(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7,
        char a8,
        unsigned __int16 *a9,
        unsigned __int16 *a10)
{
  const wchar_t *v10; // rsi
  const wchar_t *v11; // rbx
  const wchar_t *v12; // rdi
  __int64 v14; // rax
  const wchar_t *v15; // rdx
  __int64 v16; // rcx
  __int64 v18; // rcx
  const wchar_t *v19; // r10
  const wchar_t *v20; // r8
  __int64 v21; // rdx
  const wchar_t *v22; // r9
  const wchar_t *v23; // rax
  _DWORD v24[4]; // [rsp+A0h] [rbp-28h] BYREF

  v10 = L"NULL";
  v11 = a9;
  v12 = a10;
  v24[0] = 1;
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0 || WPP_GLOBAL_Control->Level < 4u )
  {
    goto LABEL_2;
  }
  if ( a10 )
  {
    v18 = *a10;
    if ( *a10 )
    {
      v19 = (const wchar_t *)*((_QWORD *)a10 + 1);
      goto LABEL_22;
    }
  }
  else
  {
    v18 = 8LL;
  }
  v19 = L"NULL";
LABEL_22:
  v20 = a10;
  if ( !a10 )
  {
    v20 = L"\b";
  }
  if ( !a9 )
  {
    v21 = 8LL;
    goto LABEL_28;
  }
  v21 = *a9;
  if ( !*a9 )
  {
LABEL_28:
    v22 = L"NULL";
    goto LABEL_29;
  }
  v22 = (const wchar_t *)*((_QWORD *)a9 + 1);
LABEL_29:
  v23 = a9;
  if ( !a9 )
  {
    v23 = L"\b";
  }
  ndisWppFastTraceMessage(
    &WPP_cfaefad4c0ce35be43da927f8375a54c_Traceguids,
    0xBu,
    v24,
    4LL,
    &a7,
    8LL,
    &a8,
    8LL,
    v23,
    2LL,
    v22,
    v21,
    v20,
    2LL,
    v19,
    v18,
    0LL);
LABEL_2:
  if ( v12 )
  {
    v14 = *v12;
    if ( *v12 )
    {
      v15 = (const wchar_t *)*((_QWORD *)v12 + 1);
      goto LABEL_7;
    }
  }
  else
  {
    v14 = 8LL;
  }
  v15 = L"NULL";
LABEL_7:
  if ( !v12 )
  {
    v12 = L"\b";
  }
  if ( v11 )
  {
    v16 = *v11;
    if ( *v11 )
    {
      v10 = (const wchar_t *)*((_QWORD *)v11 + 1);
    }
  }
  else
  {
    v16 = 8LL;
  }
  if ( !v11 )
  {
    v11 = L"\b";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           9u,
           (LPGUID)&WPP_cfaefad4c0ce35be43da927f8375a54c_Traceguids,
           0xBu,
           v24,
           4LL,
           &a7,
           8LL,
           &a8,
           8LL,
           v11,
           2LL,
           v10,
           v16,
           v12,
           2LL,
           v15,
           v14,
           0LL);
}
