/*
 * XREFs of ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x1801064B4
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180020E24 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801993CB (memcmp_0.c)
 */

__int64 __fastcall Common::String::Equals(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 == a4 )
    return memcmp_0(a1, a3, 2LL * a2) == 0;
  return v4;
}
