/*
 * XREFs of ?UpdateStateIndicator@CTouchProcessor@@QEAAXPEAUCInputPointerNode@@I_KUtagPOINT@@@Z
 * Callers:
 *     ?UpdateActivePointer@CTouchProcessor@@QEAAGPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAVCInputDest@@PEAKPEAGPEAIKG@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?PassedHoldTime@CTouchProcessor@@AEAAHK_K0@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::UpdateStateIndicator(
        PERESOURCE *this,
        struct CInputPointerNode *a2,
        int a3,
        __int64 a4,
        POINT a5)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  int v12; // r8d
  bool v13; // zf
  int v14; // r8d
  char v15; // dl
  char v16; // dl
  int v17; // r9d
  char v18; // dl

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1861);
  }
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x3Eu,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v12 = *((_DWORD *)a2 + 75);
  if ( (a3 & 0x10000) != 0 )
  {
    v13 = *((_DWORD *)a2 + 15) == 3;
    *((_DWORD *)a2 + 75) = v12 & 0xFFFFFFFC;
    *((_QWORD *)a2 + 26) = a4;
    v14 = 300;
    if ( !v13 )
    {
      v14 = 270;
    }
    *((_DWORD *)a2 + 54) = a5.x - v14;
    *((_DWORD *)a2 + 55) = a5.y - v14;
    *((_DWORD *)a2 + 56) = v14 + a5.x;
    *((_DWORD *)a2 + 57) = v14 + a5.y;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v15 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x3Fu,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  else if ( (a3 & 0x40004) != 0 )
  {
    LOBYTE(v17) = *((_DWORD *)a2 + 75);
    if ( (v12 & 2) == 0 && !PtInRect((const RECT *)((char *)a2 + 216), a5) )
    {
      v17 |= 2u;
      *((_DWORD *)a2 + 75) = v17;
    }
    if ( (v17 & 2) == 0
      && (v17 & 1) == 0
      && CTouchProcessor::PassedHoldTime(this, *((_DWORD *)a2 + 15), *((_QWORD *)a2 + 26), a4).LowPart )
    {
      *((_DWORD *)a2 + 75) |= 1u;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v18 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x41u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
  else
  {
    *((_QWORD *)a2 + 26) = 0LL;
    *((_DWORD *)a2 + 75) = v12 & 0xFFFFFFFC;
    *(_OWORD *)((char *)a2 + 216) = 0LL;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v16 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v16 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x40u,
        (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
    }
  }
}
