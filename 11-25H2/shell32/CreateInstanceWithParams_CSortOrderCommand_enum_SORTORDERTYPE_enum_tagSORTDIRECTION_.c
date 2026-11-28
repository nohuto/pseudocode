/*
 * XREFs of CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_ @ 0x180186D34
 * Callers:
 *     CSortAscendingCommand_CreateInstance @ 0x180186CA0 (CSortAscendingCommand_CreateInstance.c)
 *     CSortGroupsDescendingCommand_CreateInstance @ 0x180186CF0 (CSortGroupsDescendingCommand_CreateInstance.c)
 *     CSortDescendingCommand_CreateInstance @ 0x180461C90 (CSortDescendingCommand_CreateInstance.c)
 *     CSortGroupsAscendingCommand_CreateInstance @ 0x180461CD0 (CSortGroupsAscendingCommand_CreateInstance.c)
 * Callees:
 *     ??0CSortOrderCommand@@QEAA@W4SORTORDERTYPE@@H@Z @ 0x180186DFC (--0CSortOrderCommand@@QEAA@W4SORTORDERTYPE@@H@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
        unsigned int *a1,
        unsigned int *a2,
        __int64 a3,
        _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // edi

  *a4 = 0LL;
  v8 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CSortOrderCommand::CSortOrderCommand(v8, *a1, *a2);
    v10 = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
    v11 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v10)(v10, a3, a4);
  else
    v11 = -2147024882;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v11;
}
