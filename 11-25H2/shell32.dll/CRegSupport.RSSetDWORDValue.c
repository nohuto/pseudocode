/*
 * XREFs of ?RSSetDWORDValue@CRegSupport@@QEAAHPEBG0KK@Z
 * Callers:
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z
 *     ?_SetEditFlagSet@CFTAssocInfo@@IEAAJKH@Z
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
