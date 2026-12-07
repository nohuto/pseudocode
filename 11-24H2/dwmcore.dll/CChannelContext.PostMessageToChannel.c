/*
 * XREFs of ?PostMessageToChannel@CChannelContext@@QEAAJPEBUMIL_MESSAGE@@@Z
 * Callers:
 *     ?NotifyHelper@CComposition@@QEAAJPEAUMIL_MESSAGE@@@Z
 *     ?OnPresentComplete@CAsyncFlushResponse@@UEAAJXZ
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?SendResponse@CaptureBitsResponse@@UEAAJJ@Z
 *     ?SendResponse@MagnifierCaptureBitsResponse@@UEAAJJ@Z
 *     ?SendResponseWorker@CAsyncFlushResponse@@CAJPEAVCChannelContext@@IJ@Z
 *     ?SignalFinishedFlush@CChannelContext@@QEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageToClient@CInternalMilCmdConnection@@UEAAJPEBUUCE_RDP_HEADER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CChannelContext::PostMessageToChannel(CChannelContext *this, const struct MIL_MESSAGE *a2)
{
  int v2; // ebp
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  char *v7; // rbx
  RTL_SRWLOCK *v8; // rcx
  __int64 (__fastcall *v9)(RTL_SRWLOCK *, const struct UCE_RDP_HEADER *); // rax
  signed __int32 v10; // eax
  unsigned int v11; // edi
  HANDLE v13; // rax

  v2 = *(_DWORD *)a2;
  ProcessHeap = GetProcessHeap();
  v6 = (char *)HeapAlloc(ProcessHeap, 0, 0x44uLL);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0x44uLL);
    *(_DWORD *)v7 = 10;
    *((_DWORD *)v7 + 1) = 68;
    *((_DWORD *)v7 + 10) = v2;
    *(_OWORD *)(v7 + 40) = *(_OWORD *)a2;
    *((_QWORD *)v7 + 7) = *((_QWORD *)a2 + 2);
    *((_DWORD *)v7 + 16) = *((_DWORD *)a2 + 6);
    *((_DWORD *)v7 + 4) = *((_DWORD *)this + 6);
    v8 = (RTL_SRWLOCK *)*((_QWORD *)this + 7);
    v9 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct UCE_RDP_HEADER *))*((_QWORD *)v8->Ptr + 1);
    if ( v9 == CInternalMilCmdConnection::PostMessageToClient )
    {
      v10 = CInternalMilCmdConnection::PostMessageToClient(v8, (const struct UCE_RDP_HEADER *)v7);
    }
    else
    {
      v10 = v9(v8, (const struct UCE_RDP_HEADER *)v7);
    }
    v11 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xAEu, 0LL);
    }
  }
  else
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Du, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xA6u, 0LL);
    v7 = 0LL;
  }
  if ( v7 )
  {
    v13 = GetProcessHeap();
    HeapFree(v13, 0, v7);
  }
  return v11;
}
