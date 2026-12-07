/*
 * XREFs of ?FlushChannels@CComposition@@QEAAXXZ
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?IsCaptureBitsResponsePending@CLegacySurfaceManager@@QEBA_NXZ
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?SignalFinishedFlush@CChannelContext@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CComposition::FlushChannels(CComposition *this)
{
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax
  char IsCaptureBitsResponsePending; // al
  void *v5; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v7; // rbp
  __int64 v8; // rsi
  CChannelContext *v9; // rdi

  v2 = *((_QWORD *)this + 83);
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 56LL);
  if ( (char *)v3 == (char *)CGlobalSurfaceManager::IsCaptureBitsResponsePending )
  {
    IsCaptureBitsResponsePending = CLegacySurfaceManager::IsCaptureBitsResponsePending((CLegacySurfaceManager *)(v2 + 152));
  }
  else
  {
    IsCaptureBitsResponsePending = v3();
  }
  if ( !IsCaptureBitsResponsePending )
  {
    if ( *((_DWORD *)this + 242) )
    {
      v7 = *((unsigned int *)this + 242);
      v8 = 0LL;
      do
      {
        v9 = *(CChannelContext **)(v8 + *((_QWORD *)this + 118));
        CChannelContext::SignalFinishedFlush(v9);
        CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v9);
        v8 += 8LL;
        --v7;
      }
      while ( v7 );
    }
    v5 = (void *)*((_QWORD *)this + 118);
    *((_DWORD *)this + 242) = 0;
    if ( v5 != *((void **)this + 119) )
    {
      if ( v5 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v5);
      }
      *((_QWORD *)this + 118) = *((_QWORD *)this + 119);
      *((_DWORD *)this + 241) = *((_DWORD *)this + 240);
    }
  }
}
