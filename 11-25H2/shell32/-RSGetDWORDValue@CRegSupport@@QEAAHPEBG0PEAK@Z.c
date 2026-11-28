/*
 * XREFs of ?RSGetDWORDValue@CRegSupport@@QEAAHPEBG0PEAK@Z @ 0x180188AB4
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801BFA48 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1805C5EB0 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805C5FB8 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z @ 0x1805DE990 (-GetDWORD@CFTAssocInfo@@UEAAJKPEAK@Z.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805E062C (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 *     ?_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z @ 0x1805E065C (-_IsBrowseInPlace@CFTAssocInfo@@IEAAJPEAH@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1805E088C (-_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
