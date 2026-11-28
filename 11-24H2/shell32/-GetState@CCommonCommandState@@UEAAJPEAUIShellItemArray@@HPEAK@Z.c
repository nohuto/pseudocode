/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800A4460
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A4570 (-_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800A4590 (-_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z @ 0x1800A46E0 (-_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z.c)
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1801AC280 (-_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonCommandState::GetState(
        CCommonCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // esi
  int (*v10)(struct IUnknown *, struct IShellItemArray *, int, int *); // rax
  struct IUnknown *v11; // rcx

  v4 = 0;
  *a4 = 1;
  if ( *((_QWORD *)this + 4) )
  {
    for ( i = 0; i < 0xD; ++i )
    {
      if ( CompareStringW(0x7Fu, 1u, *((PCNZWCH *)this + 4), -1, (&off_180600940)[2 * i], -1) == 2 )
      {
        v10 = (int (*)(struct IUnknown *, struct IShellItemArray *, int, int *))*(&funcs_1800A4563 + 2 * i);
        v11 = (struct IUnknown *)*((_QWORD *)this - 1);
        if ( v10 == _CanPaste )
        {
          return (unsigned int)_CanPaste(v11, a2, a3, (int *)a4);
        }
        else if ( (char *)v10 == (char *)_ArePasteEffectsAvailable )
        {
          return (unsigned int)_ArePasteEffectsAvailable(v11, (int)a2, a3, (int *)a4);
        }
        else if ( (char *)v10 == (char *)_CanChangeSelection )
        {
          return (unsigned int)_CanChangeSelection(v11, a2, a3, (int *)a4);
        }
        else
        {
          return ((unsigned int (__fastcall *)(struct IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))v10)(
                   v11,
                   a2,
                   a3,
                   a4);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v4;
}
