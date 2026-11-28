/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18006DCC8
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18006E860 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18006EBC0 (--0CObjectWithSite@@QEAA@XZ.c)
 *     ?QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006EBE0 (-QueryInterface@CExplorerCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        __int64 a2,
        HDPA *a3)
{
  CObjectWithSite *v5; // rax
  CExplorerCommandBase *v6; // rbx
  __int64 (__fastcall *v7)(CExplorerCommandBase *__hidden, const struct _GUID *, void **); // rax
  int v8; // eax
  int v9; // edi
  void *v10; // rcx
  void *p; // [rsp+28h] [rbp-20h] BYREF

  p = 0LL;
  v5 = (CObjectWithSite *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5);
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v6 + 6) = 0;
    *(GUID *)((char *)v6 + 28) = GUID_NULL;
    *((_DWORD *)v6 + 11) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_DWORD *)v6 + 16) = 0;
    *((_DWORD *)v6 + 17) = 0;
    *((_DWORD *)v6 + 18) = 512;
    *((_DWORD *)v6 + 19) = 0;
    *(_QWORD *)v6 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_OWORD *)v6 + 5) = *(_OWORD *)a2;
    *((_DWORD *)v6 + 24) = *(_DWORD *)(a2 + 16);
    *((_DWORD *)v6 + 26) = 1;
    *(_QWORD *)v6 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v6 + 2) = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
    (*(void (__fastcall **)(CExplorerCommandBase *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = **(__int64 (__fastcall ***)(CExplorerCommandBase *__hidden, const struct _GUID *, void **))v6;
    if ( v7 == CExplorerCommandBase::QueryInterface )
      v8 = CExplorerCommandBase::QueryInterface(v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &p);
    else
      v8 = v7(v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &p);
    v9 = v8;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CExplorerCommandBase *))(*(_QWORD *)v6 + 16LL))(v6);
  if ( v9 < 0 )
    goto LABEL_12;
  if ( DPA_InsertPtr(*a3, 0x7FFFFFFF, p) == -1 )
  {
    v9 = -2147024882;
LABEL_12:
    v10 = p;
    goto LABEL_13;
  }
  v9 = 0;
  v10 = 0LL;
  p = 0LL;
LABEL_13:
  if ( v10 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v9;
}
