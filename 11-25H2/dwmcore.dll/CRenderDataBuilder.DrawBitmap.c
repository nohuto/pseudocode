/*
 * XREFs of ?DrawBitmap@CRenderDataBuilder@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderDataBuilder::DrawBitmap(CRenderDataBuilder *this, int a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = DynArrayImpl<0>::Grow((__int64)this + 16, 1u, 16, 0, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x64u, 0LL);
  }
  else
  {
    v6 = *((unsigned int *)this + 10);
    v7 = *((_QWORD *)this + 2);
    *(_DWORD *)(v6 + v7) = 16;
    *(_QWORD *)(v6 + v7 + 8) = 0LL;
    *(_DWORD *)(v6 + v7 + 4) = 434;
    *(_DWORD *)(v6 + v7 + 8) = a2;
    *((_DWORD *)this + 10) += 16;
  }
  return v5;
}
