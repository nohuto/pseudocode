/*
 * XREFs of ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x18022D828
 * Callers:
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18022D848 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18022EA90 (-EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$9 @ 0x1803BD444 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$9.c)
 * Callees:
 *     ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z @ 0x18022DC98 (--R-$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z.c)
 */

__int64 __fastcall std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<CJsonSerializerHelper>::operator()();
  return result;
}
