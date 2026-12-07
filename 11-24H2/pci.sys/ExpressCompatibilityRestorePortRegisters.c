/*
 * XREFs of ExpressCompatibilityRestorePortRegisters
 * Callers:
 *     PciRestoreDeviceRegisters
 *     PciSaveRestoreExpressPort
 * Callees:
 *     PciNpemControlRestore
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall ExpressCompatibilityRestorePortRegisters(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  __int16 v5; // ax
  __int64 v7; // r8
  __int16 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v9 = v9 & 0xFF1F | *(_WORD *)(a1 + 16) & 0xE0;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v9, *(unsigned __int8 *)(v1 + 64) + 8, 2u);
  v3 = *(_QWORD *)(v1 + 216);
  if ( v3 )
  {
    v5 = *(_WORD *)(v3 + 332);
  }
  else
  {
    v4 = *(_QWORD *)(v1 + 208);
    if ( !v4 )
    {
      return 0LL;
    }
    v5 = *(_WORD *)(v4 + 84);
  }
  if ( v5 )
  {
    v7 = v3 + 352;
    if ( v3 ? v3 + 352 : (*(_QWORD *)(v1 + 208) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 208) != 0LL) )
    {
      if ( !v3 )
      {
        v7 = (*(_QWORD *)(v1 + 208) + 104LL) & -(__int64)(*(_QWORD *)(v1 + 208) != 0LL);
      }
      PciNpemControlRestore(v7);
    }
  }
  return 0LL;
}
