/*
 * XREFs of ?Initialize@CCompositionMagnifierBrushMarshaler@DirectComposition@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     memset
 */

__int64 __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::Initialize(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this)
{
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  _OWORD v7[5]; // [rsp+20h] [rbp-58h] BYREF

  memset(v7, 0, sizeof(v7));
  v2 = v7[1];
  *((_OWORD *)this + 5) = v7[0];
  v3 = v7[2];
  *((_OWORD *)this + 6) = v2;
  v4 = v7[3];
  *((_OWORD *)this + 7) = v3;
  v5 = v7[4];
  *((_OWORD *)this + 8) = v4;
  *((_OWORD *)this + 9) = v5;
  *((_DWORD *)this + 20) = 1065353216;
  *((_DWORD *)this + 24) = 1065353216;
  *((_DWORD *)this + 28) = 1065353216;
  *((_DWORD *)this + 32) = 1065353216;
  return 0LL;
}
