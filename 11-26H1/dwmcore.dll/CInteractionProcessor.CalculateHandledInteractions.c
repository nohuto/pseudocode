/*
 * XREFs of ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteraction@@UEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 *     ?CalculateHandledInteractions@CInteractionRoot@@UEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ??$CalculateHandledInteractions@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$CalculateHandledInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$CalculateHandledInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444444444@Z
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?ResolveMustHandleMotion@CInteractionProcessor@@AEAA_NAEBUD2DMatrix@@0PEAUInteractionAxisGroup@@PEAUInteractionAxis@@PEAW4InteractionState@@@Z
 *     ?ResolveProhibitedMotion@CInteractionProcessor@@AEAA_NAEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@@Z
 *     ?SupportsPointerType@CInteractionProcessor@@QEBAHW4InputType@@W4SupportedTypeOption@@@Z
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        struct InteractionAxisGroup *a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        _OWORD *a8)
{
  int v9; // r12d
  char v13; // r14
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // eax
  char v19; // al
  __int64 v20; // r9
  unsigned __int8 v21; // r15
  unsigned __int8 v22; // r14
  unsigned __int8 v23; // si
  _BYTE *v24; // rax
  _BYTE *v25; // rdx
  int v26; // edi
  unsigned int v27; // ecx
  __int64 v28; // rcx
  int *v29; // rax
  __int128 v30; // xmm0
  int v32; // ecx
  int v33; // ecx
  bool v34; // zf
  __int64 v35; // [rsp+C8h] [rbp-80h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-78h] BYREF
  _BYTE v37[12]; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v38; // [rsp+F4h] [rbp-54h]
  int v39; // [rsp+FCh] [rbp-4Ch]
  __int64 v40; // [rsp+100h] [rbp-48h]
  __m256 v41; // [rsp+108h] [rbp-40h]
  _BYTE v42[12]; // [rsp+128h] [rbp-20h] BYREF
  __int64 v43; // [rsp+134h] [rbp-14h]
  int v44; // [rsp+13Ch] [rbp-Ch]
  __int64 v45; // [rsp+140h] [rbp-8h]
  __m256i v46; // [rsp+148h] [rbp+0h]
  int v47; // [rsp+168h] [rbp+20h] BYREF
  int v48; // [rsp+16Ch] [rbp+24h] BYREF
  int v49; // [rsp+170h] [rbp+28h] BYREF
  int v50; // [rsp+174h] [rbp+2Ch] BYREF
  int v51; // [rsp+178h] [rbp+30h] BYREF
  int v52; // [rsp+17Ch] [rbp+34h] BYREF
  int v53; // [rsp+180h] [rbp+38h] BYREF
  int v54; // [rsp+184h] [rbp+3Ch] BYREF
  int v55; // [rsp+188h] [rbp+40h] BYREF
  int v56; // [rsp+18Ch] [rbp+44h] BYREF
  int v57; // [rsp+190h] [rbp+48h] BYREF
  int v58; // [rsp+194h] [rbp+4Ch] BYREF
  int v59; // [rsp+198h] [rbp+50h] BYREF
  int v60; // [rsp+19Ch] [rbp+54h] BYREF
  int v61; // [rsp+1A0h] [rbp+58h] BYREF
  int v62; // [rsp+1A4h] [rbp+5Ch] BYREF
  __int64 v63; // [rsp+1A8h] [rbp+60h] BYREF
  __int64 v64[2]; // [rsp+1B8h] [rbp+70h] BYREF
  __int128 v65; // [rsp+1C8h] [rbp+80h]
  __int128 v66; // [rsp+1D8h] [rbp+90h]
  __int128 v67; // [rsp+1E8h] [rbp+A0h]
  int v68; // [rsp+2C8h] [rbp+180h] BYREF

  v9 = 0;
  v13 = 0;
  v14 = *(_DWORD *)(a1 + 784);
  v15 = *(_DWORD *)(a1 + 788);
  v46 = (__m256i)ymmword_1803F84A0;
  v41 = ymmword_1803F84A0;
  *(_OWORD *)v64 = xmmword_1803C7FE0;
  v65 = xmmword_1803C7FF0;
  *(_QWORD *)v42 = CMILMatrix::Identity;
  *(_DWORD *)&v42[8] = unk_1803F8488;
  v43 = qword_1803F848C;
  v44 = unk_1803F8494;
  v45 = qword_1803F8498;
  *(_QWORD *)v37 = CMILMatrix::Identity;
  *(_DWORD *)&v37[8] = unk_1803F8488;
  v38 = qword_1803F848C;
  v39 = unk_1803F8494;
  v40 = qword_1803F8498;
  LODWORD(v35) = v14;
  v36 = 0uLL;
  v66 = xmmword_1803C8000;
  v67 = xmmword_1803C8010;
  v16 = v15 - 2;
  if ( !v16 )
  {
    v18 = CInteractionProcessor::CalculateHandledInteractions<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>(
            a1,
            (char *)a1,
            a2,
            a3,
            a6,
            &v35,
            (magic *)&v36,
            (__int64)v42,
            (__int64)v37,
            v64);
    goto LABEL_4;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v18 = CInteractionProcessor::CalculateHandledInteractions<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
            a1,
            (char *)(a1 + 160),
            a2,
            a3,
            a6,
            &v35,
            (magic *)&v36,
            v42,
            (__int64)v37,
            (struct D2DMatrix *)v64);
LABEL_4:
    v9 = v18;
    goto LABEL_5;
  }
  v32 = v17 - 1;
  if ( v32 )
  {
    v33 = v32 - 1;
    if ( !v33 )
    {
      v34 = *(_DWORD *)(a1 + 640) == -805306369;
      if ( *(_DWORD *)(a1 + 640) == -805306369 )
      {
        LOWORD(v36) = 257;
      }
      *(__int64 *)((char *)&v46.m256i_i64[2] + 4) = 0LL;
      *(__int64 *)((char *)&v46.m256i_i64[1] + 4) = 0LL;
      v46.m256i_i64[0] = 0LL;
      LODWORD(v35) = !v34 + 2;
      v45 = 0LL;
      v43 = 0LL;
      *(_QWORD *)&v42[4] = 0LL;
      v46.m256i_i32[7] = 1065353216;
      v46.m256i_i32[2] = 1065353216;
      v44 = 1065353216;
      *(_DWORD *)v42 = 1065353216;
      *(_QWORD *)&v41.m256_f32[5] = 0LL;
      *(_QWORD *)&v41.m256_f32[3] = 0LL;
      *(_QWORD *)v41.m256_f32 = 0LL;
      v40 = 0LL;
      v38 = 0LL;
      *(_QWORD *)&v37[4] = 0LL;
      v41.m256_f32[7] = 1.0;
      v41.m256_f32[2] = 1.0;
      v39 = 1065353216;
      *(_DWORD *)v37 = 1065353216;
      goto LABEL_6;
    }
    if ( v33 != 1 )
    {
      goto LABEL_6;
    }
    v18 = CInteractionProcessor::CalculateHandledInteractions<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>(
            a1,
            (char *)(a1 + 480),
            a2,
            a3,
            a6,
            &v35,
            (magic *)&v36,
            (__int64)v42,
            (__int64)v37,
            v64);
    goto LABEL_4;
  }
  if ( CInteractionProcessor::AllowPenGestureDetection((CInteractionProcessor *)a1) )
  {
    v18 = CInteractionProcessor::CalculateHandledInteractions<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
            a1,
            (char *)(a1 + 320),
            a2,
            a3,
            a6,
            &v35,
            (magic *)&v36,
            v42,
            (__int64)v37,
            (struct D2DMatrix *)v64);
    goto LABEL_4;
  }
  LODWORD(v35) = 2;
  v13 = 1;
  LOWORD(v36) = 257;
  *(__int64 *)((char *)&v46.m256i_i64[2] + 4) = 0LL;
  *(__int64 *)((char *)&v46.m256i_i64[1] + 4) = 0LL;
  v46.m256i_i64[0] = 0LL;
  v45 = 0LL;
  v43 = 0LL;
  *(_QWORD *)&v42[4] = 0LL;
  v46.m256i_i32[7] = 1065353216;
  v46.m256i_i32[2] = 1065353216;
  v44 = 1065353216;
  *(_DWORD *)v42 = 1065353216;
  *(_QWORD *)&v41.m256_f32[5] = 0LL;
  *(_QWORD *)&v41.m256_f32[3] = 0LL;
  *(_QWORD *)v41.m256_f32 = 0LL;
  v40 = 0LL;
  v38 = 0LL;
  *(_QWORD *)&v37[4] = 0LL;
  v41.m256_f32[7] = 1.0;
  v41.m256_f32[2] = 1.0;
  v39 = 1065353216;
  *(_DWORD *)v37 = 1065353216;
LABEL_5:
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
LABEL_6:
  v19 = CInteractionProcessor::ResolveProhibitedMotion(a1, a5, (__int64)&v36, &v35);
  v21 = v19;
  if ( v13 )
  {
    if ( v19 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    if ( v19
      && CInteractionProcessor::ResolveMustHandleMotion(
           (CInteractionProcessor *)a1,
           (const struct D2DMatrix *)v37,
           (const struct D2DMatrix *)v64,
           a4,
           (struct InteractionAxis *)&v36,
           (enum InteractionState *)&v35) )
    {
      v21 = 1;
LABEL_10:
      v22 = v36;
      v23 = BYTE1(v36);
      if ( *(_BYTE *)(a1 + 1248) )
      {
        v22 = 1;
      }
      if ( *(_BYTE *)(a1 + 1249) )
      {
        v23 = 1;
      }
      LOBYTE(v36) = v22;
      BYTE1(v36) = v23;
      v24 = (_BYTE *)(a1 + 808);
      if ( *((float *)&v36 + 1) != 0.0 )
      {
        *(_BYTE *)(a1 + 808) |= 1u;
      }
      if ( *((float *)&v36 + 2) != 0.0 )
      {
        *v24 |= 2u;
      }
      v25 = (_BYTE *)(a1 + 808);
      if ( *((float *)&v36 + 3) != 0.0 )
      {
        *v24 |= 4u;
        v25 = (_BYTE *)(a1 + 808);
      }
      if ( v22 || (v24 = v25, v23) )
      {
        *v24 |= 8u;
      }
      goto LABEL_22;
    }
    v21 = 0;
  }
  v23 = BYTE1(v36);
  v22 = v36;
LABEL_22:
  v26 = v35;
  if ( (_DWORD)v35 == 3
    && (*(_BYTE *)(a1 + 1264) & 4) != 0
    && (unsigned int)CInteractionProcessor::SupportsPointerType((_DWORD *)a1, *(_DWORD *)(a1 + 788), 0) )
  {
    v26 = 4;
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    v27 = *(unsigned __int8 *)(a1 + 808);
    v68 = *(_DWORD *)(a1 + 1260);
    LODWORD(v35) = *(_DWORD *)(a1 + 1256);
    v47 = *(_DWORD *)(a1 + 1252);
    v48 = *(unsigned __int8 *)(a1 + 1249);
    v49 = *(unsigned __int8 *)(a1 + 1248);
    v50 = HIDWORD(v36);
    v51 = DWORD2(v36);
    v52 = DWORD1(v36);
    v53 = v23;
    v54 = v22;
    v55 = v21;
    v60 = v26;
    v56 = (v27 >> 3) & 1;
    v63 = a1;
    v57 = (v27 >> 2) & 1;
    v58 = (v27 >> 1) & 1;
    v28 = v27 & 1;
    v61 = *(_DWORD *)(a1 + 784);
    v62 = *(_DWORD *)(a1 + 788);
    v59 = v28;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v28,
      byte_1803CCD2A,
      4LL,
      v20,
      (__int64)&v63,
      (__int64)&v62,
      (__int64)&v61,
      (__int64)&v60,
      (__int64)&v59,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v35,
      (__int64)&v68);
  }
  v29 = a7;
  v30 = v36;
  *(_DWORD *)(a1 + 784) = v26;
  *v29 = v26;
  *a8 = v30;
  return (unsigned int)v9;
}
