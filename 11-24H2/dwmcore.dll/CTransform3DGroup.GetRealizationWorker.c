/*
 * XREFs of ?GetRealizationWorker@CTransform3DGroup@@IEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?BreakLinksForCycles@CTransform3DGroup@@MEAAXXZ
 *     ?GetRealization@CTransform3DGroup@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callees:
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 */

void __fastcall CTransform3DGroup::GetRealizationWorker(
        CTransform3DGroup *this,
        const struct D2D_SIZE_F *a2,
        struct CMILMatrix *a3,
        __int64 a4)
{
  char v7; // al
  int v8; // eax
  CTransform3D **v9; // rbp
  CTransform3D **i; // rdi
  __m128 *Matrix; // rax

  *(_QWORD *)a3 = 1065353216LL;
  *((_QWORD *)a3 + 1) = 0LL;
  *((_DWORD *)a3 + 4) = 0;
  *(_QWORD *)((char *)a3 + 20) = 1065353216LL;
  *(_QWORD *)((char *)a3 + 28) = 0LL;
  *((_DWORD *)a3 + 9) = 0;
  *((_QWORD *)a3 + 5) = 1065353216LL;
  *((_QWORD *)a3 + 6) = 0LL;
  *((_DWORD *)a3 + 14) = 0;
  *((_DWORD *)a3 + 15) = 1065353216;
  v7 = *((_BYTE *)a3 + 65) & 0xE9;
  *((_BYTE *)a3 + 64) = -86;
  *((_BYTE *)a3 + 65) = v7 | 0x29;
  v8 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v8 + 2)) & 6;
  if ( (((unsigned __int8)v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(v8 + 2)) & 6) & 6) == 2 )
  {
    v9 = (CTransform3D **)*((_QWORD *)this + 21);
    for ( i = (CTransform3D **)*((_QWORD *)this + 20); i != v9; ++i )
    {
      Matrix = (__m128 *)CTransform3D::GetMatrix(*i, a2, (__int64)a3, a4);
      CMILMatrix::Multiply((__m128 *)a3, Matrix);
    }
  }
  *((_DWORD *)this + 10) ^= (*((_DWORD *)this + 10) ^ (2 * (*((_DWORD *)this + 10) >> 1) - 2)) & 6;
}
