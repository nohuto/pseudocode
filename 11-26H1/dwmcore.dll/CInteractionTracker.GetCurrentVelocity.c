/*
 * XREFs of ?GetCurrentVelocity@CInteractionTracker@@UEBAMW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPositionVelocity@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetScaleVelocity@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetVelocity@CScrollAnimation@@QEBAMXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__m128 __fastcall CInteractionTracker::GetCurrentVelocity(_QWORD *a1, int a2)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm6
  int v5; // edx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  CScrollAnimation *v9; // rcx
  CScrollScaleKeyframeAnimation *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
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
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
      {
        v11 = (CScrollScaleKeyframeAnimation *)a1[70];
        if ( !v11 )
        {
          return (__m128)v3;
        }
        *(float *)&v2 = CScrollScaleKeyframeAnimation::GetScaleVelocity(v11, v6, v7, v8);
        return (__m128)v2;
      }
      v9 = (CScrollAnimation *)a1[52];
LABEL_6:
      *(float *)&v2 = CScrollAnimation::GetVelocity(v9);
      return (__m128)v2;
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
    {
      v9 = (CScrollAnimation *)a1[54];
      goto LABEL_6;
    }
    v16 = a1[69];
    if ( v16 )
    {
      return (__m128)*(unsigned int *)(CScrollPositionKeyframeAnimation::GetPositionVelocity(
                                         v16,
                                         (__int64)v18,
                                         v12,
                                         v13)
                                     + 4);
    }
  }
  else
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
    {
      v9 = (CScrollAnimation *)a1[53];
      goto LABEL_6;
    }
    v17 = a1[69];
    if ( v17 )
    {
      return (__m128)*(unsigned int *)CScrollPositionKeyframeAnimation::GetPositionVelocity(v17, (__int64)v18, v14, v15);
    }
  }
  return (__m128)v3;
}
