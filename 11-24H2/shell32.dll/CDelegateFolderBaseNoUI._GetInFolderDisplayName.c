/*
 * XREFs of ?_GetInFolderDisplayName@CDelegateFolderBaseNoUI@@MEAAJPEFBU_ITEMID_CHILD@@KPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_GetInFolderDisplayName(
        CDelegateFolderBaseNoUI *this,
        const struct _ITEMID_CHILD *a2,
        __int64 a3,
        unsigned __int16 **a4)
{
  return (*(__int64 (__fastcall **)(CDelegateFolderBaseNoUI *, const struct _ITEMID_CHILD *, unsigned __int16 **))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           a4);
}
