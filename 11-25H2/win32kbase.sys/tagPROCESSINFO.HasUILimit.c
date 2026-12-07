/*
 * XREFs of ?HasUILimit@tagPROCESSINFO@@QEBA_NK@Z
 * Callers:
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     NtGdiCreateMetafileDC
 *     NtUserGetDC
 *     NtUserSystemParametersInfo
 *     UserGetDesktopDC
 * Callees:
 *     <none>
 */

bool __fastcall tagPROCESSINFO::HasUILimit(tagPROCESSINFO *this, int a2)
{
  int ProcessEffectiveUILimits; // eax
  char v4; // cl

  ProcessEffectiveUILimits = KfGetProcessEffectiveUILimits(*(_QWORD *)this);
  v4 = 0;
  if ( ProcessEffectiveUILimits )
  {
    return (a2 & ProcessEffectiveUILimits) == a2;
  }
  return v4;
}
