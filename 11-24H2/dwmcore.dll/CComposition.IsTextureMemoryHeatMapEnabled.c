/*
 * XREFs of ?IsTextureMemoryHeatMapEnabled@CComposition@@QEAA_NXZ
 * Callers:
 *     ?Draw@CContent@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     <none>
 */

bool __fastcall CComposition::IsTextureMemoryHeatMapEnabled(CComposition *this)
{
  int v2; // edx
  _DWORD *v3; // rax

  if ( !*((_DWORD *)this + 1580) )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 1580);
  v3 = 0LL;
  if ( v2 )
  {
    v3 = (_DWORD *)(*((_QWORD *)this + 789) + 24LL * (unsigned int)(v2 - 1));
  }
  return *v3 == 2;
}
