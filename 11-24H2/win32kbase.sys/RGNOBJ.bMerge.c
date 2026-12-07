/*
 * XREFs of ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 * Callers:
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     EngUpdateDeviceSurface
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callees:
 *     ?RegionCore_bMerge@Win32kRS@@YAHPEAVREGION_CORE@@PEBV2@1E@Z
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall RGNOBJ::bMerge(RGNOBJ *this, struct RGNOBJ *a2, struct RGNOBJ *a3, const struct REGION_CORE *a4)
{
  __int64 v5; // rax
  Win32kRS *v6; // [rsp+30h] [rbp-38h] BYREF
  Win32kRS *v7; // [rsp+38h] [rbp-30h] BYREF
  Win32kRS *v8; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF

  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_bMerge(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
             (const struct REGION_CORE *)((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL)),
             a4);
  }
  v5 = *(_QWORD *)this;
  v9[1] = this;
  v6 = (Win32kRS *)((v5 + 24) & -(__int64)(v5 != 0));
  v8 = (Win32kRS *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
  v7 = (Win32kRS *)((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL));
  v9[0] = &v6;
  return (unsigned __int8)RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(
                            &v6,
                            &v8,
                            &v7,
                            (unsigned __int8)a4,
                            (__int64)v9);
}
