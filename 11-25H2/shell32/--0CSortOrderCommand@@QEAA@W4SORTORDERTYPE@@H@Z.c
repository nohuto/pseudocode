/*
 * XREFs of ??0CSortOrderCommand@@QEAA@W4SORTORDERTYPE@@H@Z @ 0x180186DFC
 * Callers:
 *     CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x180186D34 (CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 */

__int64 __fastcall CSortOrderCommand::CSortOrderCommand(CObjectWithSite *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  int v3; // edx
  int v4; // r8d

  CObjectWithSite::CObjectWithSite(a1);
  *(_QWORD *)(v1 + 16) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *(_QWORD *)v1 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
  *(_DWORD *)(v1 + 24) = 0;
  *(_QWORD *)(v1 + 44) = 0LL;
  *(_QWORD *)(v1 + 56) = 0LL;
  *(_DWORD *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 76) = 0;
  *(_QWORD *)v1 = &CToggleShellSettingCommand::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 16) = &CSortOrderCommand::`vftable'{for `IExplorerCommand2'};
  result = v1;
  *(GUID *)(v1 + 28) = GUID_NULL;
  *(_QWORD *)(v1 + 68) = 512LL;
  *(_DWORD *)(v1 + 80) = v3;
  *(_DWORD *)(v1 + 84) = v4;
  return result;
}
