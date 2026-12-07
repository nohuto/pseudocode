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

__int64 __fastcall NtUserInjectTouchpadAction(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  char v5; // di
  char v6; // si
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  int v9; // esi
  char v10; // di
  __int64 v11; // rax
  ULONG v12; // ecx
  char v13; // di
  __int64 v14; // rax
  char v15; // di
  __int64 v16; // rax
  char v17; // di
  __int64 v18; // rax
  char v19; // di
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  NTSTATUS v23; // edi
  char v24; // si
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v29; // [rsp+40h] [rbp-48h]
  __int64 v30; // [rsp+A0h] [rbp+18h] BYREF
  const size_t **v31; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 1LL;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      4u,
      0x14u,
      0x24u,
      (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
      a1,
      a2);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v31, (const size_t *)"InjectTouchpadAction", 0LL);
  v30 = 0LL;
  EnterCrit(0LL, 0LL);
  v9 = RawInputManagerDeviceObjectResolveHandle(a1, 3LL, 1LL, (__int64)&v30);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(v8);
      LODWORD(v29) = v9;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v10,
        *(void **)(v11 + 56744),
        2u,
        0x14u,
        0x25u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v29);
    }
    v12 = 6;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(v30 + 240) & 0x2000) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v13,
        *(void **)(v14 + 56744),
        2u,
        0x14u,
        0x26u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
LABEL_26:
    v12 = 87;
    goto LABEL_61;
  }
  if ( (*(_DWORD *)(v30 + 256) & 0x80u) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v15,
        *(void **)(v16 + 56744),
        2u,
        0x14u,
        0x27u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_26;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v30 + 552) + 24LL) != 7 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v17,
        *(void **)(v18 + 56744),
        2u,
        0x14u,
        0x28u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    goto LABEL_26;
  }
  if ( (unsigned int)EditionIsRIMInjectionBlocked(v30 + 72) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        v19,
        *(void **)(v20 + 56744),
        2u,
        0x14u,
        0x29u,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    v12 = 5;
  }
  else
  {
    v23 = CPTPProcessor::InjectTouchpadAction(v30, a2);
    if ( v23 >= 0 )
    {
      goto LABEL_62;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x13u)
      || WPP_GLOBAL_Control->Level < 2u )
    {
      LOBYTE(v4) = 0;
    }
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(v22);
      LODWORD(v29) = v23;
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v4,
        v24,
        *(void **)(v25 + 56744),
        2u,
        0x14u,
        0x2Au,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        v29);
    }
    v12 = RtlNtStatusToDosError(v23);
  }
LABEL_61:
  UserSetLastError(v12);
  v4 = 0LL;
LABEL_62:
  v26 = v30;
  if ( v30 )
  {
    RawInputManagerDeviceObjectDereference(v30);
  }
  UserSessionSwitchLeaveCrit(v26, v21);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v31, v27);
  return v4;
}
