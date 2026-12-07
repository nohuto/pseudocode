/*
 * XREFs of ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 * Callers:
 *     ?DetachFromChannel@CHolographicInteropTexture@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     ?DwmHolographicInteropTextureRemove_@CompositorTracing@@QEAAXI@Z
 *     ?Instance@CompositorTracing@@KAPEAV1@XZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     memmove_0
 */

void __fastcall CHolographicManager::RemoveInteropTexture(RTL_SRWLOCK *this, struct CHolographicInteropTexture *a2)
{
  RTL_SRWLOCK *v2; // rbx
  struct CHolographicInteropTexture **i; // rcx
  CHolographicInteropTaskQueue *Ptr; // rcx
  int v7; // esi
  CompositorTracing *v8; // rcx

  v2 = this + 13;
  AcquireSRWLockExclusive(this + 13);
  for ( i = (struct CHolographicInteropTexture **)this[18].Ptr; i != this[19].Ptr; ++i )
  {
    if ( *i == a2 )
    {
      memmove_0(i, i + 1, (char *)this[19].Ptr - (char *)(i + 1));
      this[19].Ptr = (char *)this[19].Ptr - 8;
      Ptr = (CHolographicInteropTaskQueue *)this[6].Ptr;
      if ( Ptr && LOBYTE(this[30].Ptr) )
      {
        CHolographicInteropTaskQueue::PostMessageW(
          Ptr,
          3,
          (_SLIST_ENTRY *)(((unsigned __int64)a2 + 80) & -(__int64)(a2 != 0LL)),
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v7 = *((_DWORD *)a2 + 524);
      if ( CompositorTracing::IsEnabled() )
      {
        CompositorTracing::Instance();
        CompositorTracing::DwmHolographicInteropTextureRemove_(v8, v7);
      }
      CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(a2);
      break;
    }
  }
  ReleaseSRWLockExclusive(v2);
}
