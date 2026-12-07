/*
 * XREFs of Command_InternalSendCommand
 * Callers:
 *     Command_ControllerResetPostResetSuccess
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Command_ProcessCrbCompletion
 *     Command_StartCommandWatchdogTimer
 *     Etw_CommandWaitlisted
 *     McTemplateK0ppb16_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_qddd
 *     WPP_RECORDER_SF_qdqddd
 *     WPP_RECORDER_SF_qLq
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCoreCommand_AddCommandTRBToRing
 */

char __fastcall Command_InternalSendCommand(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  _QWORD *v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r10d
  int v11; // ecx
  __int64 *v12; // rax
  _QWORD *v13; // rbp
  char v14; // r9
  __int64 v15; // rcx
  BOOL v16; // ecx
  void *v17; // rcx
  int v18; // ecx
  void *v19; // rcx
  int v20; // ecx
  void *v21; // rcx
  int v22; // ecx
  void *v23; // rcx
  int v24; // eax
  int v25; // eax
  void *v26; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-A8h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-88h]
  char v30[8]; // [rsp+28h] [rbp-80h]
  __int64 v31; // [rsp+30h] [rbp-78h]
  char v32[8]; // [rsp+38h] [rbp-70h]
  char v33[4]; // [rsp+40h] [rbp-68h]
  char v34[4]; // [rsp+48h] [rbp-60h]
  char v35[4]; // [rsp+50h] [rbp-58h]

  v5 = *(unsigned int *)(a1 + 36);
  if ( (unsigned int)(v5 - 2) <= 1 )
  {
    v14 = 4;
  }
  else if ( *(_BYTE *)(a1 + 121) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
      *(_QWORD *)v32 = *(_QWORD *)(a2 + 48);
      LODWORD(v31) = v20;
      v21 = *(void **)(a1 + 16);
      *(_QWORD *)v30 = a2;
      WPP_RECORDER_SF_qLq(v21, a2, a3, 0x33u, (int)MessageGuid);
    }
    v14 = 3;
  }
  else
  {
    if ( (_DWORD)v5 == 4 )
    {
      LOBYTE(v12) = Command_ProcessCrbCompletion(a2, 3LL, 0LL);
      return (char)v12;
    }
    v7 = (_QWORD *)(a1 + 80);
    if ( (_QWORD *)*v7 != v7 && (v5 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 736LL), (v5 & 0x80000000) != 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
        *(_QWORD *)v32 = *(_QWORD *)(a2 + 48);
        LODWORD(v31) = v22;
        v23 = *(void **)(a1 + 16);
        *(_QWORD *)v30 = a2;
        WPP_RECORDER_SF_qLq(v23, a2, a3, 0x34u, (int)MessageGuid);
      }
      v14 = 2;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v18 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
        *(_QWORD *)v32 = *(_QWORD *)(a2 + 48);
        LODWORD(v31) = v18;
        v19 = *(void **)(a1 + 16);
        *(_QWORD *)v30 = a2;
        WPP_RECORDER_SF_qLq(v19, a2, a3, 0x35u, (int)MessageGuid);
      }
      *(_DWORD *)(a2 + 56) = 10;
      v8 = 0LL;
      v9 = *(unsigned int *)(a1 + 40);
      v10 = *(_DWORD *)(a1 + 44);
      if ( (_DWORD)v9 + 1 != *(_DWORD *)(a1 + 48) )
      {
        v8 = (unsigned int)(v9 + 1);
      }
      if ( (_DWORD)v8 != v10 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v24 = *(_DWORD *)(a1 + 64);
          *(_DWORD *)v35 = v8;
          *(_DWORD *)v34 = v24;
          *(_DWORD *)v33 = v10;
          *(_QWORD *)v32 = *(_QWORD *)(a1 + 72) + 16 * v9;
          WPP_RECORDER_SF_qdqddd(*(PVOID *)(a1 + 16), v8, v9, a4, (int)MessageGuid, a2, v9);
        }
        if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
        {
          McTemplateK0ppb16_EtwWriteTransfer(v5, v8, v9, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), a2, a2 + 24);
        }
        *(_DWORD *)(a2 + 36) = (*(_DWORD *)(a1 + 64) != 1) | *(_DWORD *)(a2 + 36) & 0xFFFFFFFE;
        *(_OWORD *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 40)) = *(_OWORD *)(a2 + 24);
        if ( *(_BYTE *)(a1 + 136) )
        {
          v11 = XilCommand_SendAddCommandCRBToRingRequest(a1 + 136, a2);
        }
        else
        {
          XilCoreCommand_AddCommandTRBToRing((__int64 *)(a1 + 168), a2 + 24);
          v11 = 0;
        }
        if ( *(_QWORD *)(a1 + 152) )
        {
          **(_DWORD **)(a1 + 152) = 0;
          _InterlockedOr(v28, 0);
        }
        if ( v11 < 0 )
        {
          LOBYTE(v12) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, 1LL, 0LL);
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 40) + 12) ^= 1u;
          _InterlockedOr(v28, 0);
          *(_DWORD *)(a2 + 16) = 1;
          *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 40);
          v12 = *(__int64 **)(a1 + 88);
          v13 = (_QWORD *)*v7;
          if ( (_QWORD *)*v12 != v7 )
          {
            goto LABEL_22;
          }
          *(_QWORD *)a2 = v7;
          *(_QWORD *)(a2 + 8) = v12;
          *v12 = a2;
          *(_QWORD *)(a1 + 88) = a2;
          if ( ++*(_DWORD *)(a1 + 40) == *(_DWORD *)(a1 + 48) )
          {
            v15 = *(_QWORD *)(a1 + 72);
            LOBYTE(v12) = *(_BYTE *)(v15 + 16LL * *(unsigned int *)(a1 + 48) + 12) ^ 1;
            *(_BYTE *)(v15 + 16LL * *(unsigned int *)(a1 + 48) + 12) = (_BYTE)v12;
            _InterlockedOr(v28, 0);
            v16 = *(_DWORD *)(a1 + 64) != 1;
            *(_DWORD *)(a1 + 64) = v16;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v12) = (_BYTE)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v25 = *(_DWORD *)(a1 + 48);
                *(_DWORD *)v32 = v16;
                v26 = *(void **)(a1 + 16);
                LODWORD(v31) = v25;
                *(_DWORD *)v30 = *(_DWORD *)(a1 + 40);
                LOBYTE(v12) = WPP_RECORDER_SF_ddd(
                                v26,
                                5u,
                                7u,
                                0x38u,
                                (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
                                *(_QWORD *)v30,
                                v31,
                                *(_QWORD *)v32);
              }
            }
            *(_DWORD *)(a1 + 40) = 0;
          }
          if ( v13 == v7 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(a1 + 16),
                5u,
                7u,
                0x39u,
                (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
            }
            LOBYTE(v12) = Command_StartCommandWatchdogTimer(a1);
          }
        }
        return (char)v12;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v17 = *(void **)(a1 + 16);
        *(_DWORD *)v33 = v8;
        *(_DWORD *)v32 = v10;
        LODWORD(v31) = v9;
        *(_QWORD *)v30 = a2;
        WPP_RECORDER_SF_qddd(v17, v8, v9, a4, (int)MessageGuid);
      }
      *(_DWORD *)(a2 + 16) = 0;
      v14 = 1;
    }
  }
  Etw_CommandWaitlisted(v5, a1, a2, v14);
  v12 = *(__int64 **)(a1 + 104);
  if ( *v12 != a1 + 96 )
  {
LABEL_22:
    __fastfail(3u);
  }
  *(_QWORD *)a2 = a1 + 96;
  *(_QWORD *)(a2 + 8) = v12;
  *v12 = a2;
  *(_QWORD *)(a1 + 104) = a2;
  return (char)v12;
}
