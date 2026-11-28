/*
 * XREFs of Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append_0 @ 0x1802322E8
 * Callers:
 *     ?NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z @ 0x1802347B8 (-NameToGuid@Performance@@YAJPEB_WAEAU_GUID@@@Z.c)
 * Callees:
 *     Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append @ 0x1802322AC (Performance--_anonymous_namespace_--Sha1ForNonSecretPurposes--Append.c)
 */

__int64 __fastcall Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append_0(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v6; // rbx
  __int64 result; // rax

  if ( a3 )
  {
    v6 = 0LL;
    do
    {
      result = Performance::_anonymous_namespace_::Sha1ForNonSecretPurposes::Append(a1, *(_BYTE *)(v6 + a2));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v6 != a3 );
  }
  return result;
}
