/*
 * XREFs of ?GetTextureSize@CBitmapRealization@@MEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_SIZE_U __fastcall CBitmapRealization::GetTextureSize(CBitmapRealization *this, __int64 a2)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 10) + 32LL))((char *)this + 80);
  return (struct D2D_SIZE_U)a2;
}
