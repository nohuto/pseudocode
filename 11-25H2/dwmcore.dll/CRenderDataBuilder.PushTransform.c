/*
 * XREFs of ?PushTransform@CRenderDataBuilder@@UEAAJI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderDataBuilder::PushTransform(CRenderDataBuilder *this, int a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rcx

  v4 = DynArrayImpl<0>::Grow((__int64)this + 16, 1u, 12, 0, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x113u, 0LL);
  }
  else
  {
    v6 = *((_QWORD *)this + 2) + *((unsigned int *)this + 10);
    *(_DWORD *)v6 = 12;
    *(_QWORD *)(v6 + 4) = 0LL;
    *(_DWORD *)(v6 + 4) = 444;
    *(_DWORD *)(v6 + 8) = a2;
    *((_DWORD *)this + 10) += 12;
    ++*((_DWORD *)this + 2);
  }
  return v5;
}
