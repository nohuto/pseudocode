/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z
 * Callees:
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::wnf_query_nothrow(
        wil *this,
        const struct _WNF_STATE_NAME *a2,
        bool *a3,
        struct wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  NTSTATUS v6; // eax
  unsigned int v7; // edi
  char v9; // di
  char v10; // al
  int v11; // eax
  const char *v12; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  wil *ChangeStamp; // [rsp+40h] [rbp+8h] BYREF
  ULONG BufferLength; // [rsp+48h] [rbp+10h] BYREF

  ChangeStamp = this;
  LOBYTE(a2->Value) = 0;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  BufferLength = 0;
  LODWORD(ChangeStamp) = 0;
  v6 = NtQueryWnfStateData(
         &WNF_LANG_FOD_INSTALLATION_COMPLETED,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&ChangeStamp,
         0LL,
         &BufferLength);
  v7 = v6 | 0x10000000;
  if ( v6 >= 0 || v7 == -805306333 )
  {
    v9 = 1;
    v10 = (_DWORD)ChangeStamp && BufferLength;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2AC,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      v10,
      (unsigned __int64)"Inconsistent state data size in wnf_query",
      v12);
    v11 = (int)ChangeStamp;
    if ( !(_DWORD)ChangeStamp || BufferLength )
    {
      v9 = 0;
    }
    LOBYTE(a2->Value) = v9;
    if ( a3 )
    {
      *(_DWORD *)a3 = v11;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      682LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
