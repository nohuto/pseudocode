/*
 * XREFs of ?OnWindowMessage@?$IOleInPlaceObjectWindowlessImpl@VCShellFolderViewOC@@@ATL@@UEAAJI_K_JPEA_J@Z @ 0x1804D9980
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ATL::IOleInPlaceObjectWindowlessImpl<CShellFolderViewOC>::OnWindowMessage(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // r10
  unsigned int v7; // edi
  __int64 v8; // rdx

  v5 = a1 - 104;
  v7 = 0;
  v8 = a1 - 96;
  if ( !a1 )
  {
    v5 = 176LL;
    v8 = 184LL;
  }
  LOBYTE(v7) = (**(unsigned int (__fastcall ***)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, _DWORD))v5)(
                 v5,
                 *(_QWORD *)v8,
                 a2,
                 a3,
                 a4,
                 a5,
                 0) == 0;
  return v7;
}
