/*
 * XREFs of _lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_ @ 0x1801DEBFC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_::_CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__&_ @ 0x1801DEC38 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1512901166db3f4f3570d462d137268a__-_--_CTas.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x1801E13A4 (-StartCollapseTimer@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E0E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCont.c)
 */

__int64 __fastcall lambda_1512901166db3f4f3570d462d137268a_::__lambda_1512901166db3f4f3570d462d137268a_(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 4);
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 3);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v3);
  }
  return result;
}
