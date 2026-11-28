/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x1800F74A0
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800F3768 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F3858 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x1800F5A70 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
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
  ULONG BufferSize; // [rsp+48h] [rbp+10h] BYREF

  ChangeStamp = this;
  LOBYTE(a2->Data[0]) = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  BufferSize = 0;
  LODWORD(ChangeStamp) = 0;
  v6 = NtQueryWnfStateData(
         &WNF_LANG_FOD_INSTALLATION_COMPLETED,
         0LL,
         0LL,
         (PWNF_CHANGE_STAMP)&ChangeStamp,
         0LL,
         &BufferSize);
  v7 = v6 | 0x10000000;
  if ( v6 >= 0 || v7 == -805306333 )
  {
    v9 = 1;
    v10 = (_DWORD)ChangeStamp && BufferSize;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x2AC,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8000FFFFLL,
      v10,
      (unsigned __int64)"Inconsistent state data size in wnf_query",
      v12);
    v11 = (int)ChangeStamp;
    if ( !(_DWORD)ChangeStamp || BufferSize )
      v9 = 0;
    LOBYTE(a2->Data[0]) = v9;
    if ( a3 )
      *(_DWORD *)a3 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
