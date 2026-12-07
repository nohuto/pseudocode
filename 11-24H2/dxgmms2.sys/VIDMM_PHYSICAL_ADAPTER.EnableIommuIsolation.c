/*
 * XREFs of ?EnableIommuIsolation@VIDMM_PHYSICAL_ADAPTER@@QEAAJXZ
 * Callers:
 *     ?EnableIoMmuIsolation@VIDMM_GLOBAL@@QEAAJXZ
 * Callees:
 *     ?MapToIommu@VIDMM_SEGMENT@@QEAAJXZ
 */

__int64 __fastcall VIDMM_PHYSICAL_ADAPTER::EnableIommuIsolation(VIDMM_PHYSICAL_ADAPTER *this)
{
  unsigned __int16 i; // bx
  VIDMM_SEGMENT *v3; // rbp
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax

  for ( i = 0; (unsigned int)i < *((_DWORD *)this + 16); ++i )
  {
    v3 = *(VIDMM_SEGMENT **)(*((_QWORD *)this + 206) + 8LL * i);
    v4 = VIDMM_SEGMENT::MapToIommu(v3);
    v5 = v4;
    if ( v4 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v3, v4);
      result = v5;
      WdLogGlobalForLineNumber = 1487;
      return result;
    }
  }
  return 0LL;
}
