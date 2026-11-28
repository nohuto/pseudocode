/*
 * XREFs of CMenuDeskBar_CreateInstance @ 0x180560EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CMenuDeskBar@@QEAA@XZ @ 0x18055EC80 (--0CMenuDeskBar@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuDeskBar_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CMenuDeskBar *v6; // rax
  CMenuDeskBar *v7; // rax
  CMenuDeskBar *v8; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CMenuDeskBar *)operator new(0x108uLL);
  if ( v6 )
  {
    v7 = CMenuDeskBar::CMenuDeskBar(v6);
    v8 = v7;
    if ( v7 )
    {
      v5 = (**(__int64 (__fastcall ***)(CMenuDeskBar *, __int64, _QWORD *))v7)(v7, a2, a3);
      (*(void (__fastcall **)(CMenuDeskBar *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return v5;
}
