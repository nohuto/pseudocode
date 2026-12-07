/*
 * XREFs of ?Release@ICommandInvoker@@QEAAKXZ
 * Callers:
 *     ??1AccountsCommandsLink@@UEAA@XZ
 *     ??1AccountsSettingsButton@@UEAA@XZ
 *     ??1CAccountWidget@@MEAA@XZ
 *     ??1CActionWidget@@MEAA@XZ
 *     ??1CCommandWidget@@MEAA@XZ
 *     ??1SettingsButton@@UEAA@XZ
 *     ??4?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAAEAV012@PEAUICommandInvoker@@@Z
 *     ?Attach@?$ComPtr@UICommandInvoker@@@WRL@Microsoft@@QEAAXPEAUICommandInvoker@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ICommandInvoker::Release(ICommandInvoker *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(ICommandInvoker *, __int64))(*(_QWORD *)this + 8LL))(this, 1LL);
  }
  return v1;
}
