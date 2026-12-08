/*
 * XREFs of ?CheckVisibilityAndInsertIntoBspTree@CBspPreComputeHelper@@AEAAJPEAVCVisual@@_N@Z
 * Callers:
 *     ?PreComputePostSubgraph@CBspPreComputeHelper@@QEAAJPEAVCVisual@@PEBV2@@Z
 * Callees:
 *     ??0CBspNode@@QEAA@_N@Z
 *     ??2CBspNode@@SAPEAX_K@Z
 *     ?GetPolygonNoRef@CVisual@@IEAAJPEAVCMILMatrix@@MIW4Enum@MilBitmapBorderMode@@W43MilCompositingMode@@W43MilBitmapInterpolationMode@@_N44PEAPEAVCPolygon@@@Z
 *     ?GetTopByReference@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEBAPEBQEAVCBspNode@@XZ
 *     ?GetTopByReference@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@QEBAPEBW4Enum@MilBackfaceVisibility@@XZ
 *     ?HasContent@CSpriteVisual@@UEBA_NXZ
 *     ?HasContent@CVisual@@UEBA_NXZ
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Push@?$CWatermarkStack@PEAVCBspNode@@$0EA@$01$09@@QEAAJAEBQEAVCBspNode@@@Z
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBspPreComputeHelper::CheckVisibilityAndInsertIntoBspTree(
        CBspPreComputeHelper *this,
        struct CVisual *a2,
        char a3)
{
  DWORD v4; // edi
  bool (__fastcall *v7)(CVisual *); // rax
  bool HasContent; // al
  int v9; // eax
  __m128 *v10; // rsi
  __m128 *v11; // rax
  __m128 v12; // xmm1
  __m128 v13; // xmm0
  __m128 v14; // xmm1
  int v15; // eax
  __m128 *v16; // rcx
  const struct Windows::Foundation::Numerics::float4x4 *v17; // rdx
  bool IsFacingUser; // al
  int v19; // ecx
  char v20; // r15
  _DWORD *v21; // rax
  int v22; // eax
  __m128 v23; // xmm0
  __int32 v24; // eax
  __m128 v25; // xmm1
  int v26; // ecx
  __m128 v27; // xmm0
  char *v28; // rax
  char v29; // si
  int *v30; // rcx
  int v31; // eax
  int v32; // edi
  float *TopByReference; // rax
  int *v34; // r9
  char v35; // r8
  int v36; // r10d
  int v37; // r11d
  int PolygonNoRef; // eax
  struct CPolygon *Ptr; // r14
  CBspNode *v40; // rsi
  int v41; // eax
  CBspNode *v42; // rax
  DWORD v43; // r9d
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned int v47; // [rsp+20h] [rbp-59h]
  __m128 v48; // [rsp+60h] [rbp-19h] BYREF
  __m128 v49; // [rsp+70h] [rbp-9h]
  __m128 v50; // [rsp+80h] [rbp+7h]
  __m128 v51; // [rsp+90h] [rbp+17h]
  __int32 v52; // [rsp+A0h] [rbp+27h]
  _EVENT_DATA_DESCRIPTOR v53; // [rsp+E8h] [rbp+6Fh] BYREF

  v4 = 0;
  v7 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)a2 + 256LL);
  if ( v7 == CVisual::HasContent )
  {
    HasContent = CVisual::HasContent(a2);
  }
  else if ( v7 == CSpriteVisual::HasContent )
  {
    HasContent = CSpriteVisual::HasContent(a2);
  }
  else
  {
    HasContent = v7(a2);
  }
  if ( HasContent || a3 )
  {
    v9 = *((_DWORD *)this + 14);
    v10 = (__m128 *)&CMILMatrix::Identity;
    if ( v9 )
    {
      v11 = (__m128 *)(*((_QWORD *)this + 6) + 68LL * (unsigned int)(v9 - 1));
    }
    else
    {
      v11 = (__m128 *)&CMILMatrix::Identity;
    }
    v12 = v11[1];
    v48 = *v11;
    v13 = v11[2];
    v49 = v12;
    v14 = v11[3];
    v52 = v11[4].m128_i32[0];
    v15 = *((_DWORD *)this + 20);
    v50 = v13;
    v51 = v14;
    if ( v15 )
    {
      v16 = (__m128 *)(*((_QWORD *)this + 9) + 68LL * (unsigned int)(v15 - 1));
    }
    else
    {
      v16 = (__m128 *)&CMILMatrix::Identity;
    }
    CMILMatrix::Multiply(v16, &v48, (struct CMILMatrix *)&v48);
    IsFacingUser = CMILMatrix::IsFacingUser((CMILMatrix *)&v48, v17);
    v19 = *((_DWORD *)this + 26);
    v20 = IsFacingUser;
    v21 = 0LL;
    if ( v19 )
    {
      v21 = (_DWORD *)(*((_QWORD *)this + 12) + 4LL * (unsigned int)(v19 - 1));
    }
    if ( v20 || *v21 != 1 || a3 )
    {
      v22 = *((_DWORD *)this + 20);
      if ( v22 )
      {
        v10 = (__m128 *)(*((_QWORD *)this + 9) + 68LL * (unsigned int)(v22 - 1));
      }
      v23 = *v10;
      v24 = v10[4].m128_i32[0];
      v25 = v10[1];
      v53.Ptr = 0LL;
      v26 = *((_DWORD *)this + 56);
      v48 = v23;
      v27 = v10[2];
      v52 = v24;
      v28 = 0LL;
      v49 = v25;
      v50 = v27;
      v51 = v10[3];
      if ( v26 )
      {
        v28 = (char *)(*((_QWORD *)this + 27) + (unsigned int)(v26 - 1));
      }
      v29 = *v28;
      v30 = 0LL;
      v31 = *((_DWORD *)this + 32);
      if ( v31 )
      {
        v30 = (int *)(*((_QWORD *)this + 15) + 4LL * (unsigned int)(v31 - 1));
      }
      v32 = *v30;
      TopByReference = (float *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 192);
      PolygonNoRef = CVisual::GetPolygonNoRef(
                       (__int64)a2,
                       (__int64)&v48,
                       *TopByReference,
                       *v34,
                       v36,
                       v37,
                       v32,
                       v35,
                       v29,
                       a3,
                       &v53);
      Ptr = (struct CPolygon *)v53.Ptr;
      v4 = PolygonNoRef;
      if ( PolygonNoRef < 0 )
      {
        v47 = 444;
      }
      else
      {
        v40 = *(CBspNode **)CWatermarkStack<CBspNode *,64,2,10>::GetTopByReference((__int64)this);
        if ( v40 )
        {
          goto LABEL_32;
        }
        v41 = *((_DWORD *)this + 2);
        if ( v41 )
        {
          *((_DWORD *)this + 2) = v41 - 1;
        }
        v42 = (CBspNode *)CBspNode::operator new();
        if ( !v42 || (v53.Ptr = (ULONGLONG)CBspNode::CBspNode(v42, v20), (v40 = (CBspNode *)v53.Ptr) == 0LL) )
        {
          v4 = -2147024882;
          v43 = -2147024882;
          v47 = 455;
LABEL_24:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, v47, 0LL);
LABEL_25:
          if ( Ptr )
          {
            (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)Ptr + 8LL))(Ptr);
          }
          if ( (v4 & 0x80000000) != 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x11Eu, 0LL);
          }
          return v4;
        }
        PolygonNoRef = CWatermarkStack<CBspNode *,64,2,10>::Push((__int64)this, &v53, v45, v46);
        v4 = PolygonNoRef;
        if ( PolygonNoRef >= 0 )
        {
LABEL_32:
          PolygonNoRef = CBspNode::PushPolygon(v40, Ptr, v20);
          v4 = PolygonNoRef;
          if ( PolygonNoRef >= 0 )
          {
            goto LABEL_25;
          }
          v47 = 460;
        }
        else
        {
          v47 = 457;
        }
      }
      v43 = PolygonNoRef;
      goto LABEL_24;
    }
  }
  return v4;
}
