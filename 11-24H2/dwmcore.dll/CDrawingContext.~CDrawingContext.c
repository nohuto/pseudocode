/*
 * XREFs of ??1CDrawingContext@@MEAA@XZ
 * Callers:
 *     ??_ECGlobalDrawingContext@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??1ClipPlaneIterator@@QEAA@XZ
 *     ??1CScopedClipStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::~CDrawingContext(CDrawingContext *this, __int64 a2, __int64 a3)
{
  CD3DDevice *v4; // rcx
  __int64 v5; // rcx

  CDrawingContext::PopAllStacks(this, a2, a3);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 999);
  std::unique_ptr<CVisualTreePath>::~unique_ptr<CVisualTreePath>((void **)this + 996);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawingContext *)((char *)this + 3440));
  ClipPlaneIterator::~ClipPlaneIterator((CDrawingContext *)((char *)this + 3312));
  operator delete(*((void **)this + 410));
  operator delete(*((void **)this + 405));
  operator delete(*((void **)this + 398));
  operator delete(*((void **)this + 395));
  CScopedClipStack::~CScopedClipStack((CDrawingContext *)((char *)this + 744));
  operator delete(*((void **)this + 90));
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 656);
  CLightStack::~CLightStack((CDrawingContext *)((char *)this + 424));
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 360);
  operator delete(*((void **)this + 42));
  operator delete(*((void **)this + 39));
  operator delete(*((void **)this + 36));
  operator delete(*((void **)this + 33));
  v4 = (CD3DDevice *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    CD3DDevice::Release(v4);
  }
  v5 = *((_QWORD *)this + 4);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
