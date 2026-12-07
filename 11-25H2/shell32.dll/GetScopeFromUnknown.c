/*
 * XREFs of ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ
 *     ?GetScopesFromSearch@@YAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetScopeFromUnknown(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v4; // ebx
  void *v6; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v6 = 0LL;
  v4 = IUnknown_QueryObject(
         a1,
         &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
         &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, void **))(*(_QWORD *)v6 + 168LL))(
           v6,
           1LL,
           &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
