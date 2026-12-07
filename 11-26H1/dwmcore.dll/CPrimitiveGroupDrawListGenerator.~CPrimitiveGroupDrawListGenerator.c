/*
 * XREFs of ??1CPrimitiveGroupDrawListGenerator@@EEAA@XZ
 * Callers:
 *     ??_GCPrimitiveGroupDrawListGenerator@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@VCDrawListBitmap@@U?$default_delete@$$BY0A@VCDrawListBitmap@@@std@@@std@@QEAA@XZ
 *     ??_GCPrimitiveBuffer@@QEAAPEAXI@Z
 *     ??R?$default_delete@VCRegion@@@std@@QEBAXPEAVCRegion@@@Z
 */

void __fastcall CPrimitiveGroupDrawListGenerator::~CPrimitiveGroupDrawListGenerator(
        CPrimitiveGroupDrawListGenerator *this)
{
  void **v2; // rcx
  void **v3; // rcx
  FastRegion::CRegion **v4; // rdx

  *(_QWORD *)this = &CPrimitiveGroupDrawListGenerator::`vftable';
  v2 = (void **)*((_QWORD *)this + 2);
  if ( v2 )
  {
    CPrimitiveBuffer::`scalar deleting destructor'(v2);
  }
  v3 = (void **)*((_QWORD *)this + 3);
  if ( v3 )
  {
    CPrimitiveBuffer::`scalar deleting destructor'(v3);
  }
  v4 = (FastRegion::CRegion **)*((_QWORD *)this + 12);
  if ( v4 )
  {
    std::default_delete<CRegion>::operator()((__int64)v3, v4);
  }
  std::unique_ptr<CDrawListBitmap [0]>::~unique_ptr<CDrawListBitmap [0]>((__int64 *)this + 11);
  std::unique_ptr<CDrawListBitmap [0]>::~unique_ptr<CDrawListBitmap [0]>((__int64 *)this + 10);
}
