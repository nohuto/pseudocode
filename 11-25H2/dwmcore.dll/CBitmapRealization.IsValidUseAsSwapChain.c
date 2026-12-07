/*
 * XREFs of ?IsValidUseAsSwapChain@CBitmapRealization@@MEBA_NXZ
 * Callers:
 *     ?IsValidUseAsSwapChain@CDxHandleBitmapRealization@@UEBA_NXZ
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

char __fastcall CBitmapRealization::IsValidUseAsSwapChain(CBitmapRealization *this)
{
  char v2; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Log_Hr(
    retaddr,
    121LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\bitmaps/BitmapRealization.h",
    (const char *)0x8007029CLL);
  if ( *((int *)this + 62) < 2 )
  {
    return 0;
  }
  v2 = 1;
  if ( (unsigned int)(*((_DWORD *)this + 75) - 2) > 1 )
  {
    return 0;
  }
  return v2;
}
