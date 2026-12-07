/*
 * XREFs of ?PostSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callers:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?ForcePalmRejection@GestureTargeting@InputTraceLogging@@SAXXZ
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetMatrix@CTransform3D@@QEAAAEBVCMILMatrix@@PEBUD2D_SIZE_F@@@Z
 *     ?GetTransform3DEffectNoRef@CVisual@@QEBAPEAVCTransform3D@@XZ
 *     ?HasContent@CVisual@@UEBA_NXZ
 *     ?HitTestContent@CVisual@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?HitTestContent@CWindowNode@@UEAAJ_NAEBUD2D_POINT_2F@@PEA_N@Z
 *     ?IsFacingUser@CMILMatrix@@QEBA_NXZ
 *     ?MarkForFurtherEvaluation@DWM@InputTraceLogging@@SAXPEBVCInteraction@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CHitTestContext::PostSubgraph(CHitTestContext *this, const struct CVisualTree *a2, bool *a3)
{
  struct D2D_SIZE_F *v3; // rdi
  __int64 v5; // rax
  __int64 v7; // r12
  DWORD v9; // r14d
  struct D2D_SIZE_F *v10; // rbp
  int v11; // eax
  struct D2D_SIZE_F *v12; // r8
  struct D2D_SIZE_F v14; // r8
  __int64 v15; // rax
  _BYTE *v16; // rdx
  __int64 i; // rcx
  __int64 ****v18; // rcx
  __int64 ***v19; // rcx
  __int64 **j; // rax
  bool (__fastcall *v21)(CVisual *); // rax
  int v22; // ecx
  _DWORD *v23; // rax
  float v24; // xmm9_4
  float v25; // xmm8_4
  float v26; // xmm6_4
  float v27; // xmm0_4
  float v28; // xmm5_4
  float v29; // xmm4_4
  float v30; // xmm7_4
  __int64 v31; // rdx
  float v32; // xmm3_4
  float v33; // xmm2_4
  __int64 (__fastcall *v34)(struct D2D_SIZE_F *, __int64, struct D2D_POINT_2F *, bool *); // rax
  signed __int32 v35; // eax
  struct D2D_SIZE_F *v36; // r10
  _DWORD *v37; // r9
  __int64 v38; // r11
  _BYTE *v39; // rsi
  __int64 v40; // rcx
  _BYTE *v41; // rax
  __int64 *v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  bool v45; // al
  unsigned int m; // eax
  __int64 *v47; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  bool v50; // r13
  struct CTreeEffect *(__fastcall *v51)(CLayerVisual *); // rax
  char v53; // al
  bool v54; // zf
  struct D2D_SIZE_F v55; // rax
  _DWORD *v56; // r8
  __int64 v57; // rcx
  _BYTE *v58; // rax
  unsigned int k; // r9d
  _QWORD *v60; // rcx
  CTransform3D *Transform3DEffectNoRef; // rax
  __int64 v62; // r8
  __int64 v63; // r9
  CMILMatrix *Matrix; // rax
  const struct Windows::Foundation::Numerics::float4x4 *v65; // rdx
  int v66; // eax
  _BYTE *v67; // rdx
  struct CInteraction *InteractionInternal; // rax
  unsigned __int8 v69; // dl
  float v70[3]; // [rsp+30h] [rbp-C8h] BYREF
  float v71; // [rsp+3Ch] [rbp-BCh]
  float v72; // [rsp+40h] [rbp-B8h]
  float v73; // [rsp+44h] [rbp-B4h]
  float v74; // [rsp+4Ch] [rbp-ACh]
  float v75; // [rsp+60h] [rbp-98h]
  float v76; // [rsp+64h] [rbp-94h]
  float v77; // [rsp+6Ch] [rbp-8Ch]
  bool v78; // [rsp+100h] [rbp+8h] BYREF
  struct D2D_POINT_2F v79; // [rsp+108h] [rbp+10h] BYREF
  struct D2D_SIZE_F *v80; // [rsp+110h] [rbp+18h] BYREF

  v3 = (struct D2D_SIZE_F *)*((_QWORD *)this + 2);
  v5 = *(_QWORD *)a2;
  v7 = *((_QWORD *)this + 3);
  *a3 = 1;
  v9 = 0;
  v80 = v3;
  v10 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(const struct CVisualTree *))(v5 + 184))(a2) )
  {
    v10 = v3 + 41;
  }
  else
  {
    v14 = v3[29];
    if ( **(int **)&v14 < 0 )
    {
      v15 = *(unsigned int *)(*(_QWORD *)&v14 + 4LL);
      v16 = (_BYTE *)(*(_QWORD *)&v14 + 8LL);
      for ( i = 0LL; (unsigned int)i < (unsigned int)v15; ++v16 )
      {
        if ( *v16 == 1 )
        {
          break;
        }
        i = (unsigned int)(i + 1);
      }
      v18 = (unsigned int)i >= (unsigned int)v15
          ? 0LL
          : (__int64 ****)(*(_QWORD *)&v14 + v15 + 15 + 8 * i - (((_BYTE)v15 + 15) & 7));
      v19 = *v18;
      if ( v19 )
      {
        for ( j = *v19; j != (__int64 **)v19; j = (__int64 **)*j )
        {
          if ( j[4] == (__int64 *)a2 )
          {
            v10 = (struct D2D_SIZE_F *)(j - 44);
            break;
          }
        }
      }
    }
  }
  if ( *((_QWORD *)this + 13) )
  {
    goto LABEL_4;
  }
  if ( LODWORD(v3[14].width) == 1 )
  {
    v50 = v7 && *(_DWORD *)(v7 + 112) == 1;
    v51 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(*(_QWORD *)v3 + 224LL);
    if ( v51 == CLayerVisual::GetTreeEffect ? *(struct CTreeEffect **)&v3[86] : v51((CLayerVisual *)v3) )
    {
      goto LABEL_85;
    }
    v56 = (_DWORD *)v3[29];
    if ( (*v56 & 0x800000) == 0 )
    {
      goto LABEL_101;
    }
    v57 = (unsigned int)v56[1];
    v58 = v56 + 2;
    for ( k = 0; k < (unsigned int)v57; ++v58 )
    {
      if ( *v58 == 9 )
      {
        break;
      }
      ++k;
    }
    v60 = k >= (unsigned int)v57 ? 0LL : (_QWORD *)((char *)v56 + 8LL * k - (((_BYTE)v57 + 15) & 7) + v57 + 15);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v60 + 64LL))(*v60, 59LL) )
    {
LABEL_85:
      v53 = 1;
    }
    else
    {
LABEL_101:
      v53 = 0;
    }
    if ( v50 )
    {
      v54 = v53 == 0;
    }
    else
    {
      v55 = v3[10];
      if ( (LOBYTE(v55.width) & 2) != 0 )
      {
        v55 = *(struct D2D_SIZE_F *)(*(_QWORD *)&v55 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        LODWORD(v55.width) = LOBYTE(v55.width) & 1;
      }
      v54 = LODWORD(v55.width) == 0;
    }
    if ( !v54 )
    {
      goto LABEL_4;
    }
  }
  if ( !LOBYTE(v3[13].height) )
  {
    goto LABEL_4;
  }
  v21 = *(bool (__fastcall **)(CVisual *))(*(_QWORD *)v3 + 256LL);
  if ( v21 == CSpriteVisual::HasContent )
  {
    if ( !CVisual::HasContent((CVisual *)v3) && (**(_DWORD **)&v3[29] & 0x20000) == 0 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( v21 == CVisual::HasContent )
    {
      v45 = *(_QWORD *)&v3[32] != 0LL;
    }
    else
    {
      v45 = v21((CVisual *)v3);
    }
    if ( !v45 )
    {
      goto LABEL_4;
    }
  }
  v22 = *((_DWORD *)this + 44);
  v23 = 0LL;
  if ( v22 )
  {
    v23 = (_DWORD *)(*((_QWORD *)this + 21) + 4LL * (unsigned int)(v22 - 1));
  }
  if ( *v23 != 1
    || (Transform3DEffectNoRef = CVisual::GetTransform3DEffectNoRef((CVisual *)v3)) == 0LL
    || (Matrix = CTransform3D::GetMatrix(Transform3DEffectNoRef, v3 + 18, v62, v63),
        CMILMatrix::IsFacingUser(Matrix, v65)) )
  {
    v9 = CVisual::EnsureWorldTransform((CVisual *)v3, a2, (struct CMILMatrix *)v70, 0LL, 0LL);
    if ( (v9 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x10Cu, 0LL);
      return v9;
    }
    v24 = *((float *)this + 20);
    v25 = *((float *)this + 21);
    v26 = (float)(v71 * v24) - v70[0];
    v27 = (float)(v74 * v24) - v72;
    v28 = (float)(v74 * v25) - v73;
    v29 = (float)(v71 * v25) - v70[1];
    if ( (float)(v26 * v28) != (float)(v27 * v29) )
    {
      v30 = (float)(v26 * v28) - (float)(v27 * v29);
      v31 = *((unsigned __int8 *)this + 216);
      v78 = 0;
      LOBYTE(v31) = v31 & 1;
      v32 = (float)(v77 * v24) - v75;
      v33 = (float)(v77 * v25) - v76;
      v79.y = (float)((float)(v32 * v29) - (float)(v33 * v26)) / v30;
      v79.x = (float)((float)(v33 * v27) - (float)(v32 * v28)) / v30;
      v34 = *(__int64 (__fastcall **)(struct D2D_SIZE_F *, __int64, struct D2D_POINT_2F *, bool *))(*(_QWORD *)v3 + 312LL);
      if ( (char *)v34 == (char *)CVisual::HitTestContent )
      {
        v35 = CVisual::HitTestContent((CSurfaceBrush **)v3, v31, &v79, &v78);
      }
      else if ( (char *)v34 == (char *)CWindowNode::HitTestContent )
      {
        v35 = CWindowNode::HitTestContent((CWindowNode *)v3, v31, &v79, &v78);
      }
      else
      {
        v35 = v34(v3, v31, &v79, &v78);
      }
      v9 = v35;
      if ( v35 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, 0x114u, 0LL);
        return v9;
      }
      if ( v78 )
      {
        *((_QWORD *)this + 13) = v3;
      }
    }
  }
LABEL_4:
  if ( LODWORD(v3[26].height) != -1 )
  {
    v11 = *((_DWORD *)this + 44);
    if ( v11 )
    {
      *((_DWORD *)this + 44) = v11 - 1;
    }
  }
  if ( BYTE2(v10[1].height) )
  {
    v66 = *((_DWORD *)this + 50);
    if ( v66 )
    {
      *((_DWORD *)this + 50) = v66 - 1;
    }
  }
  if ( !*((_QWORD *)this + 14) )
  {
    v12 = (struct D2D_SIZE_F *)*((_QWORD *)this + 13);
    if ( v12 == v3 )
    {
      v36 = *(struct D2D_SIZE_F **)(*((_QWORD *)a2 + 9) + 88LL);
      while ( v12 != v36 )
      {
        v37 = (_DWORD *)v12[29];
        if ( (*v37 & 0x1000000) != 0 )
        {
          v38 = (unsigned int)v37[1];
          v39 = v37 + 2;
          v40 = 0LL;
          if ( (_DWORD)v38 )
          {
            v41 = v37 + 2;
            do
            {
              if ( *v41 == 8 )
              {
                break;
              }
              v40 = (unsigned int)(v40 + 1);
              ++v41;
            }
            while ( (unsigned int)v40 < (unsigned int)v38 );
          }
          v42 = (unsigned int)v40 >= (unsigned int)v38
              ? 0LL
              : (__int64 *)((char *)v37 + 8 * v40 - (((_BYTE)v38 + 15) & 7) + v38 + 15);
          v43 = *v42;
          if ( v43 )
          {
            v44 = *(_QWORD *)(v43 + 112);
            if ( v44 )
            {
              if ( *(_QWORD *)(v44 + 64) )
              {
                for ( m = 0; m < (unsigned int)v38; ++v39 )
                {
                  if ( *v39 == 8 )
                  {
                    break;
                  }
                  ++m;
                }
                if ( m >= (unsigned int)v38 )
                {
                  v47 = 0LL;
                }
                else
                {
                  v47 = (__int64 *)((char *)v37 + 8LL * m - (((_BYTE)v38 + 15) & 7) + v38 + 15);
                }
                v48 = *v47;
                if ( v48
                  && (v49 = *(_QWORD *)(v48 + 112)) != 0
                  && *(_QWORD *)(v49 + 64)
                  && (*(_BYTE *)(v48 + 200) & 4) != 0 )
                {
                  *((_QWORD *)this + 13) = 0LL;
                  *((_QWORD *)this + 20) = v12;
                }
                else
                {
                  *((_QWORD *)this + 20) = 0LL;
                }
                break;
              }
            }
          }
        }
        v12 = (struct D2D_SIZE_F *)v12[11];
      }
    }
    if ( v3 == *((struct D2D_SIZE_F **)this + 20) )
    {
      if ( v3 == *((struct D2D_SIZE_F **)this + 19) )
      {
        InteractionInternal = CVisual::GetInteractionInternal((CVisual *)v3);
        v69 = 0;
      }
      else
      {
        v67 = (_BYTE *)*((_QWORD *)this + 17);
        if ( v67 == *((_BYTE **)this + 18) )
        {
          std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
            (const void **)this + 16,
            v67,
            &v80);
          v3 = v80;
        }
        else
        {
          *(_QWORD *)v67 = v3;
          *((_QWORD *)this + 17) += 8LL;
        }
        *((_QWORD *)this + 19) = v3;
        InteractionInternal = CVisual::GetInteractionInternal((CVisual *)v3);
        v69 = 1;
      }
      InputTraceLogging::DWM::MarkForFurtherEvaluation((unsigned __int64)InteractionInternal, v69);
      *((_QWORD *)this + 20) = 0LL;
    }
    if ( *((struct D2D_SIZE_F **)this + 19) == v3 )
    {
      *((_QWORD *)this + 19) = v7;
    }
  }
  if ( *((_QWORD *)this + 13) )
  {
    if ( *((struct D2D_SIZE_F **)this + 14) == v3 )
    {
      *((_QWORD *)this + 13) = 0LL;
      *((_BYTE *)this + 120) = 1;
      InputTraceLogging::GestureTargeting::ForcePalmRejection();
    }
    else
    {
      *a3 = 0;
    }
  }
  if ( *((struct D2D_SIZE_F **)this + 14) == v3 )
  {
    *((_QWORD *)this + 14) = 0LL;
  }
  return v9;
}
