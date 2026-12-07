/*
 * XREFs of ?Release@CLayerCallback@@UEAAKXZ
 * Callers:
 *     ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CLayerCallback::Release(CLayerCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLayerCallback::`vftable';
    ATL::CComPtr<CIconCache>::~CComPtr<CIconCache>((CIconCache **)this + 2);
    operator delete(this, (const struct std::nothrow_t *)0x18);
  }
  return v2;
}
