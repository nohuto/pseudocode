/*
 * XREFs of ?IsValidUseAsSwapChain@CBitmapRealization@@MEBA_NXZ
 * Callers:
 *     ?IsValidUseAsSwapChain@CDxHandleBitmapRealization@@UEBA_NXZ
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

bool __fastcall CBitmapRealization::IsValidUseAsSwapChain(CBitmapRealization *this)
{
  int v2; // eax
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Log_Hr(
    retaddr,
    116LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\bitmaps/BitmapRealization.h",
    (const char *)0x8007029CLL);
  result = 0;
  if ( *((int *)this + 62) >= 2 )
  {
    v2 = *((_DWORD *)this + 75);
    if ( v2 == 2 || v2 == 3 )
    {
      return 1;
    }
  }
  return result;
}
