/*
 * XREFs of ?ProcessSegmentUpdate@CInk@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INK_SEGMENTUPDATE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2528011577@@@details@wil@@QEAA_NXZ
 *     ?GetID2D1InkAndInkStyle@CD2DInk@@QEAAJPEAPEAUID2D1Ink@@PEAPEAUID2D1InkStyle@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInk::ProcessSegmentUpdate(
        CInk *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INK_SEGMENTUPDATE *a3)
{
  struct ID2D1Ink *v3; // rdi
  int v4; // xmm6_4
  unsigned int v5; // ebx
  int v8; // xmm7_4
  int v9; // xmm8_4
  int v10; // xmm9_4
  int v11; // xmm10_4
  int v12; // xmm11_4
  int v13; // xmm12_4
  int v14; // xmm13_4
  int v15; // xmm14_4
  DWORD v16; // r9d
  unsigned int v17; // ebp
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r12
  __int64 v21; // r15
  signed __int32 ID2D1InkAndInkStyle; // eax
  unsigned int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  bool v26; // cf
  __int64 v27; // rax
  int v28; // eax
  unsigned int v30; // [rsp+20h] [rbp-C8h]
  struct ID2D1Ink *v31; // [rsp+F8h] [rbp+10h] BYREF
  struct ID2D1InkStyle *v32; // [rsp+100h] [rbp+18h] BYREF

  v31 = a2;
  v3 = 0LL;
  v4 = *((_DWORD *)a3 + 5);
  v5 = 0;
  v32 = 0LL;
  v8 = *((_DWORD *)a3 + 3);
  v9 = *((_DWORD *)a3 + 4);
  v10 = *((_DWORD *)a3 + 8);
  v11 = *((_DWORD *)a3 + 6);
  v12 = *((_DWORD *)a3 + 7);
  v13 = *((_DWORD *)a3 + 11);
  v14 = *((_DWORD *)a3 + 9);
  v15 = *((_DWORD *)a3 + 10);
  v31 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2528011577>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2528011577>::GetImpl'::`2'::impl)
    && *((_DWORD *)a3 + 2) >= *((_DWORD *)this + 41) )
  {
    v5 = -2003303421;
    v16 = -2003303421;
    v30 = 197;
LABEL_4:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v30, 0LL);
    goto LABEL_16;
  }
  v17 = 0;
  v18 = 9LL * *((unsigned int *)a3 + 2);
  v19 = *((_QWORD *)this + 18);
  *(_DWORD *)(v19 + 4 * v18) = v8;
  *(_DWORD *)(v19 + 4 * v18 + 4) = v9;
  *(_DWORD *)(v19 + 4 * v18 + 8) = v4;
  *(_DWORD *)(v19 + 4 * v18 + 12) = v11;
  *(_DWORD *)(v19 + 4 * v18 + 16) = v12;
  *(_DWORD *)(v19 + 4 * v18 + 20) = v10;
  *(_DWORD *)(v19 + 4 * v18 + 24) = v14;
  *(_DWORD *)(v19 + 4 * v18 + 28) = v15;
  *(_DWORD *)(v19 + 4 * v18 + 32) = v13;
  v20 = (__int64)(*((_QWORD *)this + 12) - *((_QWORD *)this + 11)) >> 3;
  if ( !(_DWORD)v20 )
  {
    goto LABEL_15;
  }
  v21 = 0LL;
  do
  {
    ID2D1InkAndInkStyle = CD2DInk::GetID2D1InkAndInkStyle(*(CD2DInk **)(v21 + *((_QWORD *)this + 11)), &v31, &v32);
    v5 = ID2D1InkAndInkStyle;
    if ( ID2D1InkAndInkStyle < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ID2D1InkAndInkStyle, 0xD5u, 0LL);
      v3 = v31;
      goto LABEL_16;
    }
    v3 = v31;
    v23 = (*(__int64 (__fastcall **)(struct ID2D1Ink *))(*(_QWORD *)v31 + 80LL))(v31);
    v24 = *((unsigned int *)a3 + 2);
    v25 = 36 * v24;
    v26 = (unsigned int)v24 < v23;
    v27 = *(_QWORD *)v3;
    if ( v26 )
    {
      v28 = (*(__int64 (__fastcall **)(struct ID2D1Ink *, __int64, __int64, __int64))(v27 + 64))(
              v3,
              v24,
              *((_QWORD *)this + 18) + v25,
              1LL);
      v5 = v28;
      if ( v28 < 0 )
      {
        v30 = 218;
LABEL_11:
        v16 = v28;
        goto LABEL_4;
      }
    }
    else
    {
      v28 = (*(__int64 (__fastcall **)(struct ID2D1Ink *, __int64, __int64))(v27 + 48))(
              v3,
              v25 + *((_QWORD *)this + 18),
              1LL);
      v5 = v28;
      if ( v28 < 0 )
      {
        v30 = 225;
        goto LABEL_11;
      }
    }
    ReleaseInterface<IDXGIFactory7>((__int64 *)&v31);
    ReleaseInterface<IDXGIFactory7>((__int64 *)&v32);
    ++v17;
    v21 += 8LL;
  }
  while ( v17 < (unsigned int)v20 );
  v3 = v31;
LABEL_15:
  (*(void (__fastcall **)(CInk *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
LABEL_16:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v3);
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v32);
  return v5;
}
