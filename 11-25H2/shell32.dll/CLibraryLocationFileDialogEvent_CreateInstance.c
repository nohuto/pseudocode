/*
 * XREFs of CLibraryLocationFileDialogEvent_CreateInstance
 * Callers:
 *     ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 *     ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLibraryLocationFileDialogEvent_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = operator new(0x18uLL);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CLibraryLocationFileDialogEvent::`vftable';
    v5[2] = a1;
    if ( a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    }
    v7 = QISearch(
           v6,
           &`CLibraryLocationFileDialogEvent::QueryInterface'::`2'::qit,
           &GUID_973510db_7d7f_452b_8975_74a85828d354,
           a3);
    CLibraryLocationFileDialogEvent::Release((CLibraryLocationFileDialogEvent *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
