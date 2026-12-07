/*
 * XREFs of ?EnsureHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 * Callers:
 *     ?HitTest@CPrimitiveGroup@@UEBAJAEBUD2D_SIZE_F@@AEBUD2D_POINT_2F@@PEA_N@Z
 * Callees:
 *     ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CPrimitiveGroup::EnsureHitTestRegions(CPrimitiveGroup *this, __int64 a2, double a3)
{
  unsigned __int32 v3; // ebx
  signed __int32 HitTestRegions; // eax

  v3 = 0;
  if ( !*((_BYTE *)this + 104) )
  {
    HitTestRegions = CPrimitiveGroup::CreateHitTestRegions(this, a2, a3);
    v3 = HitTestRegions;
    if ( HitTestRegions < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, HitTestRegions, 0x2E7u, 0LL);
    }
  }
  return v3;
}
