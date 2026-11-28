/*
 * XREFs of CCscSyncCommand_CreateInstance @ 0x1802B17A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CUICommandObject@@QEAA@XZ @ 0x1802A2628 (--0CUICommandObject@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCscSyncCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CUICommandObject *v6; // rax
  CUICommandObject *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CUICommandObject *)operator new(0x40uLL);
  v7 = v6;
  if ( v6 )
  {
    CUICommandObject::CUICommandObject(v6);
    *((_DWORD *)v7 + 14) = -1;
    *(_QWORD *)v7 = &CCscUiCmdObject_Sync::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CUICommandObject::`vftable'{for `IUICommand2'};
    *((_QWORD *)v7 + 3) = &CSearchEverywhereTask::`vftable'{for `IExplorerCommand'};
    v5 = ((__int64 (__fastcall *)(CUICommandObject *, __int64, _QWORD *))CCscUiCmdObject_Sync::`vftable'{for `CObjectWithSite'})(
           v7,
           a2,
           a3);
    (*(void (__fastcall **)(CUICommandObject *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
