/*
 * XREFs of LegacyEnumTasks @ 0x1802227C0
 * Callers:
 *     ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1801285A8 (-_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1801901B0 (LegacyEnumSpecialTasksByType.c)
 *     SHELL32_LegacyEnumTasks @ 0x18030AE20 (SHELL32_LegacyEnumTasks.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ @ 0x1801BD2A0 (-Release@-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAKXZ.c)
 *     ?InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z @ 0x1801D6FB4 (-InitTasks@CEnumUITasks@@QEAAJQEBQEBU_GUID@@K@Z.c)
 *     ??0?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@QEAA@XZ @ 0x1802304D4 (--0-$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@QEAA@XZ.c)
 */

__int64 __fastcall LegacyEnumTasks(const struct _GUID *const *a1, unsigned int a2, void **ppv)
{
  int inited; // edi
  CEnumUITasks *v7; // rax
  CEnumUITasks *v8; // rbx

  *ppv = 0LL;
  inited = -2147024882;
  v7 = (CEnumUITasks *)operator new(0x20uLL);
  v8 = v7;
  if ( v7 )
  {
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    CEnumAny<IEnumUICommand,IUICommand *>::CEnumAny<IEnumUICommand,IUICommand *>(v7);
    *(_QWORD *)v8 = &CEnumUITasks::`vftable';
    inited = CEnumUITasks::InitTasks(v8, a1, a2);
    if ( inited >= 0 )
      inited = QISearch(v8, &`CEnumUITasks::QueryInterface'::`2'::qit, &GUID_869447da_9f84_4e2a_b92d_00642dc8a911, ppv);
    CEnumAny<IEnumUICommand,IUICommand *>::Release(v8);
  }
  return (unsigned int)inited;
}
