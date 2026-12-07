/*
 * XREFs of ?Present@CConversionSwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertSingleDesktopPlane@CConversionSwapChain@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Present@CLegacySwapChain@@UEAAJIIAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I@Z
 */

__int64 __fastcall CConversionSwapChain::Present(__int64 a1, unsigned int a2, char a3, __int64 a4, unsigned int a5)
{
  char v9; // si
  CConversionSwapChain *v10; // rcx
  signed __int32 v11; // eax
  unsigned __int32 v12; // ebx

  if ( (a3 & 2) != 0 )
  {
    v9 = 1;
  }
  else
  {
    v10 = (CConversionSwapChain *)(a1 - 24);
    v9 = 0;
    *((_DWORD *)v10 + 135) = 0;
    CConversionSwapChain::ConvertSingleDesktopPlane(v10);
  }
  v11 = CLegacySwapChain::Present(a1, a2, a3, a4, a5);
  v12 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x11Bu, 0LL);
  }
  if ( !v9 )
  {
    **(_DWORD **)(a1 + 776) = 0;
  }
  return v12;
}
