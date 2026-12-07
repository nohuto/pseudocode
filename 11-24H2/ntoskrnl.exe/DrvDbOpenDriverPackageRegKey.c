/*
 * XREFs of DrvDbOpenDriverPackageRegKey
 * Callers:
 *     DrvDbDispatchDriverPackage
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbSetDriverPackageMappedProperty
 * Callees:
 *     DrvDbOpenObjectRegKey
 */

__int64 __fastcall DrvDbOpenDriverPackageRegKey(
        __int64 *a1,
        __int64 a2,
        ACCESS_MASK a3,
        char a4,
        HANDLE *a5,
        ULONG *a6)
{
  return DrvDbOpenObjectRegKey(a1, 0LL, 2u, a2, a3, a4, a5, a6, 0LL);
}
