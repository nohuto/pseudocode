/*
 * XREFs of CouldMultiUserAppsBehaviorBePossibleForPackage @ 0x180104480
 * Callers:
 *     ?GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_N@Z @ 0x1801566EC (-GetIsEffectiveSupportedUsersMultiple@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CouldMultiUserAppsBehaviorBePossibleForPackage(__int16 *a1, _DWORD *a2)
{
  __int64 v5; // rdx
  unsigned int v6; // eax
  unsigned int v7[4]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v8[240]; // [rsp+30h] [rbp-108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  if ( !a1 || !a2 )
    return 2147942487LL;
  if ( !RtlIsMultiUsersInSessionSku() )
  {
    *a2 = 0;
    return 0LL;
  }
  *a2 = 1;
  memset_0(v8, 0, sizeof(v8));
  v7[0] = 240;
  v6 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         a1,
         v5,
         v7,
         (__int64)v8);
  if ( !v6 )
    return 0LL;
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x43,
           (int)"onecore\\base\\appmodel\\runtime\\src\\multiuserapplications.cpp",
           (const char *)v6);
}
