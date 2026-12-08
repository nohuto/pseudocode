/*
 * XREFs of ?GetBounds@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 * Callers:
 *     ?UpdateCVIRenderTargets@CDesktopTree@@QEBAXAEBVRenderTargetInfo@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

float *__fastcall CTreeDirty::GetBounds(__int64 a1, _EVENT_DATA_DESCRIPTOR *a2)
{
  float *v2; // r11
  __int64 v3; // rax
  float *v4; // rdx
  __int64 v5; // r10
  float *v6; // r10
  __int64 v7; // rdx

  v2 = (float *)a2;
  *(_QWORD *)&a2->Size = 0LL;
  a2->Ptr = 0LL;
  if ( *(_BYTE *)(a1 + 2324) )
  {
    v4 = (float *)(a1 + 2308);
    if ( a1 == -2308 )
    {
      goto LABEL_10;
    }
    v5 = 1LL;
  }
  else
  {
    v3 = *(unsigned int *)(a1 + 16);
    v4 = (float *)(a1 + 20);
    v5 = v3;
    if ( a1 == -20 && v3 )
    {
LABEL_10:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    }
  }
  v6 = &v4[4 * v5];
  while ( v4 != v6 )
  {
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(v2, v4);
    v4 = (float *)(v7 + 16);
  }
  return v2;
}
