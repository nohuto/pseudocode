/*
 * XREFs of SHELL32_SHUICommandFromGUID
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateCommandObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateExplorerCommandFromUICommand@@YAJPEAUIUICommand@@PEAPEAUIExplorerCommand@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SHELL32_SHUICommandFromGUID(struct _GUID *a1, __int64 a2, _QWORD *a3)
{
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v7; // rdx
  const struct _GUID *v8; // r8
  int ExplorerCommandFromDef; // ebx
  int v10; // eax
  void *v11; // rcx
  struct IExplorerCommand *v13; // [rsp+20h] [rbp-20h] BYREF
  struct IUICommand *v14; // [rsp+28h] [rbp-18h] BYREF

  *a3 = 0LL;
  Task = _FindTask(a1);
  if ( Task )
  {
    v13 = 0LL;
    ExplorerCommandFromDef = CreateExplorerCommandFromDef(0LL, Task, v8, (void **)&v13);
    if ( ExplorerCommandFromDef >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))v13->lpVtbl->QueryInterface)(
              v13,
              a2,
              a3);
      v11 = v13;
      ExplorerCommandFromDef = v10;
LABEL_8:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  else
  {
    v14 = 0LL;
    ExplorerCommandFromDef = _CreateCommandObject(a1, v7, (void **)&v14);
    if ( ExplorerCommandFromDef >= 0 )
    {
      v13 = 0LL;
      ExplorerCommandFromDef = CreateExplorerCommandFromUICommand(v14, &v13);
      if ( ExplorerCommandFromDef >= 0 )
      {
        ExplorerCommandFromDef = ((__int64 (__fastcall *)(struct IExplorerCommand *, __int64, _QWORD *))v13->lpVtbl->QueryInterface)(
                                   v13,
                                   a2,
                                   a3);
        ((void (__fastcall *)(struct IExplorerCommand *))v13->lpVtbl->Release)(v13);
      }
      v11 = v14;
      goto LABEL_8;
    }
  }
  return (unsigned int)ExplorerCommandFromDef;
}
