/*
 * XREFs of ??$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x1802D9B68
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1801127E0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     _lambda_0ccc619fa98f46fc99911bd5ad020d80_::operator() @ 0x1802DB3FC (_lambda_0ccc619fa98f46fc99911bd5ad020d80_--operator().c)
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1802EA340 (-OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180484BE4 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::try_com_query_nothrow<ICustomCollection3,IItemCollection * &>(
        _QWORD *a1,
        void (__fastcall ****a2)(_QWORD, GUID *, _QWORD *))
{
  void (__fastcall ***v3)(_QWORD, GUID *, _QWORD *); // rcx

  v3 = *a2;
  *a1 = 0LL;
  (**v3)(v3, &GUID_aad5a048_46d0_414f_9231_ec53151fe818, a1);
  return a1;
}
