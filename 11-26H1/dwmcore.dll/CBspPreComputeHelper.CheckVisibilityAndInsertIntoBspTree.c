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
  DWORD v6; // edi
  int v7; // eax
  _DWORD *v8; // rsi
  __m128 *v9; // rax
  int v10; // eax
  const struct CMILMatrix *v11; // rcx
  const struct Windows::Foundation::Numerics::float4x4 *v12; // rdx
  char IsFacingUser; // r15
  _DWORD *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int128 v18; // xmm1
  int v19; // ecx
  __int128 v20; // xmm0
  char *v21; // rax
  char v22; // si
  int *v23; // rcx
  int v24; // eax
  int v25; // edi
  float *TopByReference; // rax
  int *v27; // r9
  char v28; // r8
  int v29; // r10d
  int v30; // r11d
  signed __int32 PolygonNoRef; // eax
  struct CPolygon *Ptr; // r14
  CBspNode *v33; // rsi
  int v35; // eax
  CBspNode *v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // [rsp+20h] [rbp-A9h]
  __m128 v40[4]; // [rsp+60h] [rbp-69h] BYREF
  __int32 v41; // [rsp+A0h] [rbp-29h]
  _OWORD v42[4]; // [rsp+B0h] [rbp-19h] BYREF
  int v43; // [rsp+F0h] [rbp+27h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+138h] [rbp+6Fh] BYREF

  v6 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(struct CVisual *))(*(_QWORD *)a2 + 264LL))(a2) || a3 )
  {
    v7 = *((_DWORD *)this + 14);
    v8 = &CMILMatrix::Identity;
    if ( v7 )
    {
      v9 = (__m128 *)(*((_QWORD *)this + 6) + 68LL * (unsigned int)(v7 - 1));
    }
    else
    {
      v9 = (__m128 *)&CMILMatrix::Identity;
    }
    v40[0] = *v9;
    v40[1] = v9[1];
    v40[2] = v9[2];
    v40[3] = v9[3];
    v41 = v9[4].m128_i32[0];
    v10 = *((_DWORD *)this + 20);
    if ( v10 )
    {
      v11 = (const struct CMILMatrix *)(*((_QWORD *)this + 9) + 68LL * (unsigned int)(v10 - 1));
    }
    else
    {
      v11 = (const struct CMILMatrix *)&CMILMatrix::Identity;
    }
    CMILMatrix::Multiply(v11, v40, (struct CMILMatrix *)v40);
    IsFacingUser = CMILMatrix::IsFacingUser((CMILMatrix *)v40, v12);
    v14 = 0LL;
    v15 = *((_DWORD *)this + 26);
    if ( v15 )
    {
      v14 = (_DWORD *)(*((_QWORD *)this + 12) + 4LL * (unsigned int)(v15 - 1));
    }
    if ( IsFacingUser || *v14 != 1 || a3 )
    {
      v16 = *((_DWORD *)this + 20);
      if ( v16 )
      {
        v8 = (_DWORD *)(*((_QWORD *)this + 9) + 68LL * (unsigned int)(v16 - 1));
      }
      v17 = v8[16];
      v18 = *((_OWORD *)v8 + 1);
      v19 = *((_DWORD *)this + 56);
      v42[0] = *(_OWORD *)v8;
      v20 = *((_OWORD *)v8 + 2);
      v43 = v17;
      v21 = 0LL;
      v42[1] = v18;
      v42[2] = v20;
      v44.Ptr = 0LL;
      v42[3] = *((_OWORD *)v8 + 3);
      if ( v19 )
      {
        v21 = (char *)(*((_QWORD *)this + 27) + (unsigned int)(v19 - 1));
      }
      v22 = *v21;
      v23 = 0LL;
      v24 = *((_DWORD *)this + 32);
      if ( v24 )
      {
        v23 = (int *)(*((_QWORD *)this + 15) + 4LL * (unsigned int)(v24 - 1));
      }
      v25 = *v23;
      TopByReference = (float *)CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::GetTopByReference((__int64)this + 192);
      PolygonNoRef = CVisual::GetPolygonNoRef(
                       (__int64)a2,
                       (__int64)v42,
                       *TopByReference,
                       *v27,
                       v29,
                       v30,
                       v25,
                       v28,
                       v22,
                       a3,
                       &v44);
      Ptr = (struct CPolygon *)v44.Ptr;
      v6 = PolygonNoRef;
      if ( PolygonNoRef < 0 )
      {
        v39 = 444;
      }
      else
      {
        v33 = *(CBspNode **)CWatermarkStack<CBspNode *,64,2,10>::GetTopByReference((__int64)this);
        if ( v33 )
        {
          goto LABEL_18;
        }
        v35 = *((_DWORD *)this + 2);
        if ( v35 )
        {
          *((_DWORD *)this + 2) = v35 - 1;
        }
        v36 = (CBspNode *)CBspNode::operator new();
        if ( !v36 || (v44.Ptr = (ULONGLONG)CBspNode::CBspNode(v36, IsFacingUser), (v33 = (CBspNode *)v44.Ptr) == 0LL) )
        {
          v6 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1C7u, 0LL);
          goto LABEL_19;
        }
        PolygonNoRef = CWatermarkStack<CBspNode *,64,2,10>::Push((__int64)this, &v44, v37, v38);
        v6 = PolygonNoRef;
        if ( PolygonNoRef >= 0 )
        {
LABEL_18:
          PolygonNoRef = CBspNode::PushPolygon(v33, Ptr, IsFacingUser);
          v6 = PolygonNoRef;
          if ( PolygonNoRef >= 0 )
          {
LABEL_19:
            if ( Ptr )
            {
              (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)Ptr + 8LL))(Ptr);
            }
            if ( (v6 & 0x80000000) != 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x11Eu, 0LL);
            }
            return v6;
          }
          v39 = 460;
        }
        else
        {
          v39 = 457;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, PolygonNoRef, v39, 0LL);
      goto LABEL_19;
    }
  }
  return v6;
}
