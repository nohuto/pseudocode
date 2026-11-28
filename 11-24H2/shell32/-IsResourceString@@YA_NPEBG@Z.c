/*
 * XREFs of ?IsResourceString@@YA_NPEBG@Z @ 0x1800F88B8
 * Callers:
 *     ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z @ 0x1800F868C (-TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEAPEAG@Z.c)
 *     ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1804DBDBC (-ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsResourceString(LPCWCH lpString2)
{
  return CompareStringOrdinal(L"ms-resource://", 12, lpString2, 12, 1) == 2;
}
