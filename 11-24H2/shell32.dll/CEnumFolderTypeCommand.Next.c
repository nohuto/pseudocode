/*
 * XREFs of ?Next@CEnumFolderTypeCommand@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLibrarySimpleRibbonCommand@@QEAA@W4LIBRARY_SIMPLE_COMMAND_TYPE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CEnumFolderTypeCommand::Next(
        CEnumFolderTypeCommand *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  struct IExplorerCommand **v6; // r14
  unsigned int v8; // eax
  __int64 v9; // rdi
  int v10; // esi
  CLibraryBaseRibbonCommand *v11; // rax
  __int64 (__fastcall ***v12)(_QWORD, GUID *, struct IExplorerCommand **); // rax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // r12
  unsigned int v14; // ecx
  unsigned int v15; // ebp

  v6 = a3;
  if ( a4 )
  {
    *a4 = 0;
  }
  memset_0(a3, 0, 8LL * a2);
  v8 = *((_DWORD *)this + 2);
  v9 = 0LL;
  v10 = 0;
  if ( v8 >= 5 )
  {
    v15 = 1;
  }
  else
  {
    do
    {
      if ( a2 == (_DWORD)v9 || v8 >= 5 )
      {
        break;
      }
      v11 = (CLibraryBaseRibbonCommand *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v11
        && (v12 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IExplorerCommand **))CLibrarySimpleRibbonCommand::CLibrarySimpleRibbonCommand(
                                                                                          v11,
                                                                                          (unsigned int)(*((_DWORD *)this + 2) + 8)),
            (v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v12) != 0LL) )
      {
        v10 = (**v12)(v12, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &v6[v9]);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v13)[2])(v13);
        v14 = v9 + 1;
        if ( v10 < 0 )
        {
          v14 = v9;
        }
        v9 = v14;
      }
      else
      {
        v10 = -2147024882;
      }
      v8 = ++*((_DWORD *)this + 2);
    }
    while ( v10 >= 0 );
    v15 = v10;
    if ( v10 < 0 )
    {
      if ( (_DWORD)v9 )
      {
        do
        {
          ((void (__fastcall *)(struct IExplorerCommand *))(*v6)->lpVtbl->Release)(*v6);
          *v6++ = 0LL;
          --v9;
        }
        while ( v9 );
      }
      if ( a4 )
      {
        *a4 = 0;
      }
      return v15;
    }
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  return v15;
}
