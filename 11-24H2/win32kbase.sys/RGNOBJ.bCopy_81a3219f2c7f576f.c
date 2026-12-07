/*
 * XREFs of ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 * Callers:
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     EngUpdateDeviceSurface
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 */

_BOOL8 __fastcall RGNOBJ::bCopy(RGNOBJ *this, struct RGNOBJ *a2)
{
  __int64 v3; // r8
  _QWORD *v4; // r9
  REGION_CORE *v6; // [rsp+20h] [rbp-10h] BYREF
  Win32kRS *v7; // [rsp+50h] [rbp+20h] BYREF
  REGION_CORE *v8; // [rsp+58h] [rbp+28h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD **)this;
  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_bCopy(
             (Win32kRS *)((unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL)),
             (struct REGION_CORE *)((v3 + 24) & -(__int64)(v3 != 0)),
             (const struct REGION_CORE *)-v3);
  }
  v8 = (REGION_CORE *)((v3 + 24) & -(__int64)(v3 != 0));
  LODWORD(v7) = 0;
  v6 = (REGION_CORE *)((unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL));
  if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(&v6, &v8, (unsigned int *)&v7) )
  {
    if ( **(_QWORD **)this )
    {
      return 0LL;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v7, (unsigned int)v7);
    if ( !v7 )
    {
      RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v7);
      return 0LL;
    }
    RGNOBJ::vSwap(this, (struct RGNOBJ *)&v7);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v7);
  }
  v7 = (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  RGNCOREOBJ::vCopy(&v7, &v8);
  return 1LL;
}
