/*
 * XREFs of ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1801E297C
 * Callers:
 *     ?GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryInfo@@PEAK@Z @ 0x180134180 (-GetCustomAttributes@CControlPanelFolder@@UEAAJPEBU_ITEMID_CHILD@@KPEAUtagControlPanelCategoryIn.c)
 *     ?TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803E7980 (-TaskCondEval_IsTabletPC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     SetModeBias @ 0x18054A614 (SetModeBias.c)
 * Callees:
 *     <none>
 */

__int64 IsOS_OS_TABLETPC(void)
{
  unsigned int v0; // edi
  HANDLE v1; // rax
  void *v2; // rsi
  DWORD v3; // ebx

  v0 = 0;
  v1 = OpenEventW(0x100000u, 0, L"Global\\TabletHardwarePresent");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0);
    CloseHandle(v2);
    LOBYTE(v0) = v3 == 0;
  }
  return v0;
}
