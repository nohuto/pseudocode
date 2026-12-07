/*
 * XREFs of ?RemoveHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 * Callers:
 *     ?DetachFromChannel@CHolographicDisplay@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     ?DwmHolographicDisplayRemove_@CompositorTracing@@QEAAXI@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::RemoveHolographicDisplay(RTL_SRWLOCK *this, struct CHolographicDisplay *a2)
{
  int v4; // ebx
  CompositorTracing *v5; // rcx
  unsigned int Ptr; // edx
  __int64 v7; // rcx
  struct CHolographicDisplay **i; // r8
  CHolographicInteropTaskQueue *v9; // rcx

  if ( a2 )
  {
    v4 = *((_DWORD *)a2 + 24);
    if ( CompositorTracing::IsEnabled() )
    {
      CompositorTracing::Instance();
      CompositorTracing::DwmHolographicDisplayRemove_(v5, v4);
    }
  }
  AcquireSRWLockExclusive(this + 13);
  Ptr = (unsigned int)this[17].Ptr;
  v7 = 0LL;
  for ( i = (struct CHolographicDisplay **)this[14].Ptr; (unsigned int)v7 < Ptr; v7 = (unsigned int)(v7 + 1) )
  {
    if ( a2 == i[v7] )
    {
      break;
    }
  }
  if ( (unsigned int)v7 < Ptr )
  {
    while ( (unsigned int)v7 < Ptr - 1 )
    {
      i[v7] = i[(unsigned int)(v7 + 1)];
      v7 = (unsigned int)(v7 + 1);
      Ptr = (unsigned int)this[17].Ptr;
    }
    LODWORD(this[17].Ptr) = Ptr - 1;
    v9 = (CHolographicInteropTaskQueue *)this[6].Ptr;
    if ( v9 )
    {
      CHolographicInteropTaskQueue::PostMessageW(
        v9,
        7,
        (_SLIST_ENTRY *)(((unsigned __int64)a2 + 80) & -(__int64)(a2 != 0LL)),
        0LL,
        0LL,
        0LL,
        0LL);
    }
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(a2);
  }
  ReleaseSRWLockExclusive(this + 13);
}
