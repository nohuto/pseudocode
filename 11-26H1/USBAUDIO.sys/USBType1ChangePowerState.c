/*
 * XREFs of USBType1ChangePowerState
 * Callers:
 *     <none>
 * Callees:
 *     USBHwDataPipeReset
 *     USBHwSelectStreamingAudioInterface
 *     USBType1SetSampleRate
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall USBType1ChangePowerState(__int64 a1, int a2)
{
  __int64 v2; // r14
  int v5; // edi
  __int64 v6; // r15
  char v7; // si
  char v8; // dl
  int v9; // ebx
  int v10; // ebx
  KIRQL v11; // al
  __int64 v12; // rax
  int v13; // edx
  __int64 v15; // [rsp+20h] [rbp-68h]

  v2 = *(_QWORD *)(a1 + 16);
  v5 = -1073741584;
  v6 = *(_QWORD *)(v2 + 144);
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v15,
      8u,
      0x1Cu,
      (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
  }
  v9 = a2 - 1;
  if ( v9 )
  {
    v10 = v9 - 1;
    if ( !v10 || (unsigned int)(v10 - 1) <= 1 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      *(_BYTE *)(v2 + 45) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v11);
      v5 = USBHwDataPipeReset((PKSPIN)a1);
      if ( v5 >= 0 )
      {
        return (unsigned int)USBHwSelectStreamingAudioInterface((PKSPIN)a1, *(unsigned __int8 **)(v6 + 144));
      }
    }
  }
  else
  {
    v5 = USBHwSelectStreamingAudioInterface((PKSPIN)a1, *(unsigned __int8 **)(v6 + 136));
    if ( v5 >= 0 )
    {
      v12 = *(_QWORD *)(v2 + 152);
      if ( *(_BYTE *)(v12 + 112) )
      {
        v13 = *(_DWORD *)(v12 + 880);
      }
      else
      {
        v13 = *(_DWORD *)(v2 + 104);
      }
      v5 = USBType1SetSampleRate((PKSPIN)a1, v13);
      if ( v5 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v7 = 0;
        }
        if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qd(
            WPP_GLOBAL_Control->Logger,
            v7,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v15,
            8u,
            0x1Eu,
            (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          v15,
          8u,
          0x1Du,
          (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
      }
    }
  }
  return (unsigned int)v5;
}
