/*
 * XREFs of ?ComputeCursorRenderTransform@COffScreenRenderTarget@@MEBA_NPEBVCVisual@@PEAVCMILMatrix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 */

char __fastcall COffScreenRenderTarget::ComputeCursorRenderTransform(
        COffScreenRenderTarget *this,
        const struct CVisual *a2,
        struct CMILMatrix *a3)
{
  const struct CVisualTree *DesktopTree; // rax
  int v8; // eax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // [rsp+38h] [rbp-49h] BYREF
  __int128 v13; // [rsp+48h] [rbp-39h]
  __int128 v14; // [rsp+58h] [rbp-29h]
  __int128 v15; // [rsp+68h] [rbp-19h]
  int v16; // [rsp+78h] [rbp-9h]
  _OWORD v17[4]; // [rsp+88h] [rbp+7h] BYREF
  int v18; // [rsp+C8h] [rbp+47h]

  v18 = 0;
  DesktopTree = CVisual::GetDesktopTree(*(CVisual **)(*((_QWORD *)this + 14) + 72LL));
  if ( (int)CVisual::GetWorldTransform(a2, DesktopTree, (struct CMILMatrix *)v17, 0LL, 0LL) < 0 )
  {
    return 0;
  }
  v12 = v17[0];
  v16 = v18;
  v13 = v17[1];
  v14 = v17[2];
  v15 = v17[3];
  CMILMatrix::Multiply((CMILMatrix *)&v12, (COffScreenRenderTarget *)((char *)this + 308));
  v8 = v16;
  v9 = v13;
  *(_OWORD *)a3 = v12;
  v10 = v14;
  *((_OWORD *)a3 + 1) = v9;
  v11 = v15;
  *((_OWORD *)a3 + 2) = v10;
  *((_OWORD *)a3 + 3) = v11;
  *((_DWORD *)a3 + 16) = v8;
  return 1;
}
