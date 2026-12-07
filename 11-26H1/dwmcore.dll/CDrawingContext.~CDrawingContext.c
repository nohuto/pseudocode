/*
 * XREFs of ??1CDrawingContext@@MEAA@XZ
 * Callers:
 *     ??_ECGlobalDrawingContext@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1?$unique_ptr@VCVisualTreePath@@U?$default_delete@VCVisualTreePath@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??1ClipPlaneIterator@@QEAA@XZ
 *     ??1CScopedClipStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 */

void __fastcall CDrawingContext::~CDrawingContext(CDrawingContext *this)
{
  CD3DDevice *v2; // rcx

  CDrawingContext::PopAllStacks(this);
  FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)this + 999);
  std::unique_ptr<CVisualTreePath>::~unique_ptr<CVisualTreePath>((__int64 **)this + 996);
  CDrawListEntryBuilder::~CDrawListEntryBuilder((CDrawingContext *)((char *)this + 3440));
  ClipPlaneIterator::~ClipPlaneIterator((CDrawingContext *)((char *)this + 3304));
  operator delete(*((void **)this + 409));
  operator delete(*((void **)this + 404));
  operator delete(*((void **)this + 397));
  operator delete(*((void **)this + 394));
  CScopedClipStack::~CScopedClipStack((CDrawingContext *)((char *)this + 736));
  operator delete(*((void **)this + 89));
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 648);
  CLightStack::~CLightStack((CDrawingContext *)((char *)this + 416));
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)this + 352);
  operator delete(*((void **)this + 41));
  operator delete(*((void **)this + 38));
  operator delete(*((void **)this + 35));
  operator delete(*((void **)this + 32));
  v2 = (CD3DDevice *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CD3DDevice::Release(v2);
  }
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)this + 3);
}
