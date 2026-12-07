/*
 * XREFs of ??1CNineGridDrawListBrush@@UEAA@XZ
 * Callers:
 *     ??1?$unique_ptr@VCNineGridDrawListBrush@@U?$default_delete@VCNineGridDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??_GCNineGridDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 * Callees:
 *     ??1CoordMap@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CNineGridDrawListBrush::~CNineGridDrawListBrush(CNineGridDrawListBrush *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  CoordMap::~CoordMap((CNineGridDrawListBrush *)((char *)this + 112));
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 9);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
  }
}
