/*
 * XREFs of ??0CCursorState@@QEAA@XZ
 * Callers:
 *     ?EnsureCursorState@CCursorManager@@AEAAJ_KPEAPEAVCCursorState@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0?$CMILCOMBaseT@UID2D1SimplifiedGeometrySink@@U1@VCMilObjectDeleter@@@@IEAA@XZ
 *     ??0?$shared_ptr@VShapeData@CCursorState@@@std@@QEAA@XZ
 *     ??0?$vector@PEAVCTransform3D@@V?$allocator@PEAVCTransform3D@@@std@@@std@@QEAA@XZ
 */

CCursorState *__fastcall CCursorState::CCursorState(CCursorState *this)
{
  int v2; // edx
  _QWORD *v3; // rax
  CCursorState *result; // rax

  CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>::CMILCOMBaseT<ID2D1SimplifiedGeometrySink,ID2D1SimplifiedGeometrySink,CMilObjectDeleter>((__int64)this);
  *((_QWORD *)this + 3) = 10LL;
  *(_QWORD *)this = &CCursorState::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 8) = 1065353216;
  *((_DWORD *)this + 9) = -1073741569;
  std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>((_QWORD *)this + 5);
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_WORD *)this + 44) = 0;
  *((_BYTE *)this + 90) = 0;
  std::vector<CTransform3D *>::vector<CTransform3D *>((_QWORD *)this + 12);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 44) = v2;
  std::shared_ptr<CCursorState::ShapeData>::shared_ptr<CCursorState::ShapeData>((_QWORD *)this + 23);
  *((_DWORD *)this + 50) = 0;
  *(_OWORD *)((char *)this + 204) = 0LL;
  *(_QWORD *)((char *)this + 220) = 0LL;
  std::vector<CTransform3D *>::vector<CTransform3D *>((_QWORD *)this + 29);
  *((_DWORD *)this + 64) = 0;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v3 = std::_Allocate<16,std::_Default_allocate_traits>(0x50uLL);
  *v3 = v3;
  v3[1] = v3;
  *((_QWORD *)this + 33) = v3;
  result = this;
  *((_QWORD *)this + 35) = g_qpcFrequency.QuadPart / 0x14uLL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  return result;
}
