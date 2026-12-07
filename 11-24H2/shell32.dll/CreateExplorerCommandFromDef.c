/*
 * XREFs of ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z
 *     ?CreateEnumExplorerCommandFromDefArray@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@IAEBU_GUID@@PEAPEAX@Z
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 *     SHELL32_SHUICommandFromGUID
 * Callees:
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Create_IEnumUICommandFromDefArray
 */

__int64 __fastcall CreateExplorerCommandFromDef(
        struct IUnknown *a1,
        const struct UICOMMAND_DEF *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct IEnumUICommand *v4; // r8
  const struct UICOMMAND_DEF *v6; // rdx
  int IEnumUICommandFromDefArray; // ebx
  struct IEnumUICommand *v11; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0LL;
  v6 = (const struct UICOMMAND_DEF *)*((_QWORD *)a2 + 10);
  v11 = 0LL;
  if ( v6 )
  {
    IEnumUICommandFromDefArray = Create_IEnumUICommandFromDefArray(a1, v6, *((_DWORD *)a2 + 22), (void **)&v11);
    if ( IEnumUICommandFromDefArray < 0 )
    {
      return (unsigned int)IEnumUICommandFromDefArray;
    }
    v4 = v11;
  }
  IEnumUICommandFromDefArray = Create_IUICommandEx(
                                 a1,
                                 a2,
                                 v4,
                                 *((_DWORD *)a2 + 18),
                                 &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                                 a4);
  if ( v11 )
  {
    (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)IEnumUICommandFromDefArray;
}
