/*
 * XREFs of ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?EndQFrameNodeDeferment@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@PEAUCPointerInfoNode@@PEAUCPointerInputFrame@@_K@Z
 *     ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?TrackCoalesceOnArrival@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessQFrameNode(
        PERESOURCE *this,
        struct CPointerQFrame *a2,
        const struct CPointerInputFrame *a3,
        struct CPointerInfoNode *a4)
{
  char v7; // bl
  char v8; // dl
  char v9; // r8
  BOOL v10; // eax
  int v11; // edx
  __int64 v12; // rcx
  __int16 v13; // r8
  PERESOURCE *v14; // r9
  int v15; // r10d
  int v16; // r12d
  unsigned int *v17; // rdi
  unsigned int *v18; // rbp
  unsigned int v19; // edx
  int v20; // ecx
  char v21; // dl
  int v22; // eax
  int CanCoalesceNodeWithPrevious; // eax
  __int64 v24; // rcx
  unsigned int v26; // [rsp+88h] [rbp+10h] BYREF

  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x46u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
  v10 = CPointerInfoNode::IsForManipulationThread(a4);
  if ( !v10 || (v16 = 1, (*((_DWORD *)a4 + 1) & 0x200) != 0) )
  {
    v16 = v15;
  }
  if ( (v11 || v10 && (v13 & 0x400) != 0) && !v16 )
  {
    CTouchProcessor::ProcessEnterLeave(v14, a3, a4);
  }
  v17 = (unsigned int *)((char *)a2 + 140);
  v18 = (unsigned int *)((char *)a2 + 140);
  v19 = *((_DWORD *)a2 + 35);
  if ( (v19 & 1) != 0 && v16 )
  {
    v19 &= ~1u;
    *((_DWORD *)a2 + 36) = 22;
    *v17 = v19;
    v18 = (unsigned int *)((char *)a2 + 140);
  }
  if ( (v19 & 1) != 0 )
  {
    if ( (*(_DWORD *)a4 & 1) == 0 )
    {
      CTouchProcessor::TrackCoalesceOnArrival(v12, (__int64)a2, 2LL);
      *v17 &= ~1u;
      v19 = *v17;
    }
    if ( (v19 & 1) != 0 )
    {
      v22 = *(_DWORD *)a4;
      if ( (*(_DWORD *)a4 & 8) != 0 || (v22 & 0x10) != 0 || (v22 & 0x40) != 0 || (v22 & 0x20) != 0 )
      {
        CTouchProcessor::TrackCoalesceOnArrival(v12, (__int64)a2, 16LL);
        *v18 &= ~1u;
        v19 = *v18;
      }
    }
  }
  v20 = v19;
  if ( (v19 & 8) == 0 && (*(_DWORD *)a4 & 0x100000) != 0 && !v16 )
  {
    CTouchProcessor::TrackCoalesceOnArrival(v19, (__int64)a2, 9LL);
    v20 = *((_DWORD *)a2 + 35) | 8;
    *((_DWORD *)a2 + 35) = v20;
  }
  if ( (v20 & 1) == 0 || (v20 & 8) != 0 )
  {
    v20 &= ~2u;
    *((_DWORD *)a2 + 35) = v20;
  }
  if ( (v20 & 2) != 0 )
  {
    v26 = 1;
    CanCoalesceNodeWithPrevious = CTouchProcessor::CanCoalesceNodeWithPrevious(
                                    this,
                                    a3,
                                    a4,
                                    0LL,
                                    a2,
                                    (enum CPointerCoalesce *)&v26);
    v24 = (2 * CanCoalesceNodeWithPrevious) ^ (*((_DWORD *)a2 + 35) ^ (2 * CanCoalesceNodeWithPrevious)) & 0xFFFFFFFD;
    *((_DWORD *)a2 + 35) = v24;
    if ( (v24 & 2) == 0 )
    {
      CTouchProcessor::TrackCoalesceOnArrival(v24, (__int64)a2, v26);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v7 = 0;
  }
  if ( v21 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v21,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x47u,
      (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
  }
}
