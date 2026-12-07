/*
 * XREFs of ?bIsResizeRequiredBeforeCopyingRegion@RGNOBJ@@IEAAHAEAV1@PEAK@Z
 * Callers:
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 * Callees:
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 */

__int64 __fastcall RGNOBJ::bIsResizeRequiredBeforeCopyingRegion(RGNOBJ *this, struct RGNOBJ *a2, unsigned int *a3)
{
  REGION_CORE *v4; // rdi
  REGION_CORE *v5; // rbx
  unsigned int sizeScan; // esi
  unsigned int v7; // ebp

  v4 = (REGION_CORE *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL));
  v5 = (REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
  sizeScan = REGION_CORE::get_sizeScan(v5);
  v7 = 112;
  if ( ((unsigned int)REGION_CORE::get_sizeScanAlloc(v4) >= sizeScan
     || (unsigned int)REGION_CORE::get_sizeScanAlloc(v5) <= 0x70)
    && ((unsigned int)REGION_CORE::get_sizeScanAlloc(v4) <= 0x70
     || (unsigned int)REGION_CORE::get_sizeScanAlloc(v5) > 0x70) )
  {
    return 0LL;
  }
  if ( (unsigned int)REGION_CORE::get_sizeScan(v5) > 0x70 )
  {
    v7 = REGION_CORE::get_sizeScan(v5);
  }
  *a3 = v7;
  return 1LL;
}
