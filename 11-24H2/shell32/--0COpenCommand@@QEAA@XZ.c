/*
 * XREFs of ??0COpenCommand@@QEAA@XZ @ 0x1802A0AD8
 * Callers:
 *     CreateInstance_COpenWithGalleryButton_ @ 0x18029DD84 (CreateInstance_COpenWithGalleryButton_.c)
 *     ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A1DFC (-CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     COpenCommand_CreateInstance @ 0x1802B02B0 (COpenCommand_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x180040060 (--0CObjectWithSite@@QEAA@XZ.c)
 */

COpenCommand *__fastcall COpenCommand::COpenCommand(COpenCommand *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 16) = &COpenCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)v1 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &COpenCommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
  return (COpenCommand *)v1;
}
