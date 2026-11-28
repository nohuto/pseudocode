/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x1802E2738
 * Callers:
 *     ??1SettingsButton@@UEAA@XZ @ 0x1802E215C (--1SettingsButton@@UEAA@XZ.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1802E21A4 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x1802E5974 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x1802E675C (--1AccountsCommandsLink@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1802EBDBC (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1802ED014 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1802EDAA0 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1803ADF60 (--1CActionWidget@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  return v1;
}
