/*
 * XREFs of ?SetProperty@CVisual@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?GetProcessAttributionNoRef@CWindowNode@@UEBAPEAVCProcessAttribution@@XZ
 *     ?GetRelativeLayoutSizeInternal@CVisual@@QEBA?AUD2D_SIZE_F@@XZ
 *     ?GetRelativeOffsetInternal@CVisual@@QEBA?AUD2D_VECTOR_3F@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CCaptureRenderTarget@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     ?SetOffset@CVisual@@QEAAXMMM@Z
 *     ?SetOpacity@CVisual@@QEAAXM@Z
 *     ?SetPixelSnappingEnabled@CVisual@@QEAAX_N@Z
 *     ?SetRelativeOffset@CVisual@@QEAAXMMM@Z
 *     ?SetRelativeSize@CVisual@@QEAAXMM@Z
 *     ?SetSize@CVisual@@QEAAXMM@Z
 *     ?SetVisible@CVisual@@QEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::SetProperty(__int64 a1, int a2, int a3, FLOAT *a4)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  int v6; // r8d
  __m128 v8; // xmm6
  float v9; // xmm7_4
  __m128 v10; // xmm8
  __int64 v11; // rax
  unsigned int v12; // ebp
  char *v13; // rdx
  __int64 (__fastcall *v14)(CResource *, unsigned int, CMaskBrush *); // r8
  __int64 (__fastcall *v15)(__int64, __int64, __int64); // r9
  struct CProcessAttribution *(__fastcall *v16)(CWindowNode *); // rax
  __int64 v17; // rax
  __int64 v18; // r12
  CMaskBrush *v19; // rbx
  __int64 v20; // rax
  struct CProcessAttribution *(__fastcall *v21)(CWindowNode *); // rax
  __int64 v22; // rax
  __int64 v23; // rax
  CMaskBrush *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  _RTL_GENERIC_TABLE *v28; // rcx
  char *v29; // rbx
  char *v30; // rdx
  char *v31; // rsi
  __int64 v32; // r15
  __int64 v33; // r14
  __int64 v34; // rcx
  CResource *v35; // rcx
  void (__fastcall *v36)(CResource *, _QWORD, CMaskBrush *, __int64 (__fastcall *)(__int64, __int64, __int64)); // rax
  unsigned int v37; // edx
  __int64 v38; // rcx
  unsigned __int64 v39; // r14
  __int64 v40; // r15
  __int64 v41; // rsi
  unsigned __int64 Count; // rax
  CResource *v43; // rcx
  char *v44; // rax
  unsigned int v45; // edx
  CMaskBrush *v46; // r8
  __int64 v47; // r10
  __int64 v48; // rcx
  __int64 v49; // rax
  signed __int32 v50; // eax
  signed __int32 v51; // r9d
  bool v52; // zf
  double v53; // xmm6_8
  struct CProcessAttribution *ProcessAttributionNoRef; // rax
  __int64 v55; // rax
  char v56; // al
  double v57; // xmm3_8
  struct D2D_VECTOR_3F *RelativeOffsetInternal; // rax
  double v59; // xmm3_8
  struct D2D_VECTOR_3F *v60; // rax
  FLOAT y; // xmm2_4
  struct D2D_VECTOR_3F *v62; // rax
  struct D2D_SIZE_F v63; // rax
  _DWORD *RelativeLayoutSizeInternal; // rax
  __int64 v65; // [rsp+20h] [rbp-E8h]
  __int64 v66; // [rsp+30h] [rbp-D8h]
  struct D2D_VECTOR_3F v67; // [rsp+40h] [rbp-C8h] BYREF
  struct D2D_VECTOR_3F v68; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v69[2]; // [rsp+60h] [rbp-A8h] BYREF
  int Buffer; // [rsp+70h] [rbp-98h] BYREF
  __int128 v71; // [rsp+78h] [rbp-90h] BYREF
  __int64 v72; // [rsp+88h] [rbp-80h]
  int v73; // [rsp+90h] [rbp-78h]

  *(_QWORD *)&v67.x = a1;
  v4 = a1;
  if ( a3 == 52 )
  {
    if ( a2 != 28 )
    {
      if ( a2 != 30 )
      {
        goto LABEL_5;
      }
      CVisual::SetRelativeOffset(
        (struct CSparseStorage::AllocatedStorage **)a1,
        *a4,
        a4[1],
        COERCE_DOUBLE((unsigned __int64)*((_DWORD *)a4 + 2)));
      return 0LL;
    }
    v8 = (__m128)*((unsigned int *)a4 + 1);
    v9 = a4[2];
    v10 = (__m128)*(unsigned int *)a4;
    if ( *(float *)(a1 + 116) == v10.m128_f32[0] && *(float *)(a1 + 120) == v8.m128_f32[0] && *(float *)(a1 + 124) == v9 )
    {
      return 0LL;
    }
    *(_DWORD *)(a1 + 116) = v10.m128_i32[0];
    *(_DWORD *)(a1 + 120) = v8.m128_i32[0];
    *(float *)(a1 + 124) = v9;
    v11 = *(_QWORD *)(a1 + 32);
    if ( (v11 & 2) != 0 )
    {
      v11 = *(_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      LODWORD(v11) = v11 & 1;
    }
    v12 = 0;
    v13 = (char *)CVisualSurface::NotifyOnChanged;
    v14 = CCachedVisualImage::NotifyOnChanged;
    v15 = CCaptureRenderTarget::NotifyOnChanged;
    if ( !(_DWORD)v11 )
    {
LABEL_13:
      v16 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v4 + 160LL);
      if ( v16 == CResource::GetProcessAttributionNoRef )
      {
        v17 = *(_QWORD *)(v4 + 56);
        if ( !v17 )
        {
          *(_BYTE *)(v4 + 96) |= 0x15u;
          v18 = 0LL;
          *(_QWORD *)&v68.x = 0LL;
LABEL_18:
          v19 = *(CMaskBrush **)(v4 + 88);
          if ( (*(_BYTE *)(v4 + 106) & 0x40) == 0 )
          {
LABEL_31:
            CVisual::OnOuterTransformChanged((CVisual *)v4);
            v25 = *(_QWORD *)(v4 + 56);
            if ( v25 )
            {
              if ( *(_DWORD *)(v25 + 108) )
              {
                if ( *(_DWORD *)(v4 + 72) )
                {
                  if ( (*(_DWORD *)(v4 + 76) & 0x10000000) != 0 )
                  {
                    v47 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)(v4 + 24) + 6432LL)
                                                                     + 72LL))(
                            *(_QWORD *)(*(_QWORD *)(v4 + 24) + 6432LL),
                            11LL);
                    if ( v47 )
                    {
                      v48 = *(_QWORD *)(v4 + 56);
                      if ( v48 )
                      {
                        v49 = *(unsigned int *)(v48 + 108);
                      }
                      else
                      {
                        v49 = 0LL;
                      }
                      v69[0] = v49;
                      v69[1] = *(unsigned int *)(v4 + 72);
                      LODWORD(v66) = 28;
                      LOWORD(v65) = 3;
                      v67.z = v9;
                      *(_QWORD *)&v67.x = _mm_unpacklo_ps(v10, v8).m128_u64[0];
                      v50 = CoreUICallSend(
                              v47,
                              (__int64)v69,
                              2LL,
                              11LL,
                              v65,
                              (__int64)&unk_180343038,
                              v66,
                              (__int64)&v67);
                      v51 = 0;
                      if ( v50 != -2018375675 )
                      {
                        v51 = v50;
                      }
                      if ( v51 < 0 )
                      {
                        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x155u, 0LL);
                      }
                    }
                  }
                }
              }
            }
            v26 = *(_QWORD *)(v4 + 24);
            v27 = *(_QWORD *)(v26 + 928);
            if ( v27 == *(_QWORD *)(v26 + 936) )
            {
              v55 = v27 + 1;
              v27 = 1LL;
              if ( v55 )
              {
                v27 = v55;
              }
            }
            v28 = *(_RTL_GENERIC_TABLE **)(v4 + 48);
            v29 = 0LL;
            if ( v28 )
            {
              v72 = 0LL;
              v73 = 0;
              v71 = 0LL;
              Buffer = 28;
              v29 = (char *)RtlLookupElementGenericTable(v28, &Buffer);
              DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v71);
            }
            v30 = v29 + 8;
            if ( !v29 )
            {
              v30 = 0LL;
            }
            if ( v30 )
            {
              if ( *((_DWORD *)v30 + 6) )
              {
                do
                {
                  v38 = v12++;
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 8 * v38) + 232LL) = v27;
                }
                while ( v12 < *((_DWORD *)v30 + 6) );
              }
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v4 + 24) + 864LL) + 440LL) |= 2u;
              CComposition::ScheduleCompositionPass(*(CComposition **)(v4 + 24), 0, 8u);
            }
            return 0LL;
          }
          while ( 1 )
          {
            if ( !v19 || (*((_BYTE *)v19 + 96) & 0x91) == 0x91 )
            {
              goto LABEL_31;
            }
            *((_BYTE *)v19 + 96) |= 0x91u;
            v20 = *((_QWORD *)v19 + 4);
            if ( (v20 & 2) != 0 )
            {
              v20 = *(_QWORD *)(v20 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              LODWORD(v20) = v20 & 1;
            }
            if ( (_DWORD)v20 )
            {
              break;
            }
LABEL_24:
            v21 = *(struct CProcessAttribution *(__fastcall **)(CWindowNode *))(*(_QWORD *)v19 + 160LL);
            if ( v21 != CResource::GetProcessAttributionNoRef )
            {
              if ( v21 == CWindowNode::GetProcessAttributionNoRef )
              {
                v23 = *((_QWORD *)v19 + 103);
              }
              else
              {
                v23 = ((__int64 (__fastcall *)(CMaskBrush *, char *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v21)(
                        v19,
                        v13,
                        v14,
                        v15);
              }
LABEL_27:
              if ( v23 && v18 != v23 )
              {
                ++*(_DWORD *)(v23 + 24);
                v18 = v23;
                *(_QWORD *)&v68.x = v23;
              }
              goto LABEL_30;
            }
            v22 = *((_QWORD *)v19 + 7);
            if ( v22 )
            {
              v23 = *(_QWORD *)(v22 + 64);
              goto LABEL_27;
            }
LABEL_30:
            v24 = v19;
            v19 = (CMaskBrush *)*((_QWORD *)v19 + 11);
            if ( (*((_BYTE *)v24 + 106) & 0x40) == 0 )
            {
              goto LABEL_31;
            }
          }
          v31 = 0LL;
          v32 = (unsigned int)v20;
          v33 = 16LL;
          while ( 1 )
          {
            v34 = *((_QWORD *)v19 + 4);
            if ( (v34 & 2) != 0 )
            {
              v13 = *(char **)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              v13 = (char *)(*((_QWORD *)v19 + 4) & 1LL);
            }
            if ( v31 >= v13 )
            {
              v35 = 0LL;
            }
            else if ( v13 == (char *)1 )
            {
              v35 = (CResource *)(v34 & 0xFFFFFFFFFFFFFFFCuLL);
            }
            else
            {
              _mm_lfence();
              v35 = *(CResource **)((*((_QWORD *)v19 + 4) & 0xFFFFFFFFFFFFFFFCuLL) + v33);
            }
            if ( v35 == *((CResource **)v19 + 11) )
            {
              goto LABEL_51;
            }
            v36 = *(void (__fastcall **)(CResource *, _QWORD, CMaskBrush *, __int64 (__fastcall *)(__int64, __int64, __int64)))(*(_QWORD *)v35 + 80LL);
            if ( (char *)v36 == (char *)CVisualSurface::NotifyOnChanged )
            {
              v37 = 6;
              if ( v19 != *((CMaskBrush **)v35 + 9) )
              {
                v37 = 0;
              }
            }
            else
            {
              v37 = 0;
              if ( (char *)v36 != (char *)CCachedVisualImage::NotifyOnChanged )
              {
                if ( (char *)v36 == (char *)CCaptureRenderTarget::NotifyOnChanged )
                {
                  CCaptureRenderTarget::NotifyOnChanged((__int64)v35, 0LL, (__int64)v19);
                }
                else
                {
                  v36(v35, 0LL, v19, v15);
                }
                goto LABEL_51;
              }
            }
            CResource::NotifyOnChanged(v35, v37, v19);
LABEL_51:
            ++v31;
            v33 += 8LL;
            if ( !--v32 )
            {
              v4 = *(_QWORD *)&v67.x;
              v18 = *(_QWORD *)&v68.x;
              goto LABEL_24;
            }
          }
        }
        v18 = *(_QWORD *)(v17 + 64);
      }
      else
      {
        if ( v16 == CWindowNode::GetProcessAttributionNoRef )
        {
          ProcessAttributionNoRef = CWindowNode::GetProcessAttributionNoRef((CWindowNode *)v4);
        }
        else
        {
          ProcessAttributionNoRef = (struct CProcessAttribution *)((__int64 (__fastcall *)(__int64, char *, __int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *), __int64 (__fastcall *)(__int64, __int64, __int64)))v16)(
                                                                    v4,
                                                                    v13,
                                                                    v14,
                                                                    v15);
        }
        v18 = (__int64)ProcessAttributionNoRef;
      }
      *(_BYTE *)(v4 + 96) |= 0x15u;
      *(_QWORD *)&v68.x = v18;
      if ( v18 )
      {
        ++*(_DWORD *)(v18 + 28);
      }
      goto LABEL_18;
    }
    v39 = 0LL;
    v40 = (unsigned int)v11;
    v41 = 16LL;
    while ( 1 )
    {
      Count = CPtrArray<CVisual>::GetCount((_QWORD *)(v4 + 32));
      if ( v39 >= Count )
      {
        v43 = 0LL;
      }
      else if ( Count == 1 )
      {
        v43 = (CResource *)(*(_QWORD *)(v4 + 32) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      else
      {
        _mm_lfence();
        v43 = *(CResource **)((*(_QWORD *)(v4 + 32) & 0xFFFFFFFFFFFFFFFCuLL) + v41);
      }
      if ( v43 == *(CResource **)(v4 + 88) )
      {
        goto LABEL_74;
      }
      v44 = *(char **)(*(_QWORD *)v43 + 80LL);
      if ( v44 == v13 )
      {
        v45 = 6;
        v46 = (CMaskBrush *)v4;
        if ( v4 != *((_QWORD *)v43 + 9) )
        {
          v45 = 0;
        }
      }
      else
      {
        v45 = 0;
        v52 = v44 == (char *)v14;
        v46 = (CMaskBrush *)v4;
        if ( !v52 )
        {
          if ( v44 == (char *)v15 )
          {
            CCaptureRenderTarget::NotifyOnChanged((__int64)v43, 0LL, v4);
          }
          else
          {
            ((void (__fastcall *)(CResource *, _QWORD, __int64))v44)(v43, 0LL, v4);
          }
          goto LABEL_73;
        }
      }
      CResource::NotifyOnChanged(v43, v45, v46);
LABEL_73:
      v15 = CCaptureRenderTarget::NotifyOnChanged;
      v14 = CCachedVisualImage::NotifyOnChanged;
      v13 = (char *)CVisualSurface::NotifyOnChanged;
LABEL_74:
      ++v39;
      v41 += 8LL;
      if ( !--v40 )
      {
        goto LABEL_13;
      }
    }
  }
  v5 = (unsigned int)(a3 - 17);
  if ( (_DWORD)v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 != 17 )
      {
LABEL_5:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x9ABu, 0LL);
        return 2147942487LL;
      }
      if ( a2 == 29 )
      {
        CVisual::SetSize(
          (CVisual *)a1,
          COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4),
          COERCE_DOUBLE((unsigned __int64)*((_DWORD *)a4 + 1)));
      }
      else
      {
        if ( a2 != 31 )
        {
          goto LABEL_5;
        }
        CVisual::SetRelativeSize(
          (CVisual *)a1,
          COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4),
          COERCE_DOUBLE((unsigned __int64)*((_DWORD *)a4 + 1)));
      }
    }
    else
    {
      *(_QWORD *)&v53 = *(unsigned int *)a4;
      if ( a2 == 26 )
      {
        CVisual::SetOpacity((CVisual *)a1, COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4));
      }
      else
      {
        switch ( a2 )
        {
          case 1:
            CVisual::SetOffset(
              (CVisual *)a1,
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4),
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(a1 + 120)),
              *(float *)(a1 + 124));
            return 0LL;
          case 2:
            CVisual::SetOffset(
              (CVisual *)a1,
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(a1 + 116)),
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4),
              *(float *)(a1 + 124));
            return 0LL;
          case 3:
            CVisual::SetOffset(
              (CVisual *)a1,
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(a1 + 116)),
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(a1 + 120)),
              *a4);
            return 0LL;
          case 24:
            CVisual::SetSize(
              (CVisual *)a1,
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4),
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(a1 + 140)));
            return 0LL;
          case 25:
            CVisual::SetSize(
              (CVisual *)a1,
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(a1 + 136)),
              COERCE_DOUBLE((unsigned __int64)*(_DWORD *)a4));
            return 0LL;
          case 32:
            *(_QWORD *)&v57 = LODWORD(CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v67)->z);
            RelativeOffsetInternal = CVisual::GetRelativeOffsetInternal((CVisual *)v4, &v68);
            CVisual::SetRelativeOffset(
              (struct CSparseStorage::AllocatedStorage **)v4,
              *(FLOAT *)&v53,
              RelativeOffsetInternal->y,
              v57);
            return 0LL;
          case 33:
            *(_QWORD *)&v59 = LODWORD(CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v67)->z);
            v60 = CVisual::GetRelativeOffsetInternal((CVisual *)v4, &v68);
            CVisual::SetRelativeOffset((struct CSparseStorage::AllocatedStorage **)v4, v60->x, *(FLOAT *)&v53, v59);
            return 0LL;
          case 34:
            y = CVisual::GetRelativeOffsetInternal((CVisual *)a1, &v67)->y;
            v62 = CVisual::GetRelativeOffsetInternal((CVisual *)v4, &v68);
            CVisual::SetRelativeOffset((struct CSparseStorage::AllocatedStorage **)v4, v62->x, y, v53);
            break;
          case 35:
            break;
          case 36:
            RelativeLayoutSizeInternal = (_DWORD *)CVisual::GetRelativeLayoutSizeInternal((CVisual *)a1, &v67);
            CVisual::SetRelativeSize((CVisual *)v4, COERCE_DOUBLE((unsigned __int64)*RelativeLayoutSizeInternal), v53);
            return 0LL;
          default:
            goto LABEL_5;
        }
        v63 = CVisual::GetRelativeLayoutSizeInternal((CVisual *)v4, &v67);
        CVisual::SetRelativeSize(
          (CVisual *)v4,
          v53,
          COERCE_DOUBLE((unsigned __int64)*(_DWORD *)(*(_QWORD *)&v63 + 4LL)));
      }
    }
  }
  else
  {
    v56 = *(_BYTE *)a4;
    if ( a2 == 27 )
    {
      CVisual::SetPixelSnappingEnabled((CVisual *)a1, v56);
    }
    else
    {
      if ( a2 != 38 )
      {
        goto LABEL_5;
      }
      CVisual::SetVisible((CVisual *)a1, v56, v5, (const char *)a4);
    }
  }
  return 0LL;
}
