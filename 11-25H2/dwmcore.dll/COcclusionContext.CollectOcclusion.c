/*
 * XREFs of ?CollectOcclusion@COcclusionContext@@AEAAJPEAVCOcclusionInfo@@PEAVCVisual@@@Z
 * Callers:
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddOcclusionInformation@CBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?AddOcclusionInformation@CRenderData@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEAV2@@Z
 *     ?GetLargestOpaqueRect@CPrimitiveGroup@@AEBA_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateDeviceRect@CZOrderedRect@@QEAAXPEBVCMILMatrix@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall COcclusionContext::CollectOcclusion(COcclusionContext *this, struct COcclusionInfo *a2, CBrush **a3)
{
  __int64 (__fastcall *v5)(CWindowNode *__hidden, struct COcclusionContext *, struct COcclusionInfo *); // rax
  CBrush *v6; // rcx
  signed __int32 v7; // edi
  const struct D2D_SIZE_F *v8; // r8
  __int64 (__fastcall *v9)(CPrimitiveGroup *, struct COcclusionContext *, const struct D2D_SIZE_F *); // rax
  signed __int32 v10; // eax
  unsigned __int64 i; // rcx
  __int64 v12; // rax
  __int64 result; // rax
  signed __int32 v14; // eax
  int v15; // r13d
  __int64 v16; // r12
  __int64 v17; // r15
  __int64 v18; // rax
  const struct CMILMatrix *v19; // rdx
  __int64 v20; // rax
  unsigned int v21; // edx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // xmm0_4
  int v25; // xmm1_4
  int v26; // xmm0_4
  int v27; // xmm1_4
  signed __int32 v28; // esi
  unsigned int v29; // eax
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+48h] [rbp-B8h] BYREF
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  int v35; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A0h] BYREF
  struct D2D_RECT_F v37; // [rsp+70h] [rbp-90h] BYREF
  __int128 v38; // [rsp+80h] [rbp-80h]
  __int128 v39; // [rsp+90h] [rbp-70h]
  _EVENT_DATA_DESCRIPTOR v40; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  int *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  int *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  int *v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]

  *((_QWORD *)this + 188) = a3;
  *((_BYTE *)this + 1525) = *((_BYTE *)a2 + 28);
  v5 = (__int64 (__fastcall *)(CWindowNode *__hidden, struct COcclusionContext *, struct COcclusionInfo *))*((_QWORD *)*a3 + 30);
  if ( v5 == CVisual::CollectOcclusion )
  {
    v6 = a3[32];
    v7 = 0;
    if ( v6 )
    {
      v8 = (const struct D2D_SIZE_F *)(a3 + 18);
      v9 = *(__int64 (__fastcall **)(CPrimitiveGroup *, struct COcclusionContext *, const struct D2D_SIZE_F *))(*(_QWORD *)v6 + 192LL);
      if ( v9 == CPrimitiveGroup::AddOcclusionInformation )
      {
        v36 = 0LL;
        if ( CPrimitiveGroup::GetLargestOpaqueRect((__int64)v6, (float *)&v36, (__int64)v8)
          && TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered((float *)&v36) )
        {
          COcclusionContext::CollectRectangleForOcclusion((__int64)this, (float *)&v36, 0, 0LL);
        }
      }
      else
      {
        if ( v9 == CBrush::AddOcclusionInformation )
        {
          v10 = CBrush::AddOcclusionInformation(v6, this, v8);
        }
        else if ( (char *)v9 == (char *)CRenderData::AddOcclusionInformation )
        {
          v10 = CRenderData::AddOcclusionInformation(v6, (const void **)this, v8);
        }
        else
        {
          v10 = ((__int64 (__fastcall *)(CBrush *, COcclusionContext *, const struct D2D_SIZE_F *, CBrush **))v9)(
                  v6,
                  this,
                  v8,
                  a3);
        }
        v7 = v10;
        if ( v10 >= 0 )
        {
          goto LABEL_12;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xF4Cu, 0LL);
      }
    }
  }
  else
  {
    if ( v5 == CWindowNode::CollectOcclusion )
    {
      v14 = CWindowNode::CollectOcclusion((CWindowNode *)a3, this, a2);
    }
    else
    {
      v14 = v5((CWindowNode *)a3, this, a2);
    }
    v7 = v14;
  }
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x32Fu, 0LL);
    goto LABEL_18;
  }
LABEL_12:
  for ( i = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 160) - *((_QWORD *)this + 159)) >> 2);
        (_DWORD)i;
        LODWORD(i) = v16 )
  {
    v15 = *((_DWORD *)this + 417);
    v16 = (unsigned int)(i - 1);
    *((_DWORD *)this + 417) = v15 + 2;
    v17 = *((_QWORD *)this + 159);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
    {
      v24 = *(_DWORD *)(v17 + 20 * v16 + 12);
      v25 = *(_DWORD *)(v17 + 20 * v16 + 8);
      v41 = &v30;
      v34 = v24;
      v26 = *(_DWORD *)(v17 + 20 * v16 + 4);
      v43 = &v31;
      v45 = &v32;
      v47 = &v33;
      v49 = &v34;
      v51 = &v35;
      v33 = v25;
      v27 = *(_DWORD *)(v17 + 20 * v16);
      v32 = v26;
      v31 = v27;
      v35 = 0;
      v30 = v15;
      v42 = 4LL;
      v44 = 4LL;
      v46 = 4LL;
      v48 = 4LL;
      v50 = 4LL;
      v52 = 4LL;
      McGenEventWrite_EventWriteTransfer(
        Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_ETWGUID_OCCLUSIONEVENT,
        (__int64)a3,
        7u,
        &v40);
    }
    if ( *(_BYTE *)(v17 + 20 * v16 + 16) )
    {
      v18 = *((_QWORD *)this + 188);
    }
    else
    {
      v18 = 0LL;
    }
    if ( *((_BYTE *)this + 1524) )
    {
      v19 = (COcclusionContext *)((char *)this + 1532);
    }
    else
    {
      v19 = 0LL;
    }
    LODWORD(v38) = v15;
    v37 = 0LL;
    *((_QWORD *)&v38 + 1) = v18;
    v39 = *(_OWORD *)(v17 + 20 * v16);
    CZOrderedRect::UpdateDeviceRect(&v37, v19);
    v20 = *((unsigned int *)this + 150);
    v21 = v20 + 1;
    if ( (int)v20 + 1 < (unsigned int)v20 )
    {
      v28 = -2147024362;
      v29 = 181;
      goto LABEL_39;
    }
    if ( v21 > *((_DWORD *)this + 149) )
    {
      v28 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 576, 0x30u, 1, &v37);
      if ( v28 < 0 )
      {
        v29 = 192;
LABEL_39:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, v29, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x27u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x367u, 0LL);
        break;
      }
    }
    else
    {
      v22 = 3 * v20;
      v23 = *((_QWORD *)this + 72);
      v22 *= 2LL;
      *(struct D2D_RECT_F *)(v23 + 8 * v22) = v37;
      *(_OWORD *)(v23 + 8 * v22 + 16) = v38;
      *(_OWORD *)(v23 + 8 * v22 + 32) = v39;
      *((_DWORD *)this + 150) = v21;
    }
  }
  v12 = (__int64)(*((_QWORD *)this + 137) - *((_QWORD *)this + 136)) >> 4;
  if ( v12 )
  {
    *((_QWORD *)this + 137) -= 16 * v12;
  }
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 160) - *((_QWORD *)this + 159)) >> 2) )
  {
    *((_QWORD *)this + 160) -= 4 * ((__int64)(*((_QWORD *)this + 160) - *((_QWORD *)this + 159)) >> 2);
  }
LABEL_18:
  *((_BYTE *)this + 1525) = 1;
  result = (unsigned int)v7;
  *((_QWORD *)this + 188) = 0LL;
  return result;
}
