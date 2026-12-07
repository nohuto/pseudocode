/*
 * XREFs of ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z
 */

__int64 __fastcall CAutoPlayDirect::DirectForVolume(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  int v2; // ebx

  v2 = -2147483634;
  if ( !CAutoPlayParams::_pszDirectVolume && !CAutoPlayParams::_hwndDirectHasForeground )
  {
    v2 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, (char **)&CAutoPlayParams::_pszDirectVolume);
    if ( v2 >= 0 )
    {
      v2 = CreateAndGiveWindowForeground(&CAutoPlayParams::_hwndDirectHasForeground);
      if ( v2 < 0 )
      {
        CoTaskMemFree(CAutoPlayParams::_pszDirectVolume);
        CAutoPlayParams::_pszDirectVolume = 0LL;
      }
    }
  }
  return (unsigned int)v2;
}
