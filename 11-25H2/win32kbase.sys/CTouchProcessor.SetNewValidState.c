/*
 * XREFs of ?SetNewValidState@CTouchProcessor@@QEAAHIPEAUCInputPointerNode@@@Z
 * Callers:
 *     ?CancelActivePointer@CTouchProcessor@@AEAAXPEAUCInputPointerNode@@PEAH@Z
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_HLL
 *     WPP_RECORDER_AND_TRACE_SF_L
 *     WPP_RECORDER_AND_TRACE_SF_LL
 */

_BOOL8 __fastcall CTouchProcessor::SetNewValidState(PERESOURCE *this, unsigned int a2, struct CInputPointerNode *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char v6; // bp
  char v7; // r8
  _BOOL8 v8; // rsi
  int v9; // r14d
  char v10; // di
  char v11; // r14
  __int64 v12; // rax
  char v13; // r12
  char v14; // r13
  __int64 v15; // rax
  char v16; // dl
  char v18; // bl
  char v19; // di
  __int64 UserSessionState; // rax
  bool v21; // zf
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  __int64 v25; // [rsp+20h] [rbp-78h]
  __int64 v26; // [rsp+28h] [rbp-70h]
  __int64 v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+38h] [rbp-60h]

  v4 = a2;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1673);
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v5) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v5) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( (_BYTE)v5 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x39u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  if ( (v4 & 0x70006) == 0x10006 )
  {
    v8 = *((_DWORD *)a3 + 14) <= 1u;
    goto LABEL_14;
  }
  if ( (v4 & 0x70006) == 0x20000 )
  {
    v21 = *((_DWORD *)a3 + 14) == 1;
    v9 = 3;
LABEL_62:
    LODWORD(v8) = v21;
    goto LABEL_15;
  }
  if ( (v4 & 0x70006) != 0x20002 )
  {
    switch ( v4 & 0x70006 )
    {
      case 0x20006u:
        v8 = *((_DWORD *)a3 + 14) == 2;
LABEL_14:
        v9 = 2;
        goto LABEL_15;
      case 0x40000u:
        v9 = 3;
        break;
      case 0x40002u:
        v9 = 1;
        break;
      default:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v18 = 0;
        }
        v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
          WPP_RECORDER_AND_TRACE_SF_L(
            WPP_GLOBAL_Control->Logger,
            v18,
            v19,
            *(void **)(UserSessionState + 56728),
            2u,
            v26,
            0x3Au,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
        LODWORD(v8) = 0;
        goto LABEL_16;
    }
    v21 = *((_DWORD *)a3 + 14) == 2;
    goto LABEL_62;
  }
  v9 = 1;
  v8 = *((_DWORD *)a3 + 14) <= 1u;
LABEL_15:
  if ( !v8 )
  {
    goto LABEL_16;
  }
  if ( (v4 & 4) != 0 )
  {
    if ( (v4 & 0x1F0) == 0 )
    {
      LODWORD(v8) = 0;
LABEL_16:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v10 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v10 = 0;
      }
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
        WPP_RECORDER_AND_TRACE_SF_LL(WPP_GLOBAL_Control->Logger, v10, v11, *(void **)(v12 + 56728), 2u, v26, 0x3Bu, v28);
      }
      goto LABEL_35;
    }
    LODWORD(v8) = 1;
  }
  if ( (*((_DWORD *)a3 + 75) & 8) != 0 )
  {
    v8 = (v4 & 0x8000) != 0;
    if ( (v4 & 0x8000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1795);
      goto LABEL_16;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_HLL(WPP_GLOBAL_Control->Logger, v13, v14, *(void **)(v15 + 56728), v25, v26, v27, v28);
    v4 = a2;
  }
  *((_DWORD *)a3 + 14) = v9;
  if ( v9 == 3 )
  {
    v22 = (_QWORD *)((char *)a3 + 16);
    v23 = *((_QWORD *)a3 + 2);
    if ( (struct CInputPointerNode *)v23 != (struct CInputPointerNode *)((char *)a3 + 16) )
    {
      if ( *(_QWORD **)(v23 + 8) != v22 || (v24 = (_QWORD *)*((_QWORD *)a3 + 3), (_QWORD *)*v24 != v22) )
      {
        __fastfail(3u);
      }
      *v24 = v23;
      *(_QWORD *)(v23 + 8) = v24;
      *((_QWORD *)a3 + 3) = (char *)a3 + 16;
      *v22 = v22;
    }
  }
  *((_DWORD *)a3 + 75) = *((_DWORD *)a3 + 75) & 0xFFFFFFF3 | ((v4 & 0x2000 | (v4 >> 1) & 0x4000) >> 11);
LABEL_35:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v16 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x3Du,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  return v8;
}
