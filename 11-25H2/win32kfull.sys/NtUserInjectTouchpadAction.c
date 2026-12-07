/*
 * XREFs of NtUserInjectTouchpadAction
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     EditionIsRIMInjectionBlocked
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall NtUserInjectTouchpadAction(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // esi
  char v11; // di
  __int64 v12; // rax
  ULONG v13; // ecx
  char v14; // di
  __int64 v15; // rax
  char v16; // di
  __int64 v17; // rax
  char v18; // di
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // di
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  NTSTATUS v25; // edi
  char v26; // si
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v31; // [rsp+40h] [rbp-48h]
  __int64 v32; // [rsp+A0h] [rbp+18h] BYREF
  const size_t **v33; // [rsp+A8h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 1LL;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      0x14u,
      0x24u,
      (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
      a1,
      v2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v33, (const size_t *)"InjectTouchpadAction", 0LL);
  v32 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = RawInputManagerDeviceObjectResolveHandle(a1, 3LL, 1LL, (__int64)&v32);
  if ( v10 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = W32GetUserSessionState(v9, WPP_GLOBAL_Control);
      LODWORD(v31) = v10;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v11,
        *(void **)(v12 + 56744),
        2u,
        0x14u,
        0x25u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v31);
    }
    v13 = 6;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(v32 + 240) & 0x2000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v14,
        *(void **)(v15 + 56744),
        2u,
        0x14u,
        0x26u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
LABEL_26:
    v13 = 87;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(v32 + 256) & 0x80u) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v16,
        *(void **)(v17 + 56744),
        2u,
        0x14u,
        0x27u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_26;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v32 + 552) + 24LL) != 7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v18,
        *(void **)(v19 + 56744),
        2u,
        0x14u,
        0x28u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_26;
  }
  if ( (unsigned int)EditionIsRIMInjectionBlocked(v32 + 72, v8) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v21,
        *(void **)(v22 + 56744),
        2u,
        0x14u,
        0x29u,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    v13 = 5;
  }
  else
  {
    v25 = CPTPProcessor::InjectTouchpadAction(v32, v2);
    if ( v25 >= 0 )
    {
      goto LABEL_62;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(v24, WPP_GLOBAL_Control);
      LODWORD(v31) = v25;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v26,
        *(void **)(v27 + 56744),
        2u,
        0x14u,
        0x2Au,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        v31);
    }
    v13 = RtlNtStatusToDosError(v25);
  }
LABEL_61:
  UserSetLastError(v13);
  v4 = 0LL;
LABEL_62:
  v28 = v32;
  if ( v32 )
  {
    RawInputManagerDeviceObjectDereference(v32);
  }
  UserSessionSwitchLeaveCrit(v28, v23);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v33, v29);
  return v4;
}
