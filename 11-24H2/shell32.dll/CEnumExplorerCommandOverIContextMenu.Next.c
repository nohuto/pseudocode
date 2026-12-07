/*
 * XREFs of ?Next@CEnumExplorerCommandOverIContextMenu@@UEAAJKPEAPEAUIExplorerCommand@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSubCommandCollection@CEnumExplorerCommandOverIContextMenu@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Next(
        CEnumExplorerCommandOverIContextMenu *this,
        const struct _GUID *a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  unsigned int v6; // ebp
  __int64 result; // rax

  *a3 = 0LL;
  v6 = (unsigned int)a2;
  if ( a4 )
  {
    *a4 = 0;
  }
  result = CEnumExplorerCommandOverIContextMenu::_EnsureSubCommandCollection(
             (CEnumExplorerCommandOverIContextMenu *)((char *)this - 16),
             a2);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IExplorerCommand **, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
             *((_QWORD *)this + 3),
             v6,
             &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
             a3,
             a4);
  }
  return result;
}
