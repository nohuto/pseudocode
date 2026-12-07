/*
 * XREFs of CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___
 * Callers:
 *     CGroupByColumnCommand_CreateInstance
 * Callees:
 *     ??0?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___(__int64 a1, _QWORD *a2)
{
  CObjectWithSite *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CObjectWithSite *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CColumnListCommand<CSelectGroupByColumnCommand>::CColumnListCommand<CSelectGroupByColumnCommand>(v4);
    v6 = v5;
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v6)(v6, a1, a2);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
