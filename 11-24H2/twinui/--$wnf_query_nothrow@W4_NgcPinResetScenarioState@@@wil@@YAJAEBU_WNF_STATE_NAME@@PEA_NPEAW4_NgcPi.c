/*
 * XREFs of ??$wnf_query_nothrow@W4_NgcPinResetScenarioState@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4_NgcPinResetScenarioState@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18027D248
 * Callers:
 *     ?s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ @ 0x18027D918 (-s_InformCredentialResetTerminated@CredentialResetExperienceManager@@CAXXZ.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000973C (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<enum _NgcPinResetScenarioState>(
        __int64 a1,
        char *a2,
        _DWORD *Buffer,
        ULONG *a4)
{
  unsigned __int32 v7; // edi
  ULONG v9; // eax
  int v10; // ecx
  char v11; // cl
  const char *BufferSize; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v14 = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  ChangeStamp = 0;
  LODWORD(v14) = 4;
  v7 = NtQueryWnfStateData(&WNF_NGC_PIN_RESET_SCENARIO_STATE_CHANGE, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&v14) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    v9 = ChangeStamp;
    if ( !ChangeStamp )
      goto LABEL_12;
    v10 = v14;
    if ( (_DWORD)v14 != 4 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (__int64)"Inconsistent state data size in wnf_query",
        BufferSize);
      v10 = v14;
      *Buffer = 0;
      v9 = ChangeStamp;
    }
    if ( v9 && v10 == 4 )
      v11 = 1;
    else
LABEL_12:
      v11 = 0;
    *a2 = v11;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
