/*
 * XREFs of ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z
 * Callers:
 *     ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z
 */

void __fastcall CRatingsControl::_KeyDownSetStars(CRatingsControl *this, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  CRatingsControl::_SetDesiredState(this, 4, 4);
  if ( (*((_BYTE *)this + 232) & 2) == 0 )
  {
    if ( (unsigned int)v2 > 5 )
    {
      v2 = 5LL;
    }
    v4 = dword_1806A78C0[v2];
    CRatingsControl::_SetStars(this, (const struct RatingValue *)&v4);
    CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v4);
  }
}
