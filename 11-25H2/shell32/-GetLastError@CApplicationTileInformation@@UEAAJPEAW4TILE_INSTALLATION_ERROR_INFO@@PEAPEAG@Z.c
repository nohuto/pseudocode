/*
 * XREFs of ?GetLastError@CApplicationTileInformation@@UEAAJPEAW4TILE_INSTALLATION_ERROR_INFO@@PEAPEAG@Z @ 0x180350F50
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::GetLastError(
        CApplicationTileInformation *this,
        enum TILE_INSTALLATION_ERROR_INFO *a2,
        char **a3)
{
  __int64 result; // rax
  __int64 v4; // rdx

  *(_DWORD *)a2 = *((_DWORD *)this + 32);
  result = 0LL;
  *a3 = 0LL;
  v4 = *((_QWORD *)this + 17);
  if ( v4 )
    return _AllocString<CTCoAllocPolicy>((__int64)this, v4, *((const WCHAR **)this + 17), a3);
  return result;
}
