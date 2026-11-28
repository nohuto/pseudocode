/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@UHostApiResult@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180253C80
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::HostApiResult>::_Destroy(__int64 a1, void *a2)
{
  wil::details *v2; // rcx

  v2 = *(wil::details **)(a1 + 24);
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
