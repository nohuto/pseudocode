/*
 * XREFs of ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801CCEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800C5DBC (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CB7A0 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802AA8D8 (-_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumUITasks::_Next(CEnumUITasks *this, struct IUICommand **a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // eax
  const struct _GUID *v5; // rsi
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8

  v2 = 0;
  *a2 = 0LL;
  v4 = *((_DWORD *)this + 3);
  if ( v4 < *((_DWORD *)this + 6) )
  {
    v5 = *(const struct _GUID **)(*((_QWORD *)this + 2) + 8LL * v4);
    Task = _FindTask(v5);
    if ( !Task )
    {
      LOBYTE(v2) = (int)_CreateCommandObject(v5, v7, (void **)a2) >= 0;
      return v2;
    }
    if ( (int)CreateExplorerCommandFromDef(0LL, Task, v8, (void **)a2) >= 0 )
      return 1LL;
  }
  return 0LL;
}
