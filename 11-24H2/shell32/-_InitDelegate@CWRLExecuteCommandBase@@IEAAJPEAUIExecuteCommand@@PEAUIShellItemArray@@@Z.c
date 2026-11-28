/*
 * XREFs of ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x18033F398
 * Callers:
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18033F224 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E344 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWRLExecuteCommandBase::_InitDelegate(
        CWRLExecuteCommandBase *this,
        struct IUnknown *a2,
        struct IShellItemArray *a3)
{
  _BYTE *v3; // rbp
  int v4; // edi
  char *v7; // r14

  v3 = (char *)this + 56;
  v4 = 0;
  v7 = (char *)this + 56;
  if ( (*((_BYTE *)this + 56) & 0x10) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[2].QueryInterface)(
           a2,
           *((unsigned int *)this + 18),
           a3);
    if ( v4 < 0 )
      goto LABEL_14;
    v7 = (char *)this + 56;
  }
  if ( (*v3 & 8) == 0
    || (v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[1].Release)(
               a2,
               *((_QWORD *)this + 8),
               a3),
        v4 >= 0) )
  {
    if ( (*v3 & 2) == 0
      || (v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[1].QueryInterface)(
                 a2,
                 *((unsigned int *)this + 15),
                 a3),
          v4 >= 0) )
    {
      if ( *v7 >= 0
        || (v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[2].Release)(
                   a2,
                   *((_QWORD *)this + 12),
                   a3),
            v4 >= 0) )
      {
        if ( (*((_BYTE *)this + 56) & 4) == 0
          || (v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[1].AddRef)(
                     a2,
                     *((_QWORD *)this + 11),
                     a3),
              v4 >= 0) )
        {
          if ( (*((_DWORD *)this + 14) & 0x100) != 0 )
            v4 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IShellItemArray *))a2->lpVtbl[2].AddRef)(
                   a2,
                   *((unsigned int *)this + 19),
                   a3);
        }
      }
    }
  }
LABEL_14:
  IUnknown_SetSelection(a2, *((struct IShellItemArray **)this + 15));
  return (unsigned int)v4;
}
