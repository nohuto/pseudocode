/*
 * XREFs of ??0CDummyUnknown@@QEAA@W4FOLDER_ENUM_MODE@@@Z @ 0x1803A2DB0
 * Callers:
 *     BindCtx_RegisterFolderEnumMode @ 0x1803A32FC (BindCtx_RegisterFolderEnumMode.c)
 *     BindCtx_RegisterFolderEnumMode_0 @ 0x180541D74 (BindCtx_RegisterFolderEnumMode_0.c)
 * Callees:
 *     <none>
 */

CDummyUnknown *__fastcall CDummyUnknown::CDummyUnknown(CDummyUnknown *this, enum FOLDER_ENUM_MODE a2)
{
  CDummyUnknown *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CDummyUnknown::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
  *((_QWORD *)this + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 14) = a2;
  *(GUID *)((char *)this + 40) = GUID_NULL;
  return result;
}
