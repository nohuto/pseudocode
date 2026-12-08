/*
 * XREFs of CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_
 * Callers:
 *     CSortAscendingCommand_CreateInstance
 *     CSortDescendingCommand_CreateInstance
 *     CSortGroupsAscendingCommand_CreateInstance
 *     CSortGroupsDescendingCommand_CreateInstance
 * Callees:
 *     ??0CSortOrderCommand@@QEAA@W4SORTORDERTYPE@@H@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstanceWithParams_CSortOrderCommand_enum_SORTORDERTYPE_enum_tagSORTDIRECTION_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  CObjectWithSite *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi

  *a4 = 0LL;
  v6 = (CObjectWithSite *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CSortOrderCommand::CSortOrderCommand(v6);
    v8 = v7;
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v8)(v8, a3, a4);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v9;
}
