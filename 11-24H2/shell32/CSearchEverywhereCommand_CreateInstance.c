/*
 * XREFs of CSearchEverywhereCommand_CreateInstance @ 0x1802B0840
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CUICommandObject@@QEAA@XZ @ 0x1802A0B18 (--0CUICommandObject@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchEverywhereCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  _QWORD *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[4] = 0LL;
    v6[5] = 0LL;
    v6[6] = 0LL;
    CUICommandObject::CUICommandObject((CUICommandObject *)v6);
    *v7 = &CSearchEverywhereTask::`vftable'{for `CObjectWithSite'};
    v7[2] = &CUICommandObject::`vftable'{for `IUICommand2'};
    v7[3] = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
    v5 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD *))CSearchEverywhereTask::`vftable'{for `CObjectWithSite'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
  }
  return v5;
}
