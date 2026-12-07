/*
 * XREFs of ??1RGNMEMOBJTMP@@QEAA@XZ
 * Callers:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEBVRustAutoHotpatchLockSH@@AEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEBVEXFORMOBJR@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreExtCreateRegion
 *     GreIntersectVisRect
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 */

void __fastcall RGNMEMOBJTMP::~RGNMEMOBJTMP(ULONG_PTR *this)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  _QWORD *v3; // r8

  if ( *this )
  {
    v1 = (_QWORD *)(*this + 80);
    if ( *this != -80LL )
    {
      v2 = *v1;
      if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v3 = *(_QWORD **)(*this + 88), (_QWORD *)*v3 != v1) )
      {
        __fastfail(3u);
      }
      *v3 = v2;
      *(_QWORD *)(v2 + 8) = v3;
      v1[1] = v1;
      *v1 = v1;
    }
  }
  RGNOBJ::vDeleteRGNOBJ(this);
}
