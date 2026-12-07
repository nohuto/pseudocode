/*
 * XREFs of ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 * Callers:
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callees:
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 */

__int64 __fastcall RGNMEMOBJ::bAddNullScan(RGNMEMOBJ *this, int a2, int a3)
{
  int sizeScanAlloc; // ebx
  struct SCAN *pscnTail; // rdi
  __int64 v8; // rbx
  int sizeScan; // eax
  __int64 result; // rax
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r9
  struct REGION_CORE *v14; // rdx

  sizeScanAlloc = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
  if ( sizeScanAlloc - (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL)) < 0x10 )
  {
    v11 = REGION_CORE::get_sizeScanAlloc((REGION_CORE *)(*(_QWORD *)this + 24LL));
    v14 = (struct REGION_CORE *)(v11 + 1136);
    if ( (unsigned int)v14 < v11 || !(unsigned int)RGNOBJ::bExpand(this, v14, v12, v13) )
    {
      return 0LL;
    }
  }
  pscnTail = REGION_CORE::get_pscnTail((REGION_CORE *)(*(_QWORD *)this + 24LL));
  ++*(_DWORD *)(*(_QWORD *)this + 48LL);
  *((_DWORD *)pscnTail + 1) = a2;
  *((_DWORD *)pscnTail + 2) = a3;
  v8 = *(_QWORD *)this;
  sizeScan = REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)this + 24LL));
  REGION_CORE::set_sizeScan((REGION_CORE *)(v8 + 24), (struct REGION_CORE *)(unsigned int)(sizeScan + 16));
  *((_DWORD *)pscnTail + 3) = 0;
  result = 1LL;
  *(_DWORD *)pscnTail = 0;
  return result;
}
