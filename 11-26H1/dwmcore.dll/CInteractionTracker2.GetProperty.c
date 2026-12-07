/*
 * XREFs of ?GetProperty@CInteractionTracker2@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?GetNaturalEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?GetNaturalEndpoint@CScrollPositionKeyframeAnimation@@QEBA?AUD2DVector3@@XZ
 *     ?GetNaturalEndpoint@CScrollScaleKeyframeAnimation@@QEBAMXZ
 *     ?GetProperty@?$CInteractionTracker2GeneratedT@VCInteractionTracker2@@VCInteractionTrackerBase@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?GetScaleAdjustedPositionIfNeeded@CInteractionTracker2@@AEBA?AUD2DVector3@@AEBU2@@Z
 *     ?HasImpulse@CInteractionTracker2@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker2::GetProperty(CInteractionTracker2 *a1, unsigned int a2, CExpressionValue *a3)
{
  __m128 v3; // xmm0
  bool v6; // si
  int v7; // xmm6_4
  int v8; // eax
  bool v9; // bl
  signed __int32 Property; // eax
  unsigned __int32 v11; // ebx
  double v12; // xmm0_8
  double v13; // xmm0_8
  int v14; // xmm7_4
  double v15; // xmm0_8
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  CScrollScaleKeyframeAnimation *v19; // rcx
  __int64 v20; // rax
  int v21; // esi
  __int64 v22; // r8
  const char *v23; // r9
  __m128 v24; // xmm6
  unsigned __int64 v25; // xmm6_8
  __int64 v26; // rcx
  __int64 NaturalEndpoint; // r8
  __int64 ScaleAdjustedPositionIfNeeded; // rax
  __int64 v30; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v31[16]; // [rsp+40h] [rbp-48h] BYREF

  if ( a2 > 0x3F )
  {
    switch ( a2 )
    {
      case '@':
        v20 = *(_QWORD *)a1;
        v21 = 0;
        v30 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(v20 + 272))(a1) )
        {
          v3.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*((CScrollAnimation **)a1 + 82));
          v24 = v3;
          v3.m128_f32[0] = CScrollAnimation::GetNaturalEndpoint(*((CScrollAnimation **)a1 + 83));
          v25 = _mm_unpacklo_ps(v24, v3).m128_u64[0];
        }
        else
        {
          v26 = *((_QWORD *)a1 + 98);
          if ( v26 )
          {
            NaturalEndpoint = CScrollPositionKeyframeAnimation::GetNaturalEndpoint(v26, (__int64)&v30, v22, v23);
          }
          else
          {
            NaturalEndpoint = (__int64)a1 + 424;
          }
          ScaleAdjustedPositionIfNeeded = CInteractionTracker2::GetScaleAdjustedPositionIfNeeded(
                                            (__int64)a1,
                                            (__int64)v31,
                                            NaturalEndpoint);
          v21 = *(_DWORD *)(ScaleAdjustedPositionIfNeeded + 8);
          v25 = *(_QWORD *)ScaleAdjustedPositionIfNeeded;
        }
        CExpressionValue::DestroyCurrent(a3);
        *(_QWORD *)a3 = v25;
        *((_DWORD *)a3 + 2) = v21;
        *((_DWORD *)a3 + 16) = 52;
        return 0;
      case 'A':
        if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)a1 + 272LL))(a1) )
        {
          *(float *)&v12 = CScrollAnimation::GetNaturalEndpoint(*((CScrollAnimation **)a1 + 81));
        }
        else
        {
          v19 = (CScrollScaleKeyframeAnimation *)*((_QWORD *)a1 + 99);
          if ( !v19 )
          {
            v7 = *((_DWORD *)a1 + 120);
            goto LABEL_37;
          }
          *(float *)&v12 = CScrollScaleKeyframeAnimation::GetNaturalEndpoint(v19, v16, v17, v18);
        }
        break;
      case 'B':
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_QWORD *)a3 = *((_QWORD *)a1 + 53);
        v8 = *((_DWORD *)a1 + 108);
        goto LABEL_41;
      case 'C':
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_QWORD *)a3 = *(_QWORD *)((char *)a1 + 460);
        v8 = *((_DWORD *)a1 + 117);
        goto LABEL_41;
      case 'D':
        v13 = (*(double (__fastcall **)(CInteractionTracker2 *, __int64))(*(_QWORD *)a1 + 392LL))(a1, 1LL);
        v14 = LODWORD(v13);
        v15 = (*(double (__fastcall **)(CInteractionTracker2 *, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, 0LL);
        CExpressionValue::DestroyCurrent(a3);
        *((_DWORD *)a3 + 16) = 52;
        *(_DWORD *)a3 = LODWORD(v15);
        *((_DWORD *)a3 + 1) = v14;
        *((_DWORD *)a3 + 2) = 0;
        return 0;
      case 'E':
        goto LABEL_36;
      case 'F':
        v7 = *((_DWORD *)a1 + 129);
        goto LABEL_37;
      case 'G':
        v12 = (*(double (__fastcall **)(CInteractionTracker2 *, __int64))(*(_QWORD *)a1 + 392LL))(a1, 2LL);
        break;
      default:
        goto LABEL_31;
    }
    v7 = LODWORD(v12);
    goto LABEL_37;
  }
  switch ( a2 )
  {
    case 0x3Fu:
      v9 = (*((_BYTE *)a1 + 828) & 2) != 0;
      CExpressionValue::DestroyCurrent(a3);
      *((_DWORD *)a3 + 16) = 17;
      *(_BYTE *)a3 = v9;
      return 0;
    case 6u:
      CExpressionValue::DestroyCurrent(a3);
      *((_DWORD *)a3 + 16) = 52;
      *(_QWORD *)a3 = *(_QWORD *)((char *)a1 + 436);
      v8 = *((_DWORD *)a1 + 111);
      goto LABEL_41;
    case 7u:
      CExpressionValue::DestroyCurrent(a3);
      *((_DWORD *)a3 + 16) = 52;
      *(_QWORD *)a3 = *((_QWORD *)a1 + 56);
      v8 = *((_DWORD *)a1 + 114);
LABEL_41:
      *((_DWORD *)a3 + 2) = v8;
      return 0;
    case 8u:
      v7 = *((_DWORD *)a1 + 121);
      goto LABEL_37;
    case 0xAu:
      v7 = *((_DWORD *)a1 + 122);
      goto LABEL_37;
    case 0x3Au:
LABEL_36:
      v7 = *((_DWORD *)a1 + 120);
      goto LABEL_37;
    case 0x3Bu:
      v7 = *((_DWORD *)a1 + 106);
      goto LABEL_37;
    case 0x3Du:
      v7 = *((_DWORD *)a1 + 107);
LABEL_37:
      CExpressionValue::DestroyCurrent(a3);
      *(_DWORD *)a3 = v7;
      *((_DWORD *)a3 + 16) = 18;
      return 0;
    case 0x3Eu:
      v6 = CInteractionTracker2::HasImpulse(a1)
        || (*(unsigned __int8 (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)a1 + 488LL))(a1);
      CExpressionValue::DestroyCurrent(a3);
      *((_DWORD *)a3 + 16) = 17;
      *(_BYTE *)a3 = v6;
      return 0;
  }
LABEL_31:
  Property = CInteractionTracker2GeneratedT<CInteractionTracker2,CInteractionTrackerBase>::GetProperty(
               (__int64)a1,
               a2,
               a3);
  v11 = Property;
  if ( Property >= 0 )
  {
    return 0;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Property, 0x455u, 0LL);
  return v11;
}
