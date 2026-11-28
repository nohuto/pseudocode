/*
 * XREFs of _lambda_1fc9aaeaff4fa03067ecc21ef6f666ee_::operator() @ 0x18014731C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_1fc9aaeaff4fa03067ecc21ef6f666ee__&_::Run @ 0x180149AB0 (wil--details--functor_wrapper_void__lambda_1fc9aaeaff4fa03067ecc21ef6f666ee__-_--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_1fc9aaeaff4fa03067ecc21ef6f666ee_::operator()(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *(IUnknown **)(*(_QWORD *)a1 + 32LL),
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &GUID_b424c6f2_89a8_4bf1_8946_41454468d78c,
         &ppvOut) >= 0 )
  {
    v6 = 0;
    v2 = (*(__int64 (__fastcall **)(void *, _QWORD, int *))(*(_QWORD *)ppvOut + 128LL))(
           ppvOut,
           **(_QWORD **)(a1 + 8),
           &v6);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x399,
        (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)v2);
    if ( v6 )
    {
      v3 = *(_QWORD **)(a1 + 24);
      ***(_DWORD ***)(a1 + 16) = 0;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 240LL))(*v3, 2LL);
    }
  }
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
}
