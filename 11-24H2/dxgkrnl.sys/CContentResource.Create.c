/*
 * XREFs of ?Create@CContentResource@@SAJ_KPEAVCFlipPropertySet@@PEAPEAVCContentResourceState@@PEAUPresentationSurfaceInfo@@@Z
 * Callers:
 *     ?AddContent@CFlipManager@@QEAAJ_KPEAVCFlipPropertySet@@@Z
 * Callees:
 *     ??0CContentResourceState@@QEAA@PEAVCFlipResource@@@Z
 *     ??0CFlipResource@@QEAA@_KPEAVCFlipPropertySet@@@Z
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0HDHCEDEG@@@SAPEAX_K@Z
 *     ?Initialize@CContentResource@@IEAAJPEAUPresentationSurfaceInfo@@@Z
 *     ?Release@CFlipResource@@QEAAKXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CContentResource::Create(
        __int64 a1,
        struct CFlipPropertySet *a2,
        struct CContentResourceState **a3,
        struct PresentationSurfaceInfo *a4)
{
  struct CContentResourceState *v7; // rsi
  CFlipResource *Pool2; // rax
  CContentResource *v10; // rdi
  int v11; // ebx
  CContentResourceState *v12; // rax
  struct CContentResourceState *v13; // rax

  v7 = 0LL;
  Pool2 = (CFlipResource *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x40uLL, 'rcCF');
  v10 = Pool2;
  if ( Pool2 )
  {
    CFlipResource::CFlipResource(Pool2, a1, a2);
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *(_QWORD *)v10 = &CContentResource::`vftable';
    v11 = CContentResource::Initialize(v10, a4);
    if ( v11 >= 0 )
    {
      v12 = (CContentResourceState *)DXGQUOTAALLOCATOR<256,1936868166>::operator new();
      if ( v12 && (v13 = CContentResourceState::CContentResourceState(v12, v10), (v7 = v13) != 0LL) )
      {
        *a3 = v13;
        v7 = 0LL;
      }
      else
      {
        v11 = -1073741801;
      }
    }
    CFlipResource::Release(v10);
    if ( v7 )
    {
      (*(void (__fastcall **)(struct CContentResourceState *, __int64))(*(_QWORD *)v7 + 32LL))(v7, 1LL);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v11;
}
