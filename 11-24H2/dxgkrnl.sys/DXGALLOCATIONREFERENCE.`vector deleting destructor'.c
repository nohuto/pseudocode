/*
 * XREFs of ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 * Callers:
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0CI@@@QEAA@XZ
 *     ?DxgkEvictInternal@@YAJPEAU_D3DKMT_EVICT@@HPEBD@Z
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 *     ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 *     DxgkUpdateGpuVirtualAddress
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 */

char *__fastcall DXGALLOCATIONREFERENCE::`vector deleting destructor'(DXGALLOCATIONREFERENCE *this)
{
  char *v1; // rbx
  __int64 v2; // rdi
  _EX_RUNDOWN_REF **i; // rsi

  v1 = (char *)this - 8;
  v2 = *((_QWORD *)this - 1);
  for ( i = (_EX_RUNDOWN_REF **)((char *)this + 8 * v2); v2; --v2 )
  {
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(--i);
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  return v1;
}
