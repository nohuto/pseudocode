/*
 * XREFs of CControlPanelCategory_CreateInstance @ 0x18011A5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlPanelCategoryFolder@@AEAA@XZ @ 0x18011A718 (--1CControlPanelCategoryFolder@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 */

__int64 __fastcall CControlPanelCategory_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v6; // rax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  ProcessHeap = GetProcessHeap();
  v6 = (volatile signed __int32 *)HeapAlloc(ProcessHeap, 8u, 0x38uLL);
  v7 = v6;
  if ( !v6 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_QWORD *)v6 + 6) = 0LL;
  *(_QWORD *)v6 = &CControlPanelCategoryFolder::`vftable'{for `IShellFolder2'};
  *((_DWORD *)v6 + 10) = 1;
  *((_QWORD *)v6 + 1) = &CControlPanelCategoryFolder::`vftable'{for `IPersistFolder2'};
  *((_QWORD *)v6 + 2) = &CControlPanelCategoryFolder::`vftable'{for `IFolderType'};
  *((_QWORD *)v6 + 3) = &CControlPanelCategoryFolder::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)v6 + 4) = &CControlPanelCategoryFolder::`vftable'{for `ISearchBoxSettings'};
  v8 = QISearch((void *)v6, &stru_180609B80, a2, a3);
  if ( _InterlockedExchangeAdd(v7 + 10, 0xFFFFFFFF) == 1 )
  {
    CControlPanelCategoryFolder::~CControlPanelCategoryFolder((CControlPanelCategoryFolder *)v7);
    operator delete((void *)v7, (const struct std::nothrow_t *)0x38);
  }
  return v8;
}
