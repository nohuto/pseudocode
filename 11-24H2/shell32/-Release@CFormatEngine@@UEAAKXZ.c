/*
 * XREFs of ?Release@CFormatEngine@@UEAAKXZ @ 0x18022ED30
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C62A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z @ 0x180261D8C (-CreateInstance@CFormatEngine@@SAJPEAPEAV1@@Z.c)
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180262830 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     CFormatEngine_CreateInstance @ 0x180266B70 (CFormatEngine_CreateInstance.c)
 *     ??$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z @ 0x180386CD8 (--$SafeRelease@VCFormatEngine@@@@YAXPEAPEAVCFormatEngine@@@Z.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803875D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 *     ??1CPrepareDiscDialog@@QEAA@XZ @ 0x1804882BC (--1CPrepareDiscDialog@@QEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFormatEngine@@AEAA@XZ @ 0x1802614EC (--1CFormatEngine@@AEAA@XZ.c)
 */

__int64 __fastcall CFormatEngine::Release(CFormatEngine *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFormatEngine::~CFormatEngine(this);
    operator delete(this, (const struct std::nothrow_t *)0x360);
  }
  return v2;
}
