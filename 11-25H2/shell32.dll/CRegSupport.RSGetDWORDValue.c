/*
 * XREFs of ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegSupport::RSGetDWORDValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  __int64 v4; // rax
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v4 = *(_QWORD *)this;
  v6 = 4;
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, unsigned int *, int *))(v4 + 88))(
           this,
           a2,
           a3,
           a4,
           &v6);
}
