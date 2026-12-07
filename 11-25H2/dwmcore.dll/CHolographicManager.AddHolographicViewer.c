/*
 * XREFs of ?AddHolographicViewer@CHolographicManager@@QEAA_NPEAVCHolographicViewer@@@Z
 * Callers:
 *     ?OnChanged@CHolographicViewer@@AEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?DwmHolographicViewerAdd_@CompositorTracing@@QEAAXIK@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

char __fastcall CHolographicManager::AddHolographicViewer(RTL_SRWLOCK *this, struct CHolographicViewer *a2)
{
  int v3; // ebx
  char v4; // di
  CompositorTracing *v5; // rcx
  unsigned int Ptr; // eax
  unsigned int v7; // r8d
  CHolographicInteropTaskQueue *v8; // rcx
  _SLIST_ENTRY *v9; // r8
  signed __int32 v10; // eax
  __m128i v12; // [rsp+40h] [rbp-58h]
  struct CHolographicViewer *v13; // [rsp+A8h] [rbp+10h] BYREF

  v13 = a2;
  v12 = *(__m128i *)((char *)a2 + 124);
  v3 = *((_DWORD *)a2 + 22);
  v4 = 0;
  if ( CompositorTracing::IsEnabled() )
  {
    CompositorTracing::Instance();
    CompositorTracing::DwmHolographicViewerAdd_(v5, v3, _mm_cvtsi128_si32(_mm_srli_si128(v12, 12)));
  }
  AcquireSRWLockExclusive(this + 13);
  Ptr = (unsigned int)this[28].Ptr;
  v7 = Ptr + 1;
  if ( Ptr + 1 < Ptr )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_13;
  }
  if ( v7 > HIDWORD(this[27].Ptr) )
  {
    v10 = DynArrayImpl<0>::AddMultipleAndSet((__int64)&this[25], 8u, 1, &v13);
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xC0u, 0LL);
      goto LABEL_13;
    }
  }
  else
  {
    *((_QWORD *)this[25].Ptr + Ptr) = v13;
    LODWORD(this[28].Ptr) = v7;
  }
  CMILRefCountImpl::AddReference((struct CHolographicViewer *)((char *)v13 + 8));
  v8 = (CHolographicInteropTaskQueue *)this[6].Ptr;
  if ( v8 )
  {
    v9 = (_SLIST_ENTRY *)((char *)v13 + 72);
    if ( !v13 )
    {
      v9 = 0LL;
    }
    v4 = CHolographicInteropTaskQueue::PostMessageW(v8, 24, v9, 0LL, 0LL, 0LL, 0LL);
  }
LABEL_13:
  ReleaseSRWLockExclusive(this + 13);
  return v4;
}
