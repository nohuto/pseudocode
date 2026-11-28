/*
 * XREFs of ??$try_com_query_nothrow@UICustomCollection3@@AEAPEAUIItemCollection@@@wil@@YA?AV?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@0@AEAPEAUIItemCollection@@@Z @ 0x1802D7650
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800EADF0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     _lambda_a314daf5d54300fe05854b7f8520412a_::operator() @ 0x1802D8BBC (_lambda_a314daf5d54300fe05854b7f8520412a_--operator().c)
 *     ?OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z @ 0x1802E4580 (-OnBeginLabelEdit@CDefView@@UEAAJPEAUIItem@@PEAUHWND__@@@Z.c)
 *     ?HandleRenameComplete@CDefView@@AEAAX_J@Z @ 0x180478BA0 (-HandleRenameComplete@CDefView@@AEAAX_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
