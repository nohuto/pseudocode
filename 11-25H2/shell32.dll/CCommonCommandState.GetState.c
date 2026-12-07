/*
 * XREFs of ?GetState@CCommonCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ArePasteEffectsAvailable@@YAJPEAUIUnknown@@HKPEAH@Z
 *     ?_CanChangeSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanNewFolder@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonCommandState::GetState(
        CCommonCommandState *this,
        struct IShellItemArray *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int i; // esi
  __int64 (__fastcall *v10)(struct IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *); // rax
  struct IUnknown *v11; // rcx

  v4 = 0;
  *a4 = 1;
  if ( *((_QWORD *)this + 4) )
  {
    for ( i = 0; i < 0xD; ++i )
    {
      if ( CompareStringW(0x7Fu, 1u, *((PCNZWCH *)this + 4), -1, (&off_18060F4C0)[2 * i], -1) == 2 )
      {
        v10 = (__int64 (__fastcall *)(struct IUnknown *, struct IShellItemArray *, _QWORD, unsigned int *))*(&funcs_1800190D3 + 2 * i);
        v11 = (struct IUnknown *)*((_QWORD *)this - 1);
        if ( (char *)v10 == (char *)_CanPaste )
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
          return (unsigned int)v10(v11, a2, a3, a4);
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
