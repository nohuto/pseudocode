/*
 * XREFs of ?GetSize@CAtlasBitmapResource@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSize@CRenderTargetBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CAtlasBitmapResource::GetSize(CAtlasBitmapResource *this, _DWORD *a2)
{
  __int64 v2; // rax
  CRenderTargetBitmap *v4; // rcx
  void (*v5)(void); // rax

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    v4 = (CRenderTargetBitmap *)(*(_QWORD *)(v2 + 8) + 8LL);
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 32LL);
    if ( (char *)v5 == (char *)CRenderTargetBitmap::GetSize )
    {
      CRenderTargetBitmap::GetSize(v4, a2);
    }
    else
    {
      v5();
    }
  }
  else
  {
    *a2 = 1;
    a2[1] = 1;
  }
  return (struct D2D_SIZE_U)a2;
}
