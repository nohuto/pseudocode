/*
 * XREFs of ?v_GetCorrespondingShellView@CFilePickerController@@EEAAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_NPEAPEAUIShellView@@@Z @ 0x1802BF2E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::v_GetCorrespondingShellView(
        CFilePickerController *this,
        struct IShellItem *a2,
        const ITEMIDLIST *a3,
        bool *a4,
        struct IShellView **a5)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *); // rcx

  *a5 = 0LL;
  if ( a4 )
    *a4 = 0;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *))*((_QWORD *)this + 126);
  if ( v6 )
    return (**v6)(v6, &GUID_000214e3_0000_0000_c000_000000000046);
  else
    return CPickerController::v_GetCorrespondingShellView(this, a2, a3, a4, a5);
}
