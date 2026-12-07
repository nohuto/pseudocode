/*
 * XREFs of ?GetSize@CWICBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     ?GetTransform@CWICBitmapRealization@@UEBA_NPEAVCMILMatrix@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetSize@CWICBitmapWrapper@@UEBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CWICBitmapRealization::GetSize(CWICBitmapRealization *this, _DWORD *a2)
{
  CWICBitmapWrapper *v2; // rcx
  void (*v4)(void); // rax

  v2 = (CWICBitmapWrapper *)*((_QWORD *)this - 7);
  if ( v2 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v2 + 32LL);
    if ( (char *)v4 == (char *)CWICBitmapWrapper::GetSize )
    {
      CWICBitmapWrapper::GetSize(v2, a2);
    }
    else
    {
      v4();
    }
  }
  else
  {
    *a2 = 0;
    a2[1] = 0;
  }
  return (struct D2D_SIZE_U)a2;
}
