/*
 * XREFs of ?_IsAppFitForMitigating@CKeyboardOcclusionMitigation@@AEAA_NPEBG@Z @ 0x18024E410
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18008EA6C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CKeyboardOcclusionMitigation::_IsAppFitForMitigating(
        CKeyboardOcclusionMitigation *this,
        const unsigned __int16 *a2)
{
  unsigned int i; // ebx
  int j; // ebx
  __int64 v6; // r8
  _QWORD v8[3]; // [rsp+20h] [rbp-18h]

  v8[0] = L"FoxitReader.exe";
  v8[1] = L"FoxitPhantomPDF.exe";
  for ( i = 0; i < 2; ++i )
  {
    if ( !(unsigned int)_o__wcsicmp(v8[i], a2) )
      return 0;
  }
  if ( *((_DWORD *)this + 64) == 1 )
  {
    for ( j = 0; !j; j = 1 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( aNaverLinewin8[v6] );
      if ( !(unsigned int)_o__wcsnicmp(L"NAVER.LINEwin8", a2) )
        return 0;
    }
  }
  return 1;
}
