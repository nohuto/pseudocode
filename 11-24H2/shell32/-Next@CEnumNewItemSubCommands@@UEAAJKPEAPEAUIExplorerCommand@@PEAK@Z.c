/*
 * XREFs of ?Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z @ 0x180027700
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ @ 0x18002778C (-_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ.c)
 *     ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z @ 0x180027840 (-Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumNewItemSubCommands::Next(
        CEnumNewItemSubCommands *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  CEnumerableObjectCollection *v9; // rcx
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **, unsigned int *); // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  result = CEnumNewItemSubCommands::_EnsureSubCommandCollection((CEnumNewItemSubCommands *)((char *)this - 16));
  if ( (int)result >= 0 )
  {
    v9 = (CEnumerableObjectCollection *)*((_QWORD *)this + 2);
    v10 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **, unsigned int *))(*(_QWORD *)v9 + 24LL);
    if ( v10 == CEnumerableObjectCollection::Next )
      return CEnumerableObjectCollection::Next(v9, a2, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)a3, a4);
    else
      return v10(v9, a2, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)a3, a4);
  }
  return result;
}
