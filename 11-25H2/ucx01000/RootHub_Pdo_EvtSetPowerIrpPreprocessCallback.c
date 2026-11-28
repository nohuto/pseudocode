/*
 * XREFs of RootHub_Pdo_EvtSetPowerIrpPreprocessCallback @ 0x1400134F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtSetPowerIrpPreprocessCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // eax
  int v8; // eax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002B8E8);
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v4 + 8);
  if ( !*(_DWORD *)(v5 + 16) )
  {
    v7 = *(_DWORD *)(v5 + 8);
    if ( *(_BYTE *)(v5 + 1) == 2 && (*(_DWORD *)(v5 + 24) != 1 || (v7 & 0xF0000) != 0x10000) )
    {
      v8 = (v7 >> 8) & 0xF;
      if ( v8 == 1 )
      {
        *(_DWORD *)(v6 + 396) = 0;
      }
      else
      {
        *(_DWORD *)(v6 + 392) = v8;
        *(_DWORD *)(v6 + 396) = *(_DWORD *)(v5 + 32);
      }
    }
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}
