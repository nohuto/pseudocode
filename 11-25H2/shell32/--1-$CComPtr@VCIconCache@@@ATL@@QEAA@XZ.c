/*
 * XREFs of ??1?$CComPtr@VCIconCache@@@ATL@@QEAA@XZ @ 0x1802BE008
 * Callers:
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x1801C2710 (-Release@CLayerCallback@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1800D9DE0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall ATL::CComPtr<CIconCache>::~CComPtr<CIconCache>(CIconCache **a1)
{
  CIconCache *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return CIconCache::Release(v1);
  return result;
}
