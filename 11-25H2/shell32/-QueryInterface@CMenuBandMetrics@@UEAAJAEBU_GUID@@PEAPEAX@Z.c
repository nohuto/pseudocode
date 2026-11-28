/*
 * XREFs of ?QueryInterface@CMenuBandMetrics@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180566C40
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800BC750 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 */

__int64 __fastcall CMenuBandMetrics::QueryInterface(CMenuBandMetrics *this, const struct _GUID *a2, void **a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9
  const GUID *v5; // r10

  if ( IsEqualGUID(a2, &IID_IUnknown) || IsEqualGUID(v5, &stru_1806B8B28) )
  {
    *v3 = v4;
    ++*(_DWORD *)(v4 + 116);
    return 0LL;
  }
  else
  {
    *v3 = 0LL;
    return 2147500037LL;
  }
}
