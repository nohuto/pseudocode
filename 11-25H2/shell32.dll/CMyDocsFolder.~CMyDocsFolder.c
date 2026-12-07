/*
 * XREFs of ??1CMyDocsFolder@@AEAA@XZ
 * Callers:
 *     ?Release@CMyDocsFolder@@UEAAKXZ
 * Callees:
 *     ?_FreeFolder@CMyDocsFolder@@AEAAXXZ
 */

void __fastcall CMyDocsFolder::~CMyDocsFolder(CMyDocsFolder *this)
{
  *(_QWORD *)this = &CMyDocsFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 1) = &CMyDocsFolder::`vftable'{for `IShellFolder2'};
  *((_QWORD *)this + 2) = &CMyDocsFolder::`vftable'{for `IShellIconOverlay'};
  *((_DWORD *)this + 6) = 1000;
  CMyDocsFolder::_FreeFolder(this);
}
