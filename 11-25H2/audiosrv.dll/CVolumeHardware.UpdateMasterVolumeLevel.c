/*
 * XREFs of ?UpdateMasterVolumeLevel@CVolumeHardware@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?Allocate@?$CHeapPtr@MVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVolumeHardware::UpdateMasterVolumeLevel(CVolumeHardware *this)
{
  unsigned __int64 v2; // rdi
  float *v3; // rbx
  unsigned int v4; // edi
  float *v5; // rcx
  float *v6; // rax
  void *Block; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  Block = 0LL;
  ATL::CHeapPtr<float,ATL::CCRTAllocator>::Allocate(&Block, *((unsigned int *)this + 29));
  v3 = (float *)Block;
  if ( Block )
  {
    if ( *((_QWORD *)this + 11) )
    {
      do
      {
        v6 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v2);
        v3[v2++] = fmaxf(v6[2], fminf(v6[3], v6[1]));
      }
      while ( v2 < *((_QWORD *)this + 11) );
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, float *, _QWORD, char *))(**((_QWORD **)this + 32) + 64LL))(
           *((_QWORD *)this + 32),
           v3,
           *((unsigned int *)this + 29),
           (char *)this + 264);
    v5 = v3;
  }
  else
  {
    v4 = -2147024882;
    v5 = 0LL;
  }
  free(v5);
  return v4;
}
