/*
 * XREFs of IsPointerPromotedMouseMessage
 * Callers:
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2W4PostInputFlags@@PEBUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsPointerPromotedMouseMessage(int a1, _DWORD *a2)
{
  return a2 && (unsigned int)(a1 - 512) <= 0xE && ((*a2 - 4) & 0xFFFFFFFB) == 0;
}
