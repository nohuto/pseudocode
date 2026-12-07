/*
 * XREFs of ??_ECD2DSharedBuffer@@MEAAPEAXI@Z
 * Callers:
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1PrivateCompositorBuffer@@VCMilObjectDeleter@@@@IEAAKXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 */

CD2DSharedBuffer *__fastcall CD2DSharedBuffer::`vector deleting destructor'(CD2DSharedBuffer *this, char a2)
{
  CResource *v4; // rcx
  HANDLE ProcessHeap; // rax

  *(_QWORD *)this = &CD2DSharedBuffer::`vftable';
  v4 = (CResource *)*((_QWORD *)this + 4);
  if ( v4 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  else
  {
    operator delete(*((void **)this + 2));
  }
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 40LL);
    }
    else
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
  return this;
}
