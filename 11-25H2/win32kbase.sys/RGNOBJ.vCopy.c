/*
 * XREFs of ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 * Callers:
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     GreCombineRgn
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callees:
 *     ?RegionCore_vCopy@Win32kRS@@YAXPEAVREGION_CORE@@PEBV2@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 */

void __fastcall RGNOBJ::vCopy(RGNOBJ *this, struct RGNOBJ *a2, const struct REGION_CORE *a3)
{
  Win32kRS *v3; // [rsp+40h] [rbp+18h] BYREF
  Win32kRS *v4; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_1402AEA78 )
  {
    Win32kRS::RegionCore_vCopy(
      (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
      (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
      a3);
  }
  else
  {
    v4 = (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
    v3 = (Win32kRS *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
    RGNCOREOBJ::vCopy(&v4, &v3);
  }
}
