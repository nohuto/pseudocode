/*
 * XREFs of CAppSuggestedLocationsFolder_CreateInstance @ 0x1804351A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CAppSuggestedLocationsFolder@@QEAA@XZ @ 0x18043352C (--0CAppSuggestedLocationsFolder@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CAppSuggestedLocationsFolder *v5; // rax
  CAppSuggestedLocationsFolder *v6; // rax
  CAppSuggestedLocationsFolder *v7; // rdi
  unsigned int v8; // ebx

  *a3 = 0LL;
  v5 = (CAppSuggestedLocationsFolder *)operator new(0x78uLL);
  if ( !v5 )
    return 2147942414LL;
  v6 = CAppSuggestedLocationsFolder::CAppSuggestedLocationsFolder(v5);
  v7 = v6;
  if ( !v6 )
    return 2147942414LL;
  v8 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v6 + 3))(*((_QWORD *)v6 + 3), a2, a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 3) + 16LL))(*((_QWORD *)v7 + 3));
  return v8;
}
