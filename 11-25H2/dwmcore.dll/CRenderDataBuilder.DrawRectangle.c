/*
 * XREFs of ?DrawRectangle@CRenderDataBuilder@@UEAAJAEBUD2D_RECT_F@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderDataBuilder::DrawRectangle(CRenderDataBuilder *this, const struct D2D_RECT_F *a2, int a3)
{
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rcx
  __int128 v9; // xmm0

  v6 = DynArrayImpl<0>::Grow((__int64)this + 16, 1u, 28, 0, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0xBBu, 0LL);
  }
  else
  {
    v8 = *((_QWORD *)this + 2) + *((unsigned int *)this + 10);
    *(_DWORD *)v8 = 28;
    *(_OWORD *)(v8 + 4) = 0LL;
    *(_QWORD *)(v8 + 20) = 0LL;
    *(_DWORD *)(v8 + 4) = 439;
    v9 = (__int128)*a2;
    *(_DWORD *)(v8 + 8) = a3;
    *(_OWORD *)(v8 + 12) = v9;
    *((_DWORD *)this + 10) += 28;
  }
  return v7;
}
