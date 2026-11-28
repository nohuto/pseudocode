/*
 * XREFs of ?Verify@_REDIRECTION_DLL@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x18012A0EC
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800482F8 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_REDIRECTION_DLL::Verify(
        ARI::DependencyMiniRepository::_REDIRECTION_DLL *this,
        unsigned int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  unsigned int v4; // edx
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  if ( a2 >= 0x14
    && *(_DWORD *)this == 1279542354
    && (v2 = *((unsigned int *)this + 1), (unsigned int)v2 <= a2)
    && (v2 & 1) == 0
    && (v3 = *((_DWORD *)this + 3) >> 1, (unsigned int)v3 <= 0x10000)
    && (v4 = *((_DWORD *)this + 4) >> 1, v4 <= 0x10000)
    && v2 == 2 * (v3 + v4) + 20 )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x147,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  }
}
