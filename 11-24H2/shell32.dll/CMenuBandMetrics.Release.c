/*
 * XREFs of ?Release@CMenuBandMetrics@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z
 * Callees:
 *     ??1CMenuBandMetrics@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CMenuBandMetrics::Release(CMenuBandMetrics *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 29) - 1);
  *((_DWORD *)this + 29) = result;
  if ( !(_DWORD)result )
  {
    CMenuBandMetrics::~CMenuBandMetrics(this);
    operator delete(this, (const struct std::nothrow_t *)0x78);
    return 0LL;
  }
  return result;
}
