/*
 * XREFs of ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z @ 0x1805B2FD8
 * Callers:
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z @ 0x1805B0390 (-_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805B0498 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSSetBinaryValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const WCHAR *, unsigned __int8 *, unsigned int, int, int))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           L"Data",
           a4,
           a5,
           3,
           1);
}
