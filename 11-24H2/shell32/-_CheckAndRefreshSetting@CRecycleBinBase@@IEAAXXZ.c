/*
 * XREFs of ?_CheckAndRefreshSetting@CRecycleBinBase@@IEAAXXZ @ 0x180048578
 * Callers:
 *     ?_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180043A00 (-_WillRecycle@CRecycleBinBase@@IEAAJPEBG@Z.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x1800482F0 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180048530 (-GetMaxCapacity@CRecycleBinBase@@UEAAJPEA_K@Z.c)
 *     ?GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z @ 0x18048D370 (-GetPurgeOnDelete@CRecycleBinBase@@UEAAJPEAH@Z.c)
 *     ?SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z @ 0x18048D7E0 (-SetMaxCapacity@CRecycleBinBase@@UEAAJ_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRecycleBinBase::_CheckAndRefreshSetting(SHGLOBALCOUNTER *this)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(this[27]);
  if ( Value > *((_DWORD *)this + 28) )
  {
    *((_DWORD *)this + 28) = Value;
    CRecycleBinBase::_LoadVolumePolicyAndSettings((CRecycleBinBase *)this);
  }
}
