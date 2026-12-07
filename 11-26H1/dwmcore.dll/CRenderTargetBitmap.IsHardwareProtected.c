/*
 * XREFs of ?IsHardwareProtected@CRenderTargetBitmap@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CRenderTargetBitmap::IsHardwareProtected(CRenderTargetBitmap *this)
{
  __int64 v1; // rcx
  char v2; // bl

  v1 = *((_QWORD *)this + 5);
  v2 = 0;
  if ( v1 )
  {
    return (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1) != 0;
  }
  return v2;
}
