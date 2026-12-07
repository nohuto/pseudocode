/*
 * XREFs of ?SetCurrentRegion@PWSLayoutParser@@UEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z
 */

__int64 __fastcall PWSLayoutParser::SetCurrentRegion(__int64 a1, __int64 *a2)
{
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (LPVOID *)(a1 + 144),
           a2);
}
