/*
 * XREFs of ?AddHolographicDisplay@CHolographicManager@@QEAA_NPEAVCHolographicDisplay@@@Z
 * Callers:
 *     ?OnChanged@CHolographicDisplay@@AEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?DwmHolographicDisplayAdd_@CompositorTracing@@QEAAXIAEBU_GUID@@@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

char __fastcall CHolographicManager::AddHolographicDisplay(RTL_SRWLOCK *this, struct CHolographicDisplay *a2)
{
  int v2; // ebp
  const struct _GUID *v3; // rbx
  char v5; // di
  CompositorTracing *v6; // rcx
  unsigned int Ptr; // eax
  unsigned int v8; // r8d
  CHolographicInteropTaskQueue *v9; // rcx
  _SLIST_ENTRY *v10; // r8
  signed __int32 v11; // eax
  struct CHolographicDisplay *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v2 = *((_DWORD *)a2 + 24);
  v3 = (const struct _GUID *)((char *)a2 + 100);
  v5 = 0;
  if ( CompositorTracing::IsEnabled() )
  {
    CompositorTracing::Instance();
    CompositorTracing::DwmHolographicDisplayAdd_(v6, v2, v3);
  }
  AcquireSRWLockExclusive(this + 13);
  Ptr = (unsigned int)this[17].Ptr;
  v8 = Ptr + 1;
  if ( Ptr + 1 < Ptr )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_13;
  }
  if ( v8 > HIDWORD(this[16].Ptr) )
  {
    v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&this[14], 8u, 1, &v13);
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0xC0u, 0LL);
      goto LABEL_13;
    }
  }
  else
  {
    *((_QWORD *)this[14].Ptr + Ptr) = v13;
    LODWORD(this[17].Ptr) = v8;
  }
  CMILRefCountImpl::AddReference((struct CHolographicDisplay *)((char *)v13 + 8));
  v9 = (CHolographicInteropTaskQueue *)this[6].Ptr;
  if ( v9 )
  {
    v10 = (_SLIST_ENTRY *)((char *)v13 + 80);
    if ( !v13 )
    {
      v10 = 0LL;
    }
    v5 = CHolographicInteropTaskQueue::PostMessageW(v9, 6, v10, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_13:
  ReleaseSRWLockExclusive(this + 13);
  return v5;
}
