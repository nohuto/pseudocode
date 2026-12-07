/*
 * XREFs of ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0CI@@@QEAA@XZ
 * Callers:
 *     ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEBD@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 */

void __fastcall PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>(__int64 a1)
{
  DXGALLOCATIONREFERENCE *v2; // rcx
  unsigned int i; // ebx

  v2 = *(DXGALLOCATIONREFERENCE **)a1;
  if ( v2 == (DXGALLOCATIONREFERENCE *)(a1 + 8) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 328); ++i )
    {
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)(*(_QWORD *)a1 + 8LL * i));
    }
  }
  else if ( v2 )
  {
    DXGALLOCATIONREFERENCE::`vector deleting destructor'(v2);
  }
}
