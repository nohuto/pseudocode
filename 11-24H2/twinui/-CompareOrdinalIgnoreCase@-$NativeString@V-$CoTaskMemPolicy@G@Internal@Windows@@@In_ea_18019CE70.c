/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x18019CE70
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x18019CF10 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 *     ?ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@@_NPEAPEAU3@@Z @ 0x18038B470 (-ValidateCallingAppAndGetItsCurrentWindowForFlow@ApiPolicyChecker@CallerIdentity@@YAJPEAUHWND__@.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  const WCHAR *v4; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  v3 = -1LL;
  if ( v2 != -1 )
  {
    v4 = *(const WCHAR **)a2;
    LODWORD(v3) = v2;
    if ( v4 )
      return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               a1,
               v4,
               v3);
LABEL_7:
    v4 = &pszDefault;
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             a1,
             v4,
             v3);
  }
  if ( !*(_QWORD *)a2 )
  {
    LODWORD(v3) = 0;
    goto LABEL_7;
  }
  do
    ++v3;
  while ( *(_WORD *)(*(_QWORD *)a2 + 2 * v3) );
  v4 = *(const WCHAR **)a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           a1,
           v4,
           v3);
}
