/*
 * XREFs of ?Initialize@CAutoplayHandler@@UEAAJPEBG@Z @ 0x180401580
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18019A170 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     ?_Cleanup@CAutoplayHandler@@AEAAXXZ @ 0x1801BB4AC (-_Cleanup@CAutoplayHandler@@AEAAXXZ.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180401AF0 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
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
