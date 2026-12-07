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
  __int64 v6; // r8
  __int64 v7; // r9
  REGION_CORE *v8; // [rsp+20h] [rbp-10h] BYREF
  Win32kRS *v9; // [rsp+50h] [rbp+20h] BYREF
  REGION_CORE *v10; // [rsp+58h] [rbp+28h] BYREF

  v3 = *(_QWORD *)a2;
  v4 = *(_QWORD **)this;
  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_bCopy(
             (Win32kRS *)((unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL)),
             (struct REGION_CORE *)((v3 + 24) & -(__int64)(v3 != 0)),
             (const struct REGION_CORE *)-v3);
  }
  v10 = (REGION_CORE *)((v3 + 24) & -(__int64)(v3 != 0));
  LODWORD(v9) = 0;
  v8 = (REGION_CORE *)((unsigned __int64)(v4 + 3) & -(__int64)(v4 != 0LL));
  if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(&v8, &v10, (unsigned int *)&v9) )
  {
    if ( **(_QWORD **)this )
    {
      return 0LL;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v9, (unsigned int)v9, v6, v7);
    if ( !v9 )
    {
      RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v9);
      return 0LL;
    }
    RGNOBJ::vSwap(this, (struct RGNOBJ *)&v9);
    RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v9);
  }
  v9 = (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  RGNCOREOBJ::vCopy(&v9, &v10);
  return 1LL;
}
