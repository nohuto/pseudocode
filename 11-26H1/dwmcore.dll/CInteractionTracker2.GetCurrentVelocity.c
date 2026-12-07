/*
 * XREFs of ?GetCurrentVelocity@CInteractionTracker2@@UEBAMW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPositionVelocity@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__m128 __fastcall CInteractionTracker2::GetCurrentVelocity(_QWORD *a1, int a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm6
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  CScrollAnimation *v9; // rcx
  CScrollScaleKeyframeAnimation *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  _BYTE v18[16]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0LL;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
      {
        v9 = (CScrollAnimation *)a1[81];
LABEL_16:
        *(float *)&v2 = CScrollAnimation::GetVelocity(v9);
        return (__m128)v2;
      }
      v10 = (CScrollScaleKeyframeAnimation *)a1[99];
      if ( v10 )
      {
        *(float *)&v2 = CScrollScaleKeyframeAnimation::GetScaleVelocity(v10, v6, v7, v8);
        return (__m128)v2;
      }
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
      {
        v9 = (CScrollAnimation *)a1[83];
        goto LABEL_16;
      }
      v13 = a1[98];
      if ( v13 )
      {
        return (__m128)*(unsigned int *)(CScrollPositionKeyframeAnimation::GetPositionVelocity(
                                           v13,
                                           (__int64)v18,
                                           v11,
                                           v12)
                                       + 4);
      }
    }
  }
  else
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
    {
      v9 = (CScrollAnimation *)a1[82];
      goto LABEL_16;
    }
    v16 = a1[98];
    if ( v16 )
    {
      return (__m128)*(unsigned int *)CScrollPositionKeyframeAnimation::GetPositionVelocity(v16, (__int64)v18, v14, v15);
    }
  }
  return (__m128)v3;
}
