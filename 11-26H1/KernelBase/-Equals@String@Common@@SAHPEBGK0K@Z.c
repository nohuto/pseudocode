/*
 * XREFs of ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180109B74
 * Callers:
 *     ?CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z @ 0x180006C34 (-CaseInsensitiveEquals@String@Common@@SAHPEBGK0K@Z.c)
 * Callees:
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 */

_BOOL8 __fastcall Common::String::Equals(
        const unsigned __int16 *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        int a4)
{
  return a2 == a4 && !memcmp_0(a1, a3, 2LL * a2);
}
