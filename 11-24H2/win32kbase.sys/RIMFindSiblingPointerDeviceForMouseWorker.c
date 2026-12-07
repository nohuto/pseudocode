/*
 * XREFs of RIMFindSiblingPointerDeviceForMouseWorker
 * Callers:
 *     RIMCreateDev
 *     RIMFindSiblingPointerDeviceForMouse
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectReference
 *     RIMIsParentCommon
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMFindSiblingPointerDeviceForMouseWorker(__int64 a1, _QWORD *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // r8
  unsigned int v5; // ebx
  char v6; // di
  char v7; // si
  __int64 UserSessionState; // rax
  _QWORD **v9; // r14
  _QWORD *i; // rsi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8

  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x51u,
      (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids,
      a1);
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2459);
  }
  *a2 = 0LL;
  v9 = (_QWORD **)(W32GetUserSessionState(a1, a2, v4) + 128);
  for ( i = *v9; i != v9; i = (_QWORD *)*i )
  {
    v11 = (__int64)(i + 7);
    if ( !*((_BYTE *)i - 5) && *(_DWORD *)((v11 & -(__int64)(i != (_QWORD *)16)) + 0x30) == 2 )
    {
      v12 = *(_DWORD *)((v11 & -(__int64)(i != (_QWORD *)16)) + 0xA8);
      if ( (v12 & 0x2000) == 0
        && (v12 & 0x400) == 0
        && (*(_DWORD *)((v11 & -(__int64)(i != (_QWORD *)16)) + 0xB8) & 0x80u) != 0
        && (*(_BYTE *)((v11 & -(__int64)(i != (_QWORD *)16)) + 0x92C) & 1) != 0 )
      {
        v13 = *(_QWORD *)((v11 & -(__int64)(i != (_QWORD *)16)) + 0x1D0);
        if ( (unsigned int)RIMIsParentCommon(
                             a1,
                             v11 & -(__int64)(i != (_QWORD *)16),
                             v13,
                             *(_WORD *)(v13 + 110),
                             *(_WORD *)(v13 + 112)) )
        {
          RawInputManagerDeviceObjectReference(i - 2);
          *a2 = i - 2;
          return 1;
        }
      }
    }
  }
  return v5;
}
