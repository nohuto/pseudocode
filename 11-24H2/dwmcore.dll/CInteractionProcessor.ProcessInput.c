/*
 * XREFs of ?ProcessInput@CInteractionProcessor@@QEAAJPEBVCInteraction@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@IAEBVCMILMatrix@@PEAUIManipulationResource@@PEA_N@Z
 * Callers:
 *     ?ProcessInput@CInteraction@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@IAEBVCMILMatrix@@PEA_N@Z
 *     ?ProcessInput@CInteractionRoot@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@IAEBVCMILMatrix@@PEA_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33333@Z
 *     ??9CMILMatrix@@QEBA_NAEBV0@@Z
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?ProcessInput@?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@QEAAJAEBUInteractionStateInfo@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@PEAUTemporaryConfiguration@@@Z
 *     ?ProcessInput@?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@QEAAJAEBUInteractionStateInfo@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@PEAUTemporaryConfiguration@@@Z
 *     ?ProcessInput@?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@QEAAJAEBUInteractionStateInfo@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@PEAUTemporaryConfiguration@@@Z
 *     ?ProcessInput@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEAAJAEBUInteractionStateInfo@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@PEAUTemporaryConfiguration@@@Z
 *     ?StartInteraction@CInteractionProcessor@@QEAAJ_N0PEAUIManipulationResource@@W4InputType@@@Z
 *     _anonymous_namespace_::DecomposeMatrix
 */

__int64 __fastcall CInteractionProcessor::ProcessInput(
        CInteractionProcessor *this,
        const struct CInteraction *a2,
        const struct tagPOINTER_INFO *a3,
        const struct tagPOINTER_INFO_UNION *a4,
        unsigned int a5,
        const struct CMILMatrix *a6,
        struct IManipulationResource *a7,
        bool *a8)
{
  bool *v11; // r12
  unsigned int started; // esi
  int v13; // eax
  float *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // r10
  int v18; // eax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  int v29; // eax
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  __int64 v33; // [rsp+58h] [rbp-18h] BYREF
  CInteractionProcessor *v34; // [rsp+60h] [rbp-10h] BYREF
  const struct CInteraction *v35; // [rsp+68h] [rbp-8h] BYREF
  __int64 v36; // [rsp+A0h] [rbp+30h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+40h] BYREF

  if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
  {
    v36 = *((_QWORD *)this + 60);
    v37 = *((_QWORD *)this + 40);
    v32 = *((_QWORD *)this + 20);
    v33 = *(_QWORD *)this;
    v35 = a2;
    v34 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)this,
      byte_1804192F3,
      (__int64)a3,
      (__int64)a4,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v37,
      (__int64)&v36);
  }
  v11 = a8;
  started = 0;
  *a8 = 0;
  v13 = ConvertToInputType(a3->pointerType, a3->pointerFlags);
  v14 = (float *)a6;
  *((_DWORD *)this + 197) = v13;
  *((_DWORD *)this + 198) = a5;
  *((_QWORD *)this + 100) = a3->sourceDevice;
  if ( CMILMatrix::operator!=((float *)this + 210, v14) )
  {
    *(_OWORD *)v16 = *(_OWORD *)v15;
    *(_OWORD *)(v16 + 16) = *(_OWORD *)(v15 + 16);
    *(_OWORD *)(v16 + 32) = *(_OWORD *)(v15 + 32);
    *(_OWORD *)(v16 + 48) = *(_OWORD *)(v15 + 48);
    *(_DWORD *)(v16 + 64) = *(_DWORD *)(v15 + 64);
    anonymous_namespace_::DecomposeMatrix(
      v16,
      v17,
      (__int64)this + 908,
      (__int64)this + 976,
      (CInteractionProcessor *)((char *)this + 1044),
      (CInteractionProcessor *)((char *)this + 1112));
    v18 = *((_DWORD *)this + 243);
    v19 = *(_OWORD *)((char *)this + 924);
    *(_OWORD *)((char *)this + 1180) = *(_OWORD *)((char *)this + 908);
    v20 = *(_OWORD *)((char *)this + 940);
    *(_OWORD *)((char *)this + 1196) = v19;
    v21 = *(_OWORD *)((char *)this + 956);
    *(_OWORD *)((char *)this + 1212) = v20;
    *(_OWORD *)((char *)this + 1228) = v21;
    *((_DWORD *)this + 311) = v18;
    if ( !CMILMatrix::Invert((CInteractionProcessor *)((char *)this + 1180), v22, v23) )
    {
      v25 = *((_DWORD *)this + 243);
      v26 = *(_OWORD *)((char *)this + 924);
      *(_OWORD *)v24 = *(_OWORD *)((char *)this + 908);
      v27 = *(_OWORD *)((char *)this + 940);
      *(_OWORD *)(v24 + 16) = v26;
      v28 = *(_OWORD *)((char *)this + 956);
      *(_OWORD *)(v24 + 32) = v27;
      *(_OWORD *)(v24 + 48) = v28;
      *(_DWORD *)(v24 + 64) = v25;
    }
    *v11 = 1;
  }
  if ( !*((_DWORD *)this + 196) )
  {
    v29 = ConvertToInputType(a3->pointerType, a3->pointerFlags);
    started = CInteractionProcessor::StartInteraction(this, 0LL, 0, (__int64)a7, v29);
  }
  *((_BYTE *)this + 808) &= ~0x10u;
  switch ( *((_DWORD *)this + 197) )
  {
    case 2:
      return (unsigned int)CInputTypeContext<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>::ProcessInput(
                             this,
                             (__int64)this + 784,
                             (__int64)a3,
                             (__int64)a4,
                             (__int64)this + 1272);
    case 3:
      return (unsigned int)CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::ProcessInput(
                             (_QWORD *)this + 20,
                             (__int64)this + 784,
                             (__int64)a3,
                             (__int64)a4,
                             (__int64)this + 1272);
    case 4:
      if ( CInteractionProcessor::AllowPenGestureDetection(this) )
      {
        return (unsigned int)CInputTypeContext<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>::ProcessInput(
                               (_QWORD *)this + 40,
                               (__int64)this + 784,
                               (__int64)a3,
                               (__int64)a4,
                               (__int64)this + 1272);
      }
      break;
    case 6:
      return (unsigned int)CInputTypeContext<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>::ProcessInput(
                             (_QWORD *)this + 60,
                             (__int64)this + 784,
                             (__int64)a3,
                             (__int64)a4,
                             (__int64)this + 1272);
  }
  return started;
}
