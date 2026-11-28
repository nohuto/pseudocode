/*
 * XREFs of COpenCommand_CreateInstance @ 0x1802B02B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0COpenCommand@@QEAA@XZ @ 0x1802A0AD8 (--0COpenCommand@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  COpenCommand *v6; // rax
  COpenCommand *v7; // rax
  COpenCommand *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (COpenCommand *)operator new(0x28uLL);
  if ( v6 )
  {
    v7 = COpenCommand::COpenCommand(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(COpenCommand *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(COpenCommand *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
