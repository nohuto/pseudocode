/*
 * XREFs of Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append @ 0x1802322AC
 * Callers:
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append_0 @ 0x1802322E8 (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append_0.c)
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Finish @ 0x180233660 (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Finish.c)
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x1802347B8 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 * Callees:
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Drain @ 0x180233490 (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Drain.c)
 */

__int64 __fastcall Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(__int64 a1, unsigned __int8 a2)
{
  __int64 result; // rax

  result = a2;
  *(_DWORD *)(a1 + 4 * ((unsigned __int64)*(unsigned int *)(a1 + 8) >> 2) + 32) = a2 | (*(_DWORD *)(a1
                                                                                                  + 4 * ((unsigned __int64)*(unsigned int *)(a1 + 8) >> 2)
                                                                                                  + 32) << 8);
  if ( ++*(_DWORD *)(a1 + 8) == 64 )
    return Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Drain();
  return result;
}
