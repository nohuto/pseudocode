/*
 * XREFs of ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x180371DCC
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180369700 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x180371D20 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ @ 0x180372058 (-_IsInCFD@CProperTreeHost@@AEAA_NXZ.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSettingForMenu(CProperTreeHost *a1, int a2)
{
  bool v4; // al
  unsigned int v5; // r8d

  v4 = CProperTreeHost::_IsInCFD(a1);
  v5 = 0;
  if ( v4 )
    return (unsigned int)CProperTreeHost::UpdateSetting((__int64)a1 + 384, a2);
  return v5;
}
