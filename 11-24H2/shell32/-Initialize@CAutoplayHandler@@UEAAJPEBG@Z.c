/*
 * XREFs of ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1803F9160
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801A0A20 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x1801C128C (-_Cleanup@CAutoplayHandler@@AEAAXXZ.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x1803F96D0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 */

__int64 __fastcall CAutoplayHandler::Initialize(LPVOID *this, const unsigned __int16 *a2)
{
  unsigned int v4; // edx
  CAutoplayHandler *v5; // rcx
  int v6; // eax

  CAutoplayHandler::_Cleanup(this);
  if ( CompareStringOrdinal(L"MSLegacyAudioCDHandler", -1, a2, -1, 1) == 2 )
  {
    v4 = 2;
    v5 = (CAutoplayHandler *)this;
    return CAutoplayHandler::InitializeLegacy(v5, v4);
  }
  v6 = CompareStringOrdinal(L"MSLegacyDVDHandler", -1, a2, -1, 1);
  v5 = (CAutoplayHandler *)this;
  if ( v6 == 2 )
  {
    v4 = 4;
    return CAutoplayHandler::InitializeLegacy(v5, v4);
  }
  return CAutoplayHandler::InitializeStatic((CAutoplayHandler *)this, a2);
}
