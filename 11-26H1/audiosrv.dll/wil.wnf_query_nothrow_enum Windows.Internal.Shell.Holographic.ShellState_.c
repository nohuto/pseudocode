/*
 * XREFs of ??$wnf_query_nothrow@W4ShellState@Holographic@Shell@Internal@Windows@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4ShellState@Holographic@Shell@Internal@Windows@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CExclusiveModeListener@@QEAAJPEBU_tlgProvider_t@@_N@Z
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall wil::wnf_query_nothrow<enum Windows::Internal::Shell::Holographic::ShellState>(
        __int64 a1,
        char *a2,
        _DWORD *Buffer,
        ULONG *a4)
{
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  ULONG v10; // eax
  int v11; // ecx
  char v12; // cl
  const char *BufferLength; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v15 = a1;
  *a2 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  LODWORD(v15) = 4;
  ChangeStamp = 0;
  v7 = NtQueryWnfStateData(&WNF_HOLO_SHELL_STATE_INTERACTIVE_USER, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&v15);
  v8 = v7 | 0x10000000;
  if ( v7 >= 0 || v8 == -805306333 )
  {
    v10 = ChangeStamp;
    if ( !ChangeStamp )
    {
      goto LABEL_12;
    }
    v11 = v15;
    if ( (_DWORD)v15 != 4 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        625LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (unsigned __int64)"Inconsistent state data size in wnf_query",
        BufferLength);
      v11 = v15;
      *Buffer = 0;
      v10 = ChangeStamp;
    }
    if ( v10 && v11 == 4 )
    {
      v12 = 1;
    }
    else
    {
LABEL_12:
      v12 = 0;
    }
    *a2 = v12;
    if ( a4 )
    {
      *a4 = v10;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      716LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v8);
    return v8;
  }
}
