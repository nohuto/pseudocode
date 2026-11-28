/*
 * XREFs of ?Release@CAccessible@@UEAAKXZ @ 0x180561F60
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18006E880 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180123510 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180222830 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CAccessible@@W7EAAKXZ @ 0x180561F90 (-Release@CAccessible@@W7EAAKXZ.c)
 *     ?Release@CAccessible@@WBA@EAAKXZ @ 0x180561FA0 (-Release@CAccessible@@WBA@EAAKXZ.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180562100 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180577B30 (-QueryService@CTrackPopupBar@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??_GCAccessible@@UEAAPEAXI@Z @ 0x180561880 (--_GCAccessible@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CAccessible::Release(CAccessible *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 6) - 1);
  *((_DWORD *)this + 6) = result;
  if ( (int)result <= 0 )
  {
    CAccessible::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
