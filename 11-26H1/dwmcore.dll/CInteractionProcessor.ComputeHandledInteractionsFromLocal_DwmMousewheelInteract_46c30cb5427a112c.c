/*
 * XREFs of ??$ComputeHandledInteractionsFromLocal@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@CInteractionProcessor@@AEAA?AUInteractionAxis@@PEAV?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 * Callers:
 *     ??$CalculateHandledInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ?ComputeHandledInteractionsFromLocal@CInteractionProcessor@@AEAA?AUInteractionAxis@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@444444444444444444444@Z
 *     ?D2DMatrixTranspose@@YAPEAUD2DMatrix@@PEAU1@PEBU1@@Z
 *     ?D3DXVec3TransformCoord@@YAPEAUD2DVector3@@PEAU1@PEBU1@PEBUD2DMatrix@@@Z
 *     ?ReverseAndLeftShift@magic@@YA?AUD2DMatrix@@AEBU2@@Z
 */

__int64 __fastcall CInteractionProcessor::ComputeHandledInteractionsFromLocal<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        struct D2DMatrix *a5)
{
  _OWORD *v8; // rax
  struct D2DMatrix *v9; // rdx
  __int128 v10; // xmm1
  const struct D2DMatrix *v11; // rax
  const struct D2DVector3 *v12; // r10
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  float v16; // esi
  __m128 v17; // xmm2
  _BYTE *v18; // rcx
  _BYTE *v19; // rax
  __m128 v20; // xmm1
  _BYTE *v21; // rdx
  _BYTE *v22; // rcx
  __int64 result; // rax
  __int64 v24; // [rsp+E0h] [rbp-80h] BYREF
  float v25; // [rsp+E8h] [rbp-78h]
  int v26; // [rsp+F0h] [rbp-70h] BYREF
  int v27; // [rsp+F4h] [rbp-6Ch] BYREF
  int v28; // [rsp+F8h] [rbp-68h] BYREF
  int v29; // [rsp+FCh] [rbp-64h] BYREF
  int v30; // [rsp+100h] [rbp-60h] BYREF
  int v31; // [rsp+104h] [rbp-5Ch] BYREF
  int v32; // [rsp+108h] [rbp-58h] BYREF
  int v33; // [rsp+10Ch] [rbp-54h] BYREF
  int v34; // [rsp+110h] [rbp-50h] BYREF
  int v35; // [rsp+114h] [rbp-4Ch] BYREF
  int v36; // [rsp+118h] [rbp-48h] BYREF
  int v37; // [rsp+11Ch] [rbp-44h] BYREF
  int v38; // [rsp+120h] [rbp-40h] BYREF
  int v39; // [rsp+124h] [rbp-3Ch] BYREF
  int v40; // [rsp+128h] [rbp-38h] BYREF
  float v41; // [rsp+12Ch] [rbp-34h] BYREF
  int v42; // [rsp+130h] [rbp-30h] BYREF
  int v43; // [rsp+134h] [rbp-2Ch] BYREF
  int v44; // [rsp+138h] [rbp-28h] BYREF
  __int64 v45; // [rsp+140h] [rbp-20h] BYREF
  __int64 v46; // [rsp+148h] [rbp-18h] BYREF
  _DWORD v47[16]; // [rsp+150h] [rbp-10h] BYREF
  char v48[64]; // [rsp+190h] [rbp+30h] BYREF
  int v49; // [rsp+1F8h] [rbp+98h] BYREF
  int v50; // [rsp+200h] [rbp+A0h] BYREF

  v8 = (_OWORD *)magic::ReverseAndLeftShift((__int64)v48, (unsigned int *)a3 + 5);
  v9 = a5;
  *(_OWORD *)a5 = *v8;
  *((_OWORD *)v9 + 1) = v8[1];
  *((_OWORD *)v9 + 2) = v8[2];
  v10 = v8[3];
  v24 = 0LL;
  *((_OWORD *)v9 + 3) = v10;
  v25 = 0.0;
  v11 = D2DMatrixTranspose((struct D2DMatrix *)v47, v9);
  D3DXVec3TransformCoord((struct D2DVector3 *)&v24, v12, v11);
  v16 = v25;
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    LODWORD(a5) = *((_DWORD *)a3 + 15);
    v49 = *((_DWORD *)a3 + 14);
    v50 = *((_DWORD *)a3 + 13);
    v26 = *((_DWORD *)a3 + 11);
    v27 = *((_DWORD *)a3 + 10);
    v28 = *((_DWORD *)a3 + 9);
    v29 = *((_DWORD *)a3 + 7);
    v30 = *((_DWORD *)a3 + 6);
    v31 = *((_DWORD *)a3 + 5);
    v32 = v47[10];
    v33 = v47[9];
    v34 = v47[8];
    v35 = v47[6];
    v36 = v47[5];
    v37 = v47[4];
    v38 = v47[2];
    v39 = v47[1];
    v40 = v47[0];
    v42 = HIDWORD(v24);
    v43 = v24;
    v44 = *(_DWORD *)(a1 + 788);
    v45 = *a3;
    v41 = v25;
    v46 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_1803CC498,
      v14,
      v15,
      (__int64)&v46,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&a5);
  }
  v17 = (__m128)(unsigned int)v24;
  v18 = a3 + 2;
  if ( *(float *)&v24 > 0.0 && (*v18 & 1) == 0 || (v19 = a3 + 2, *(float *)&v24 < 0.0) && (*v18 & 2) == 0 )
  {
    v17 = 0LL;
    v19 = a3 + 2;
  }
  v20 = (__m128)HIDWORD(v24);
  v21 = v19;
  if ( *((float *)&v24 + 1) <= 0.0 )
  {
LABEL_13:
    v22 = v19;
    if ( *((float *)&v24 + 1) >= 0.0 || (*v19 & 8) != 0 )
    {
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  if ( (*v19 & 4) != 0 )
  {
    v21 = a3 + 2;
    goto LABEL_13;
  }
LABEL_15:
  v20 = 0LL;
  v22 = v21;
LABEL_16:
  if ( v16 < 0.0 && (*v22 & 0x10) == 0 || v16 > 0.0 && (*v22 & 0x20) == 0 )
  {
    v16 = COERCE_FLOAT(_mm_cvtsi128_si32((__m128i)0LL));
  }
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 4) = _mm_unpacklo_ps(v17, v20).m128_u64[0];
  result = a2;
  *(float *)(a2 + 12) = v16;
  return result;
}
