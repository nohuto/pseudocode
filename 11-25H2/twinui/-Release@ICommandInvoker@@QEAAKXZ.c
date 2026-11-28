/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ @ 0x1802E1538
 * Callers:
 *     ??1SettingsButton@@UEAA@XZ @ 0x1802E0F5C (--1SettingsButton@@UEAA@XZ.c)
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z @ 0x1802E0FA4 (--4-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z.c)
 *     ??1AccountsSettingsButton@@UEAA@XZ @ 0x1802E4774 (--1AccountsSettingsButton@@UEAA@XZ.c)
 *     ??1AccountsCommandsLink@@UEAA@XZ @ 0x1802E555C (--1AccountsCommandsLink@@UEAA@XZ.c)
 *     ??1CAccountWidget@@MEAA@XZ @ 0x1802EABBC (--1CAccountWidget@@MEAA@XZ.c)
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z @ 0x1802EBE14 (-Attach@-$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z.c)
 *     ??1CCommandWidget@@MEAA@XZ @ 0x1802EC8A0 (--1CCommandWidget@@MEAA@XZ.c)
 *     ??1CActionWidget@@MEAA@XZ @ 0x1803AD760 (--1CActionWidget@@MEAA@XZ.c)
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
