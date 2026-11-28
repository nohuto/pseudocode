/*
 * XREFs of _lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_ @ 0x1800C0F20
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_::_CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f47e__const_&_ @ 0x1800C0EF8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e707a905210d9a5d28b6ea81db34f4_ea_1800C0EF8.c)
 *     _lambda_81dcb0716879a00a574e9df99fe63366_::operator() @ 0x1801C1820 (_lambda_81dcb0716879a00a574e9df99fe63366_--operator().c)
 *     ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1801C22B0 (-SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z.c)
 *     ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1801C2410 (-SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_W.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_(__int64 **a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax
  __int64 *v5; // rcx
  __int64 v6; // rax

  v2 = a1[1];
  if ( v2 )
  {
    v3 = *v2;
    a1[1] = 0LL;
    result = (*(__int64 (__fastcall **)(__int64 *))(v3 + 16))(v2);
  }
  v5 = *a1;
  if ( *a1 )
  {
    v6 = *v5;
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64 *))(v6 + 16))(v5);
  }
  return result;
}
