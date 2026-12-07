/*
 * XREFs of ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CommitPosition@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@W4_CommitMousePosAndMoveResult@@@Z
 *     ?DropMove@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?GetPublicExtraInfo@MouseInputDataEx@CMouseProcessor@@QEBA_KXZ
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     __security_check_cookie
 *     ApiSetEditionCommitMousePosAndMove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::CommitMousePosAndMoveCursor(
        CMouseProcessor *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct MouseInputProcessingState *a3,
        struct _MousePacketPerf *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int16 v15; // ax
  __int64 v16; // rax
  __int64 v17; // r8
  int v18; // r9d
  int v19; // r10d
  int v20; // edx
  __int64 v21; // [rsp+40h] [rbp-30h] BYREF
  _WORD v22[4]; // [rsp+48h] [rbp-28h] BYREF
  int v23; // [rsp+50h] [rbp-20h]
  int v24; // [rsp+54h] [rbp-1Ch]
  int v25; // [rsp+58h] [rbp-18h]
  int PublicExtraInfo; // [rsp+5Ch] [rbp-14h]

  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16)
    && CBaseProcessor::IsUMSuppressed(this, v8, v9) )
  {
    v10 = 0;
    v11 = 4;
LABEL_18:
    InputTraceLogging::Mouse::DropMove(*((_QWORD *)a2 + 7), v11);
    goto LABEL_19;
  }
  if ( *((_DWORD *)a2 + 28) )
  {
    v10 = ApiSetEditionCommitMousePosAndMove((__int64)a3, 0LL, 0LL, (__int64)a2 + 24, 0, 0LL, 6, (__int64)a4);
  }
  else
  {
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
    {
      LODWORD(v21) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3307);
    }
    if ( (*((_DWORD *)a3 + 2) || *((_DWORD *)a3 + 3)) && (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      LODWORD(v21) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3315);
    }
    v15 = *((_WORD *)a2 + 1) & 0xF;
    v22[0] = 0;
    v22[1] = v15;
    v22[2] = *((_WORD *)a2 + 2);
    v22[3] = *((_WORD *)a2 + 3);
    v24 = *((_DWORD *)a3 + 2) + *((_DWORD *)a2 + 3);
    v25 = *((_DWORD *)a3 + 3) + *((_DWORD *)a2 + 4);
    PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v23 = 0;
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 2);
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x2000);
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x10000);
    v16 = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v20 = v18 | 0x10;
    if ( (*((_WORD *)a2 + 1) & 0x100) == 0 )
    {
      v20 = v18;
    }
    v10 = ApiSetEditionCommitMousePosAndMove(
            (__int64)a3,
            v16,
            (__int64)v22,
            (__int64)a2 + 24,
            v19,
            v17,
            v20,
            (__int64)a4);
    if ( (v10 & 8) != 0 )
    {
      *((_QWORD *)a3 + 1) = 0LL;
    }
  }
  if ( !v10 )
  {
    v11 = 2;
    goto LABEL_18;
  }
LABEL_19:
  v21 = *(_QWORD *)(W32GetUserSessionState(v13, v12, v14) + 20368);
  InputTraceLogging::Mouse::CommitPosition(*((_QWORD *)a2 + 7), (__int64)&v21, v10);
  if ( v10 && (v10 & 1) == 0 )
  {
    LODWORD(v21) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2610);
  }
  *((_DWORD *)a2 + 25) = v10;
}
