/*
 * XREFs of ?CalcTransform@COffScreenRenderTarget@@IEAAXXZ
 * Callers:
 *     ?UpdateTransformAndTreeBounds@COffScreenRenderTarget@@MEAAXXZ
 *     ?UpdateTransformAndTreeBounds@CVirtualMonitorCaptureRenderTarget@@MEAAXXZ
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?Translate@CMILMatrix@@QEAAXMM@Z
 */

void __fastcall COffScreenRenderTarget::CalcTransform(COffScreenRenderTarget *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdx
  CTransform3D *v6; // rcx
  CMILMatrix *v7; // rdi
  const struct CMILMatrix *Matrix; // rax

  v4 = *((_QWORD *)this + 14);
  if ( v4 && (v6 = (CTransform3D *)*((_QWORD *)this + 25)) != 0LL )
  {
    v7 = (COffScreenRenderTarget *)((char *)this + 216);
    Matrix = CTransform3D::GetMatrix(v6, (const struct D2D_SIZE_F *)(*(_QWORD *)(v4 + 72) + 144LL), 0LL, a4);
    *(_OWORD *)((char *)this + 216) = *(_OWORD *)Matrix;
    *(_OWORD *)((char *)this + 232) = *((_OWORD *)Matrix + 1);
    *(_OWORD *)((char *)this + 248) = *((_OWORD *)Matrix + 2);
    *(_OWORD *)((char *)this + 264) = *((_OWORD *)Matrix + 3);
    *((_DWORD *)this + 70) = *((_DWORD *)Matrix + 16);
  }
  else
  {
    v7 = (COffScreenRenderTarget *)((char *)this + 216);
    *((_DWORD *)this + 54) = 1065353216;
    *(_QWORD *)((char *)this + 220) = 0LL;
    *(_QWORD *)((char *)this + 228) = 0LL;
    *(_QWORD *)((char *)this + 236) = 1065353216LL;
    *(_QWORD *)((char *)this + 244) = 0LL;
    *((_DWORD *)this + 63) = 0;
    *((_QWORD *)this + 32) = 1065353216LL;
    *((_QWORD *)this + 33) = 0LL;
    *((_DWORD *)this + 68) = 0;
    *((_DWORD *)this + 69) = 1065353216;
    *((_BYTE *)this + 281) &= 0xE9u;
    *((_BYTE *)this + 281) |= 0x29u;
    *((_BYTE *)this + 280) = -86;
  }
  CMILMatrix::Translate(v7, *((float *)this + 52), *((float *)this + 53));
}
