/*
 * XREFs of ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x18009B5B4
 * Callers:
 *     ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18009B270 (-s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6AH00_J@Z1I@Z @ 0x18009B494 (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QEBAHPEBUNOTIFYREGISTERDATA@CN.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CNotifySubclassWndProc::s_CompareRegisterData(
        const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *a1,
        const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *a2)
{
  return (unsigned int)(*((_DWORD *)a1 + 3) - *((_DWORD *)a2 + 3));
}
