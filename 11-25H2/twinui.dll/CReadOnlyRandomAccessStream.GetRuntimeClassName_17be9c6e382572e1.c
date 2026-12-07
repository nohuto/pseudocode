/*
 * XREFs of ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CReadOnlyRandomAccessStream@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall CReadOnlyRandomAccessStream::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CReadOnlyRandomAccessStream::GetRuntimeClassName((CReadOnlyRandomAccessStream *)(a1 - 16), a2);
}
