/*
 * XREFs of ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z @ 0x1805B3018
 * Callers:
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1805B0390 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805B0498 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1805C9E4C (-_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z.c)
 *     ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z @ 0x1805C9EF0 (-_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSSetDWORDValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  int v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = a4;
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const unsigned __int16 *, int *, int, int, int))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           a3,
           &v5,
           4,
           4,
           -1);
}
