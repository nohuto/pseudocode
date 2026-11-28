/*
 * XREFs of ?StartsWith@String@Common@@SAHPEBG_K01@Z @ 0x180125B40
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall Common::String::StartsWith(
        const unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3)
{
  return a2 >= 4 && *(_QWORD *)a1 == 0x5C003F005C005CLL;
}
