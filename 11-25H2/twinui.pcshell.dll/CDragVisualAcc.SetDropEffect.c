/*
 * XREFs of ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z
 * Callers:
 *     ?OnPlaceModeMoveToInitialPosition@CDragVisualAcc@@UEAAXXZ
 *     ?PlaceModeMouseOver@CDragVisualAcc@@UEAAXUtagPOINT@@@Z
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RaiseDropEffectChangeEvent@CDragVisualAcc@@AEAAXXZ
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 */

void __fastcall CDragVisualAcc::SetDropEffect(IRawElementProviderSimple *this, const unsigned __int16 *a2)
{
  LPVOID *p_lpVtbl; // rsi

  if ( BYTE4(this[2].lpVtbl) )
  {
    p_lpVtbl = (LPVOID *)&this[16].lpVtbl;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)&this[16],
           a2,
           -1) != 2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        p_lpVtbl,
        (__int64)a2,
        0xFFFFFFFFFFFFFFFFuLL);
      CDragVisualAcc::_RaiseDropEffectChangeEvent(this - 4);
    }
  }
}
