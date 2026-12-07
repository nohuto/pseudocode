/*
 * XREFs of ?AddToBspPolygonList@CVisual@@IEAAJPEAVCPolygon@@@Z
 * Callers:
 *     ?BuildPolygonList@CBspNode@@QEAAJPEAVCVisual@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetBspPolygonList@CVisual@@QEBAPEAV?$DynArray@PEAVCPolygon@@$0A@@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetBspPolygonList@CVisual@@QEAAXPEAV?$DynArray@PEAVCPolygon@@$0A@@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CVisual::AddToBspPolygonList(CVisual *this, struct CPolygon *a2)
{
  __int64 BspPolygonList; // rbx
  struct CPolygon *v4; // r10
  _QWORD *v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // edx
  signed __int32 v8; // edi
  DWORD v9; // ebx
  unsigned int v11; // eax
  struct CPolygon *v12; // [rsp+48h] [rbp+10h] BYREF

  v12 = a2;
  BspPolygonList = CVisual::GetBspPolygonList((__int64)this);
  if ( !BspPolygonList )
  {
    v5 = MIDL_user_allocate(0x20uLL);
    BspPolygonList = (__int64)v5;
    if ( !v5 )
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x178Cu, 0LL);
      return v9;
    }
    *v5 = 0LL;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 0;
    *((_DWORD *)v5 + 6) = 0;
    CVisual::SetBspPolygonList((__int64)this, (__int64)v5);
    v4 = v12;
  }
  v6 = *(_DWORD *)(BspPolygonList + 24);
  v7 = v6 + 1;
  if ( v6 + 1 < v6 )
  {
    v9 = -2147024362;
    v11 = 181;
    v8 = -2147024362;
LABEL_13:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v11, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x1790u, 0LL);
    return v9;
  }
  v8 = 0;
  if ( v7 <= *(_DWORD *)(BspPolygonList + 20) )
  {
    *(_QWORD *)(*(_QWORD *)BspPolygonList + 8LL * *(unsigned int *)(BspPolygonList + 24)) = v4;
    *(_DWORD *)(BspPolygonList + 24) = v7;
    goto LABEL_7;
  }
  v8 = DynArrayImpl<0>::AddMultipleAndSet(BspPolygonList, 8u, 1, &v12);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 192;
    goto LABEL_13;
  }
LABEL_7:
  v9 = v8;
  (**(void (__fastcall ***)(struct CPolygon *))v12)(v12);
  return v9;
}
