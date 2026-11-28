/*
 * XREFs of ?s_CreateInstance@CResultsFolder@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18042A994
 * Callers:
 *     CResultsFolder_CreateInstance @ 0x18042AA70 (CResultsFolder_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x180426E9C (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CResultsFolder::s_CreateInstance(struct IUnknown *a1, struct _GUID *a2, void **a3)
{
  unsigned int v6; // edi
  CResultsFolder *v7; // rax
  CResultsFolder *v8; // rax
  char *v9; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  if ( !a1 || _(a2, &IID_IUnknown) )
  {
    v7 = (CResultsFolder *)operator new(0x128uLL);
    if ( v7 )
    {
      v8 = CResultsFolder::CResultsFolder(v7, a1);
      if ( v8 )
      {
        v9 = (char *)v8 + 8;
        v6 = (**((__int64 (__fastcall ***)(__int64, struct _GUID *, void **))v8 + 1))((__int64)v8 + 8, a2, a3);
        (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v6;
}
