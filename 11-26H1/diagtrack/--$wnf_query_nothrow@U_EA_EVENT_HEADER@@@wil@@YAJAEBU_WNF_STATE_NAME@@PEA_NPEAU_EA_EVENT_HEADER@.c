/*
 * XREFs of ??$wnf_query_nothrow@U_EA_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_EA_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x180252348
 * Callers:
 *     ??$wnf_query@U_EA_EVENT_HEADER@@@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAU_EA_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x1802522FC (--$wnf_query@U_EA_EVENT_HEADER@@@wil@@YA_NAEBU_WNF_STATE_NAME@@PEAU_EA_EVENT_HEADER@@PEAUWNF_CHA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1801E76E0 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_EA_EVENT_HEADER>(__int64 a1, char *a2, _QWORD *Buffer, ULONG *a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  ULONG v10; // eax
  int v11; // ecx
  char v12; // cl
  const char *BufferSize; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v15 = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(v15) = 8;
  ChangeStamp = 0;
  v7 = NtQueryWnfStateData(&WNF_SEB_SYSTEM_AC, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&v15);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 || v8 == -805306333 )
  {
    v10 = ChangeStamp;
    if ( !ChangeStamp )
      goto LABEL_12;
    v11 = v15;
    if ( (_DWORD)v15 != 8 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x271,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (unsigned __int64)"Inconsistent state data size in wnf_query",
        BufferSize);
      v11 = v15;
      *Buffer = 0LL;
      v10 = ChangeStamp;
    }
    if ( v10 && v11 == 8 )
      v12 = 1;
    else
LABEL_12:
      v12 = 0;
    *a2 = v12;
    if ( a4 )
      *a4 = v10;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2CC,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v8);
    return v8;
  }
}
