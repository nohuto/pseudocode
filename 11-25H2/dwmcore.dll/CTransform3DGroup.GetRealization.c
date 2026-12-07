/*
 * XREFs of ?GetRealization@CTransform3DGroup@@MEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRealizationWorker@CTransform3DGroup@@IEAAXPEBUD2D_SIZE_F@@PEAVCMILMatrix@@@Z
 */

void __fastcall CTransform3DGroup::GetRealization(
        CTransform3DGroup *this,
        const struct D2D_SIZE_F *a2,
        struct CMILMatrix *a3,
        __int64 a4)
{
  __int64 v4; // rax

  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    *(_OWORD *)a3 = *(_OWORD *)v4;
    *((_OWORD *)a3 + 1) = *(_OWORD *)(v4 + 16);
    *((_OWORD *)a3 + 2) = *(_OWORD *)(v4 + 32);
    *((_OWORD *)a3 + 3) = *(_OWORD *)(v4 + 48);
    *((_DWORD *)a3 + 16) = *(_DWORD *)(v4 + 64);
  }
  else
  {
    CTransform3DGroup::GetRealizationWorker(this, a2, a3, a4);
  }
}
