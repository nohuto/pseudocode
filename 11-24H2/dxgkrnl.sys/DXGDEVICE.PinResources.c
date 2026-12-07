/*
 * XREFs of ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 * Callers:
 *     ?DxgkPinResourcesInternal@@YAJPEAU_D3DKMT_PINRESOURCES@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DxgkpValidateResourcesForPinOperation@@YA_NIPEBVDXGRESOURCEREFERENCE@@@Z
 *     ?VidMmPinAllocation@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@PEAUVIDMM_PAGING_QUEUE@@PEAKPEAT_LARGE_INTEGER@@PEA_K@Z
 *     ?VidMmUnpinAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@PEAUVIDMM_MULTI_ALLOC@@@Z
 */

__int64 __fastcall DXGDEVICE::PinResources(
        DXGDEVICE *this,
        unsigned int a2,
        const struct DXGRESOURCEREFERENCE *a3,
        struct DXGPAGINGQUEUE *a4,
        unsigned __int64 *a5)
{
  unsigned int v5; // ebx
  DXGDEVICE *v6; // r12
  unsigned int v9; // esi
  __int64 v11; // rbp
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rbx
  struct VIDMM_PAGING_QUEUE *v15; // r9
  int v16; // r12d
  bool v17; // zf
  __int64 i; // rsi
  char *v19; // r14
  __int64 v20; // rbx
  __int64 j; // rbx
  _BYTE v22[72]; // [rsp+40h] [rbp-48h] BYREF

  v5 = a2;
  v6 = this;
  v9 = 0;
  if ( !DxgkpValidateResourcesForPinOperation(a2, a3) )
  {
    return 3221225485LL;
  }
  v11 = 0LL;
LABEL_4:
  v12 = (unsigned int)v11;
  if ( (unsigned int)v11 < v5 )
  {
    v13 = *((_QWORD *)a3 + v11);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(v13 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
    v14 = *(_QWORD *)(v13 + 24);
    while ( 1 )
    {
      if ( !v14 )
      {
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
        v5 = a2;
        v11 = (unsigned int)(v11 + 1);
        goto LABEL_4;
      }
      v15 = a4 ? (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)a4 + 4) : 0LL;
      v16 = VIDMM_EXPORT::VidMmPinAllocation(
              *(VIDMM_EXPORT **)(*((_QWORD *)v6 + 2) + 760LL),
              *(struct VIDMM_GLOBAL **)(*((_QWORD *)v6 + 2) + 768LL),
              *(struct VIDMM_MULTI_ALLOC **)(v14 + 24),
              v15,
              0LL,
              0LL,
              a5);
      if ( v16 < 0 )
      {
        break;
      }
      *(_DWORD *)(v14 + 72) |= 0x800u;
      v14 = *(_QWORD *)(v14 + 64);
      v17 = v16 == 259;
      v6 = this;
      if ( v17 )
      {
        v9 = 259;
      }
    }
    for ( i = *(_QWORD *)(v13 + 24); i != v14; i = *(_QWORD *)(i + 64) )
    {
      VIDMM_EXPORT::VidMmUnpinAllocation(
        *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
        *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
        *(struct VIDMM_MULTI_ALLOC **)(i + 24));
    }
    v9 = v16;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
    if ( (_DWORD)v11 )
    {
      v19 = (char *)a3 + 8 * v11;
      do
      {
        v20 = *(_QWORD *)v19;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(*(_QWORD *)v19 + 80LL), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
        for ( j = *(_QWORD *)(v20 + 24); j; j = *(_QWORD *)(j + 64) )
        {
          VIDMM_EXPORT::VidMmUnpinAllocation(
            *(VIDMM_EXPORT **)(*((_QWORD *)this + 2) + 760LL),
            *(struct VIDMM_GLOBAL **)(*((_QWORD *)this + 2) + 768LL),
            *(struct VIDMM_MULTI_ALLOC **)(j + 24));
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
        --v12;
      }
      while ( v12 );
    }
  }
  return v9;
}
