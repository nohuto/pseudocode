/*
 * XREFs of ?GetApplicationId@CFilePickerController@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall CFilePickerController::GetApplicationId(CFilePickerController *this, unsigned __int16 **a2)
{
  const WCHAR *v2; // r8

  *a2 = 0LL;
  v2 = (const WCHAR *)*((_QWORD *)this + 28);
  if ( v2 )
  {
    return _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, v2, (HSTRING_HEADER *)a2);
  }
  else
  {
    return 0LL;
  }
}
