/*
 * XREFs of ?DoesApplicationIdMatch@CApplicationTileInformation@@UEAAJPEBG@Z @ 0x180349820
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18034AF68 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 */

__int64 __fastcall CApplicationTileInformation::DoesApplicationIdMatch(LPCWCH *this, const unsigned __int16 *a2)
{
  int v4; // r8d

  v4 = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)this);
  if ( v4 >= 0 )
    return CompareStringOrdinal(this[6], -1, a2, -1, 1) != 2;
  return (unsigned int)v4;
}
