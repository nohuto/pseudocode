/*
 * XREFs of ??_GCNineGridDrawListBrush@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CoordMap@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCNineGridDrawListBrush@@@Z
 */

CSurfaceDrawListBrush **__fastcall CNineGridDrawListBrush::`scalar deleting destructor'(
        CSurfaceDrawListBrush **this,
        char a2)
{
  struct CNineGridDrawListBrush *v4; // rcx
  struct CObjectCache *ObjectCache; // rax

  CoordMap::~CoordMap((CoordMap *)(this + 14));
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(this + 9);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)this, 576LL);
    }
    else
    {
      ObjectCache = CThreadContext::GetObjectCache(v4);
      if ( *((_DWORD *)ObjectCache + 1) < *(_DWORD *)ObjectCache )
      {
        *this = (CSurfaceDrawListBrush *)*((_QWORD *)ObjectCache + 1);
        ++*((_DWORD *)ObjectCache + 1);
        *((_QWORD *)ObjectCache + 1) = this;
      }
      else
      {
        operator delete(this);
      }
    }
  }
  return this;
}
