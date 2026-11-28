/*
 * XREFs of ?CoWaitForWindowEvent@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x18005C4CC
 * Callers:
 *     ?OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ @ 0x18016B960 (-OnSingletonDeinit@ThemeHelper@Personalization@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::ThemeHelper::CoWaitForWindowEvent(HANDLE *this)
{
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  dwindex = 0;
  return CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 102, &dwindex);
}
