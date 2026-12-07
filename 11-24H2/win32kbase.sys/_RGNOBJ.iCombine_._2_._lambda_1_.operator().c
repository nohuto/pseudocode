/*
 * XREFs of _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 * Callers:
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 */

bool __fastcall RGNOBJ::iCombine_::_2_::_lambda_1_::operator()(RGNOBJ **a1, __int64 *a2)
{
  RGNOBJ *v2; // rdi
  char v3; // bl
  __int64 v4; // r8
  __int64 v5; // r9
  Win32kRS *v7; // [rsp+40h] [rbp+20h] BYREF
  REGION_CORE *v8; // [rsp+50h] [rbp+30h] BYREF
  REGION_CORE *v9; // [rsp+58h] [rbp+38h] BYREF

  v2 = *a1;
  v3 = 0;
  v4 = *a2;
  v5 = *(_QWORD *)*a1;
  if ( !qword_1402ADA58 )
  {
    LODWORD(v7) = 0;
    v8 = (REGION_CORE *)((v4 + 24) & -(__int64)(v4 != 0));
    v9 = (REGION_CORE *)((v5 + 24) & -(__int64)(v5 != 0));
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion(&v9, &v8, (unsigned int *)&v7) )
    {
      if ( **(_QWORD **)v2 )
      {
        return v3;
      }
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v7, (unsigned int)v7);
      if ( !v7 )
      {
        RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v7);
        return v3;
      }
      RGNOBJ::vSwap(v2, (struct RGNOBJ *)&v7);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v7);
    }
    v7 = (Win32kRS *)((*(_QWORD *)v2 + 24LL) & -(__int64)(*(_QWORD *)v2 != 0LL));
    RGNCOREOBJ::vCopy(&v7, &v8);
    return 1;
  }
  return Win32kRS::RegionCore_bCopy(
           (Win32kRS *)((v5 + 24) & -(__int64)(v5 != 0)),
           (struct REGION_CORE *)((v4 + 24) & -(__int64)(v4 != 0)),
           (const struct REGION_CORE *)-v4);
}
