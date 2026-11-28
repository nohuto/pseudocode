/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ @ 0x1801C8910
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180077A58 (-CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ @ 0x1802BC788 (--1-$CComPtr@VCIconCache@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    ATL::CComPtr<CIconCache>::~CComPtr<CIconCache>((char *)this + 16);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
