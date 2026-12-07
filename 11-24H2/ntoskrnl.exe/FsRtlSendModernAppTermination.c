/*
 * XREFs of FsRtlSendModernAppTermination
 * Callers:
 *     FsRtlpOplockSendModernAppTermination
 *     Phase1InitializationDiscard
 * Callees:
 *     __security_check_cookie
 *     ZwUpdateWnfStateData
 */

NTSTATUS __fastcall FsRtlSendModernAppTermination(_DWORD *Buffer, ULONG Length, int a3)
{
  _WNF_STATE_NAME v3; // rax
  _DWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  _WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF

  if ( Buffer && Length )
  {
    if ( Length > 0x1000 )
    {
      return STATUS_BUFFER_OVERFLOW;
    }
  }
  else
  {
    v5[0] = -1;
    Buffer = v5;
    v5[1] = 0;
    Length = 4;
  }
  if ( !a3 )
  {
    v3 = (_WNF_STATE_NAME)WNF_FLT_RUNDOWN_WAIT;
    goto LABEL_7;
  }
  if ( a3 == 1 )
  {
    v3 = (_WNF_STATE_NAME)WNF_FSRL_OPLOCK_BREAK;
LABEL_7:
    StateName = v3;
    return ZwUpdateWnfStateData(&StateName, Buffer, Length, 0LL, 0LL, 0, 0);
  }
  return STATUS_INVALID_PARAMETER;
}
