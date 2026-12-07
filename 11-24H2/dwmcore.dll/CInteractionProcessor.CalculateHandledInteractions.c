/*
 * XREFs of ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteraction@@UEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 *     ?CalculateHandledInteractions@CInteractionRoot@@UEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ??$CalculateHandledInteractions@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$CalculateHandledInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$CalculateHandledInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44444444444444444@Z
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?ResolveMustHandleMotion@CInteractionProcessor@@AEAA_NAEBUD2DMatrix@@0PEAUInteractionAxisGroup@@PEAUInteractionAxis@@PEAW4InteractionState@@@Z
 *     ?ResolveProhibitedMotion@CInteractionProcessor@@AEAA_NAEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@@Z
 *     ?SupportsPointerType@CInteractionProcessor@@QEBAHW4InputType@@W4SupportedTypeOption@@@Z
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions(
        CInteractionProcessor *this,
        __int128 *a2,
        __int64 a3,
        struct InteractionAxisGroup *a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        _OWORD *a8)
{
  int v12; // r12d
  char v13; // r14
  int v14; // eax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  char v21; // al
  __int64 v22; // r9
  unsigned __int8 v23; // r15
  unsigned __int8 v24; // r14
  unsigned __int8 v25; // si
  _BYTE *v26; // rcx
  char *v27; // rdx
  int v28; // edi
  unsigned int v29; // ecx
  __int64 v30; // rcx
  int *v31; // rax
  __int128 v32; // xmm0
  bool v34; // zf
  int v35; // [rsp+C8h] [rbp-80h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-78h] BYREF
  int v37; // [rsp+E8h] [rbp-60h] BYREF
  int v38; // [rsp+ECh] [rbp-5Ch]
  int v39; // [rsp+F0h] [rbp-58h]
  int v40; // [rsp+F4h] [rbp-54h]
  __int128 v41; // [rsp+F8h] [rbp-50h]
  __int128 v42; // [rsp+108h] [rbp-40h]
  __int128 v43; // [rsp+118h] [rbp-30h]
  __int128 v44; // [rsp+128h] [rbp-20h] BYREF
  __int128 v45; // [rsp+138h] [rbp-10h]
  __int128 v46; // [rsp+148h] [rbp+0h]
  __int128 v47; // [rsp+158h] [rbp+10h]
  int v48; // [rsp+168h] [rbp+20h] BYREF
  int v49; // [rsp+16Ch] [rbp+24h] BYREF
  int v50; // [rsp+170h] [rbp+28h] BYREF
  int v51; // [rsp+174h] [rbp+2Ch] BYREF
  int v52; // [rsp+178h] [rbp+30h] BYREF
  int v53; // [rsp+17Ch] [rbp+34h] BYREF
  int v54; // [rsp+180h] [rbp+38h] BYREF
  int v55; // [rsp+184h] [rbp+3Ch] BYREF
  int v56; // [rsp+188h] [rbp+40h] BYREF
  int v57; // [rsp+18Ch] [rbp+44h] BYREF
  int v58; // [rsp+190h] [rbp+48h] BYREF
  int v59; // [rsp+194h] [rbp+4Ch] BYREF
  int v60; // [rsp+198h] [rbp+50h] BYREF
  int v61; // [rsp+19Ch] [rbp+54h] BYREF
  int v62; // [rsp+1A0h] [rbp+58h] BYREF
  int v63; // [rsp+1A4h] [rbp+5Ch] BYREF
  CInteractionProcessor *v64; // [rsp+1A8h] [rbp+60h] BYREF
  _OWORD v65[14]; // [rsp+1B8h] [rbp+70h] BYREF
  int v66; // [rsp+2C8h] [rbp+180h] BYREF

  v12 = 0;
  v13 = 0;
  v14 = *((_DWORD *)this + 196);
  v15 = *((_DWORD *)this + 197);
  v44 = CMILMatrix::Identity;
  v16 = v15 - 2;
  v37 = CMILMatrix::Identity;
  v38 = *(&CMILMatrix::Identity + 1);
  memset(v65, 0, 48);
  v45 = xmmword_18044C910;
  v46 = xmmword_18044C920;
  v47 = xmmword_18044C930;
  v39 = *(&CMILMatrix::Identity + 2);
  v40 = *(&CMILMatrix::Identity + 3);
  v41 = xmmword_18044C910;
  v42 = xmmword_18044C920;
  v43 = xmmword_18044C930;
  v35 = v14;
  v36 = 0uLL;
  v65[3] = xmmword_1804153B0;
  if ( !v16 )
  {
    v20 = CInteractionProcessor::CalculateHandledInteractions<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>(
            (__int64)this,
            (char *)this,
            a2,
            a3,
            a6,
            &v35,
            (__int64)&v36,
            &v44,
            (__int64)&v37,
            v65);
    goto LABEL_8;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    v20 = CInteractionProcessor::CalculateHandledInteractions<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
            (__int64)this,
            (char *)this + 160,
            a2,
            a3,
            a6,
            &v35,
            (__int64)&v36,
            &v44,
            (__int64)&v37,
            v65);
LABEL_8:
    v12 = v20;
    goto LABEL_9;
  }
  v18 = v17 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( !v19 )
    {
      v34 = *((_DWORD *)this + 160) == -805306369;
      if ( *((_DWORD *)this + 160) == -805306369 )
      {
        LOWORD(v36) = 257;
      }
      *((_QWORD *)&v47 + 1) = 0x3F80000000000000LL;
      *(_QWORD *)&v47 = 0LL;
      HIDWORD(v46) = 0;
      *(_QWORD *)((char *)&v46 + 4) = 0x3F80000000000000LL;
      LODWORD(v46) = 0;
      v45 = 0x3F80000000000000uLL;
      *(_QWORD *)((char *)&v43 + 4) = 0LL;
      LODWORD(v43) = 0;
      *(_QWORD *)&v42 = 0LL;
      v41 = 0x3F80000000000000uLL;
      v40 = 0;
      v39 = 0;
      v38 = 0;
      v35 = !v34 + 2;
      v44 = 0x3F800000uLL;
      HIDWORD(v43) = 1065353216;
      *((_QWORD *)&v42 + 1) = 1065353216LL;
      v37 = 1065353216;
      goto LABEL_10;
    }
    if ( v19 != 1 )
    {
      goto LABEL_10;
    }
    v20 = CInteractionProcessor::CalculateHandledInteractions<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>(
            (__int64)this,
            (char *)this + 480,
            a2,
            a3,
            a6,
            &v35,
            (__int64)&v36,
            &v44,
            (__int64)&v37,
            v65);
    goto LABEL_8;
  }
  if ( CInteractionProcessor::AllowPenGestureDetection(this) )
  {
    v20 = CInteractionProcessor::CalculateHandledInteractions<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>(
            (__int64)this,
            (char *)this + 320,
            a2,
            a3,
            a6,
            &v35,
            (__int64)&v36,
            &v44,
            (__int64)&v37,
            v65);
    goto LABEL_8;
  }
  v13 = 1;
  *(_QWORD *)((char *)&v47 + 4) = 0LL;
  LODWORD(v47) = 0;
  *(_QWORD *)&v46 = 0LL;
  v45 = 0x3F80000000000000uLL;
  *(_QWORD *)((char *)&v43 + 4) = 0LL;
  LODWORD(v43) = 0;
  *(_QWORD *)&v42 = 0LL;
  v41 = 0x3F80000000000000uLL;
  v40 = 0;
  v39 = 0;
  v38 = 0;
  v35 = 2;
  LOWORD(v36) = 257;
  HIDWORD(v47) = 1065353216;
  *((_QWORD *)&v46 + 1) = 1065353216LL;
  v44 = 0x3F800000uLL;
  HIDWORD(v43) = 1065353216;
  *((_QWORD *)&v42 + 1) = 1065353216LL;
  v37 = 1065353216;
LABEL_9:
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
LABEL_10:
  v21 = CInteractionProcessor::ResolveProhibitedMotion((__int64)this, a5, (__int64)&v36, &v35);
  v23 = v21;
  if ( v13 )
  {
    if ( v21 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    if ( v21
      && CInteractionProcessor::ResolveMustHandleMotion(
           this,
           (const struct D2DMatrix *)&v37,
           (const struct D2DMatrix *)v65,
           a4,
           (struct InteractionAxis *)&v36,
           (enum InteractionState *)&v35) )
    {
      v23 = 1;
LABEL_14:
      v24 = v36;
      v25 = BYTE1(v36);
      if ( *((_BYTE *)this + 1248) )
      {
        v24 = 1;
      }
      if ( *((_BYTE *)this + 1249) )
      {
        v25 = 1;
      }
      LOBYTE(v36) = v24;
      BYTE1(v36) = v25;
      v26 = (char *)this + 808;
      if ( *((float *)&v36 + 1) != 0.0 )
      {
        *((_BYTE *)this + 808) |= 1u;
      }
      if ( *((float *)&v36 + 2) != 0.0 )
      {
        *v26 |= 2u;
      }
      v27 = (char *)this + 808;
      if ( *((float *)&v36 + 3) != 0.0 )
      {
        *v26 |= 4u;
        v27 = (char *)this + 808;
      }
      if ( v24 || (v26 = v27, v25) )
      {
        *v26 |= 8u;
      }
      goto LABEL_26;
    }
    v23 = 0;
  }
  v25 = BYTE1(v36);
  v24 = v36;
LABEL_26:
  v28 = v35;
  if ( v35 == 3
    && (*((_BYTE *)this + 1264) & 4) != 0
    && (unsigned int)CInteractionProcessor::SupportsPointerType(this, *((_DWORD *)this + 197), 0) )
  {
    v28 = 4;
  }
  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v29 = *((unsigned __int8 *)this + 808);
    v66 = *((_DWORD *)this + 315);
    v35 = *((_DWORD *)this + 314);
    v48 = *((_DWORD *)this + 313);
    v49 = *((unsigned __int8 *)this + 1249);
    v50 = *((unsigned __int8 *)this + 1248);
    v51 = HIDWORD(v36);
    v52 = DWORD2(v36);
    v53 = DWORD1(v36);
    v54 = v25;
    v55 = v24;
    v56 = v23;
    v61 = v28;
    v57 = (v29 >> 3) & 1;
    v64 = this;
    v58 = (v29 >> 2) & 1;
    v59 = (v29 >> 1) & 1;
    v30 = v29 & 1;
    v62 = *((_DWORD *)this + 196);
    v63 = *((_DWORD *)this + 197);
    v60 = v30;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v30,
      byte_180418FAB,
      4LL,
      v22,
      (__int64)&v64,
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
      (__int64)&v35,
      (__int64)&v66);
  }
  v31 = a7;
  v32 = v36;
  *((_DWORD *)this + 196) = v28;
  *v31 = v28;
  *a8 = v32;
  return (unsigned int)v12;
}
