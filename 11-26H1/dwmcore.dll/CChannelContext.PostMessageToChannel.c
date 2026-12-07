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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CChannelContext::PostMessageToChannel(CChannelContext *this, const struct MIL_MESSAGE *a2)
{
  int v2; // ebp
  HANDLE ProcessHeap; // rax
  char *v6; // rax
  char *v7; // rbx
  signed __int32 v8; // eax
  unsigned int v9; // edi
  HANDLE v10; // rax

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
    v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 7) + 8LL))(*((_QWORD *)this + 7), v7);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xB0u, 0LL);
    }
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v7);
  }
  else
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Du, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xA8u, 0LL);
  }
  return v9;
}
