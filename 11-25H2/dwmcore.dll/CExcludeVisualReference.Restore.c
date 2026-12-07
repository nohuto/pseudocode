/*
 * XREFs of ?Restore@CExcludeVisualReference@@UEAAJXZ
 * Callers:
 *     ??1CExcludeVisualReference@@QEAA@XZ
 * Callees:
 *     ?GetTargetResource@?$CWeakReference@VCVisual@@@@QEBAPEAVCVisual@@XZ
 */

__int64 __fastcall CExcludeVisualReference::Restore(CExcludeVisualReference *this)
{
  __int64 v2; // rcx
  __int64 TargetResource; // rax

  v2 = *((_QWORD *)this + 1);
  if ( !v2 )
  {
    return 2291674884LL;
  }
  TargetResource = CWeakReference<CVisual>::GetTargetResource(v2);
  if ( !TargetResource )
  {
    return 2291674884LL;
  }
  if ( *((_DWORD *)this + 4) )
  {
    *(_BYTE *)(TargetResource + 106) ^= (*((_BYTE *)this + 20) ^ *(_BYTE *)(TargetResource + 106)) & 1;
    *((_DWORD *)this + 4) = 0;
  }
  return 0LL;
}
