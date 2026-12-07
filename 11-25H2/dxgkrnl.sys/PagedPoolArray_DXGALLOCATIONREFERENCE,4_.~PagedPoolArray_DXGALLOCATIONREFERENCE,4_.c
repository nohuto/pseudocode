/*
 * XREFs of ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$03@@QEAA@XZ
 * Callers:
 *     ?PrepareIndependentFlipToken@@YAJPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAUDXGK_PRESENT_PARAMS@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAVDXGCONTEXT@@PEAU_PRESENT_REDIRECTED_PARAMS@@PEAVCRefCountedBuffer@@@Z
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall PagedPoolArray<DXGALLOCATIONREFERENCE,4>::~PagedPoolArray<DXGALLOCATIONREFERENCE,4>(__int64 *a1)
{
  __int64 v1; // rdx
  unsigned int i; // ebx
  void *v4; // r14
  __int64 v5; // rdi
  _EX_RUNDOWN_REF **j; // rsi

  v1 = *a1;
  if ( (__int64 *)*a1 == a1 + 1 )
  {
    for ( i = 0; i < *((_DWORD *)a1 + 10); ++i )
    {
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)(*a1 + 8LL * i));
    }
  }
  else if ( v1 )
  {
    v4 = (void *)(v1 - 8);
    v5 = *(_QWORD *)(v1 - 8);
    for ( j = (_EX_RUNDOWN_REF **)(v1 + 8 * v5); v5; --v5 )
    {
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(--j);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v4);
  }
}
