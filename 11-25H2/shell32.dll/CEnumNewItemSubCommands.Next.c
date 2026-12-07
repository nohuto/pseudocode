/*
 * XREFs of ?Next@CEnumNewItemSubCommands@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AEAAJXZ
 *     ?Next@CEnumerableObjectCollection@@UEAAJKAEBU_GUID@@PEAPEAXPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumNewItemSubCommands::Next(
        IUnknown **this,
        const struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v6; // ebp
  __int64 result; // rax
  CEnumerableObjectCollection *v9; // rcx
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **, unsigned int *); // rax

  *a3 = 0LL;
  v6 = (unsigned int)a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  result = CEnumNewItemSubCommands::_EnsureSubCommandCollection(this - 2, a2);
  if ( (int)result >= 0 )
  {
    v9 = (CEnumerableObjectCollection *)this[2];
    v10 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **, unsigned int *))(*(_QWORD *)v9 + 24LL);
    if ( v10 == CEnumerableObjectCollection::Next )
    {
      return CEnumerableObjectCollection::Next(v9, v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)a3, a4);
    }
    else
    {
      return v10(v9, v6, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, (void **)a3, a4);
    }
  }
  return result;
}
