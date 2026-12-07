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
  int v9; // ebx
  int v10; // edx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // r8
  int v16; // r9d
  int v17; // r10d
  int v18; // edx
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  _WORD v20[4]; // [rsp+48h] [rbp-28h] BYREF
  int v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+54h] [rbp-1Ch]
  int v23; // [rsp+58h] [rbp-18h]
  int PublicExtraInfo; // [rsp+5Ch] [rbp-14h]

  if ( !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16)
    && CBaseProcessor::IsUMSuppressed(this, v8) )
  {
    v9 = 0;
    v10 = 4;
LABEL_18:
    InputTraceLogging::Mouse::DropMove(*((_QWORD *)a2 + 7), v10);
    goto LABEL_19;
  }
  if ( *((_DWORD *)a2 + 28) )
  {
    v9 = ApiSetEditionCommitMousePosAndMove((__int64)a3, 0LL, 0LL, (__int64)a2 + 24, 0, 0LL, 6, (__int64)a4);
  }
  else
  {
    if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000) )
    {
      LODWORD(v19) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3408);
    }
    if ( (*((_DWORD *)a3 + 2) || *((_DWORD *)a3 + 3)) && (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      LODWORD(v19) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3416);
    }
    v13 = *((_WORD *)a2 + 1) & 0xF;
    v20[0] = 0;
    v20[1] = v13;
    v20[2] = *((_WORD *)a2 + 2);
    v20[3] = *((_WORD *)a2 + 3);
    v22 = *((_DWORD *)a3 + 2) + *((_DWORD *)a2 + 3);
    v23 = *((_DWORD *)a3 + 3) + *((_DWORD *)a2 + 4);
    PublicExtraInfo = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v21 = 0;
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 16);
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 2);
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x2000);
    CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x10000);
    v14 = CMouseProcessor::MouseInputDataEx::GetPublicExtraInfo(a2);
    v18 = v16 | 0x10;
    if ( (*((_WORD *)a2 + 1) & 0x100) == 0 )
    {
      v18 = v16;
    }
    v9 = ApiSetEditionCommitMousePosAndMove(
           (__int64)a3,
           v14,
           (__int64)v20,
           (__int64)a2 + 24,
           v17,
           v15,
           v18,
           (__int64)a4);
    if ( (v9 & 8) != 0 )
    {
      *((_QWORD *)a3 + 1) = 0LL;
    }
  }
  if ( !v9 )
  {
    v10 = 2;
    goto LABEL_18;
  }
LABEL_19:
  v19 = *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20368);
  InputTraceLogging::Mouse::CommitPosition(*((_QWORD *)a2 + 7), (__int64)&v19, v9);
  if ( v9 && (v9 & 1) == 0 )
  {
    LODWORD(v19) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2706);
  }
  *((_DWORD *)a2 + 25) = v9;
}
