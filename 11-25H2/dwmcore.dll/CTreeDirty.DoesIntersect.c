/*
 * XREFs of ?DoesIntersect@CTreeDirty@@QEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetSyncLockCount@CDDisplayRenderTarget@@UEBAI_KI@Z
 *     ?GetSyncLockCount@CLegacyRenderTarget@@UEBAI_KI@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CTreeDirty::DoesIntersect(__int64 a1, float *a2)
{
  __int64 v3; // r8
  float *i; // rax
  float *v5; // rcx
  float v6; // xmm1_4
  float v7; // xmm2_4

  if ( *(_BYTE *)(a1 + 2324) )
  {
    return 1;
  }
  if ( a1 == -20 && MEMORY[0xFFFFFFFFFFFFFFFC] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  v3 = a1 + 20 + 16LL * *(unsigned int *)(a1 + 16);
  for ( i = (float *)(a1 + 24); ; i += 4 )
  {
    v5 = i - 1;
    if ( i - 1 == (float *)v3 )
    {
      break;
    }
    v6 = a2[2];
    if ( v6 > *a2 && a2[3] > a2[1] )
    {
      v7 = i[1];
      if ( v7 > *v5 && i[2] > *i && v6 > *v5 && v7 > *a2 && a2[3] > *i && i[2] > a2[1] )
      {
        return 1;
      }
    }
  }
  return 0;
}
