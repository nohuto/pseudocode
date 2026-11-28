/*
 * XREFs of ?Verify@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJI@Z @ 0x1800E2380
 * Callers:
 *     ?GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@@Z @ 0x1800E2228 (-GetDependencyGraph@ReservedForLocalUse@@YAJPEAU_APPX_PROCESS_CONTEXT@@PEAPEBU_DEPENDENCY_GRAPH@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::Verify(
        ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *this,
        unsigned int a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+0h] [rbp+0h]

  if ( a2 < 0x10
    || *(_DWORD *)this != 1196442948
    || *((_DWORD *)this + 1) > a2
    || (*((_BYTE *)this + 4) & 3) != 0
    || (unsigned int)(*((_DWORD *)this + 3) - 1) > 0x280 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x51D,
             (int)"onecore\\base\\AppModel\\Runtime\\Src\\DependencyMiniRepository.inl",
             (const char *)0x3D55);
  }
  else
  {
    return 0LL;
  }
}
