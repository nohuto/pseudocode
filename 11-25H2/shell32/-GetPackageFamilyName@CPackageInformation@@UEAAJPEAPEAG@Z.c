/*
 * XREFs of ?GetPackageFamilyName@CPackageInformation@@UEAAJPEAPEAG@Z @ 0x1803511A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CPackageInformation::GetPackageFamilyName(CPackageInformation *this, char **a2)
{
  __int64 result; // rax
  const WCHAR *v3; // r8

  result = 2147549183LL;
  *a2 = 0LL;
  v3 = (const WCHAR *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    if ( *v3 )
      return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v3, a2);
  }
  return result;
}
