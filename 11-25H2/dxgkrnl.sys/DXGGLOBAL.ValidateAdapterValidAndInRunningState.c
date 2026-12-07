/*
 * XREFs of ?ValidateAdapterValidAndInRunningState@DXGGLOBAL@@QEAAEPEAVDXGADAPTER@@@Z
 * Callers:
 *     ?RegisterSharedPowerComponent@DXGGLOBAL@@QEAAJPEAXQEAXP6AX0W4_DEVICE_POWER_STATE@@E0@ZP6AX00@ZP6AX0KIE0@ZP6AX00KEIU_GUID@@I@Z@Z
 *     ?SetSharedPowerComponentState@DXGGLOBAL@@QEAAJQEAX0KE@Z
 *     ?UnregisterSharedPowerDriver@DXGGLOBAL@@QEAAJQEAX0@Z
 * Callees:
 *     <none>
 */

bool __fastcall DXGGLOBAL::ValidateAdapterValidAndInRunningState(DXGGLOBAL *this, struct DXGADAPTER *a2)
{
  struct DXGADAPTER **v2; // rcx
  struct DXGADAPTER *i; // rax

  v2 = (struct DXGADAPTER **)((char *)this + 800);
  for ( i = *v2; i != (struct DXGADAPTER *)v2 && i; i = *(struct DXGADAPTER **)i )
  {
    if ( i == a2 )
    {
      return *((_DWORD *)a2 + 50) == 1;
    }
  }
  return 0;
}
