/*
 * XREFs of ?_GetCompositeMismatch@CDropListControlBase@@KAJPEAPEAG@Z @ 0x18040E0AC
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x18040CB30 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 *     ?v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18040FA90 (-v_DrawContent@CDropListControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800BE6D0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CDropListControlBase::_GetCompositeMismatch(char **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  LoadStringW(g_hinst, 0x30CAu, Buffer, 64);
  return _AllocString<CTCoAllocPolicy>(v3, v2, Buffer, a1);
}
