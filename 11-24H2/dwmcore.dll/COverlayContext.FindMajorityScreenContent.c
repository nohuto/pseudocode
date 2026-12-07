/*
 * XREFs of ?FindMajorityScreenContent@COverlayContext@@QEBAPEAVCCompositionSurfaceInfo@@W4BufferContentType@@@Z
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callees:
 *     ?GetContentType@CGlobalCompositionSurfaceInfo@@UEBA?AW4BufferContentType@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COverlayContext::FindMajorityScreenContent(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64); // rax
  int v7; // eax
  __int64 v9; // rcx

  v2 = a1[2437];
  if ( v2 )
  {
    v9 = *(_QWORD *)(v2 + 16);
    if ( v9 )
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 88LL))(v9) == 1 )
      {
        return *(_QWORD *)(a1[2437] + 16LL);
      }
    }
  }
  v3 = a1[1585];
  v4 = a1[1586];
  while ( v3 != v4 )
  {
    if ( *(int *)(v3 + 360) >= 1 )
    {
      v5 = *(_QWORD *)(v3 + 16);
      v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL);
      v7 = v6 == CGlobalCompositionSurfaceInfo::GetContentType
         ? CGlobalCompositionSurfaceInfo::GetContentType(v5)
         : ((__int64 (*)(void))v6)();
      if ( v7 == 1 )
      {
        return *(_QWORD *)(v3 + 16);
      }
    }
    v3 += 392LL;
  }
  return 0LL;
}
