/*
 * XREFs of ?AddExclusiveView@CHolographicManager@@QEAA_NPEAVCHolographicExclusiveView@@@Z
 * Callers:
 *     ?ProcessCreate@CHolographicExclusiveView@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_HOLOGRAPHICEXCLUSIVEVIEW_CREATE@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CHolographicManager::AddExclusiveView(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  char v3; // di
  unsigned int Ptr; // eax
  unsigned int v5; // r8d
  CHolographicInteropTaskQueue *v6; // rcx
  signed __int32 v7; // eax
  struct IUnknown *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = a2;
  AcquireSRWLockExclusive(this + 13);
  v3 = 0;
  Ptr = (unsigned int)this[24].Ptr;
  v5 = Ptr + 1;
  if ( Ptr + 1 < Ptr )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_10;
  }
  if ( v5 > HIDWORD(this[23].Ptr) )
  {
    v7 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&this[21], 8u, 1, &v9);
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xC0u, 0LL);
      goto LABEL_10;
    }
  }
  else
  {
    *((_QWORD *)this[21].Ptr + Ptr) = v9;
    LODWORD(this[24].Ptr) = v5;
  }
  ((void (__fastcall *)(struct IUnknown *))v9->lpVtbl->AddRef)(v9);
  v6 = (CHolographicInteropTaskQueue *)this[6].Ptr;
  if ( v6 && LOBYTE(this[30].Ptr) )
  {
    v3 = CHolographicInteropTaskQueue::PostMessageW(v6, 12, (_SLIST_ENTRY *)v9, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_10:
  ReleaseSRWLockExclusive(this + 13);
  return v3;
}
