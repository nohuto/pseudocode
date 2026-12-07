/*
 * XREFs of ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ
 * Callers:
 *     ?Release@CLayerCallback@@UEAAKXZ
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ
 */

__int64 __fastcall ATL::CComPtr<CIconCache>::~CComPtr<CIconCache>(CIconCache **a1)
{
  CIconCache *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CIconCache::Release(v1);
  }
  return result;
}
