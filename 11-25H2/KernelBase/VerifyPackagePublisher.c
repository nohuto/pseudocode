/*
 * XREFs of VerifyPackagePublisher @ 0x180112C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall VerifyPackagePublisher(unsigned __int16 *a1, _DWORD *a2)
{
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::VerifyPackagePublisher(
           a1,
           a2);
}
