/*
 * XREFs of ??1CInteraction@@MEAA@XZ
 * Callers:
 *     ??_GCInteraction@@MEAAPEAXI@Z
 * Callees:
 *     ??$ReleaseInterface@V?$CWeakReference@VCVisual@@@@@@YAXAEAPEAV?$CWeakReference@VCVisual@@@@@Z
 *     ??$SAFE_DELETE@VCInputSinkStruct@@@@YAXAEAPEAVCInputSinkStruct@@@Z
 *     ??1CInteractionProcessor@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?Find@?$CArray@PEAVCInteraction@@V?$CArrayEqualHelper@PEAVCInteraction@@@@@@QEBAHAEBQEAVCInteraction@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VIDCompositionInteractionStats@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDefaultInteractionStateLocked@CInteraction@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xxq_EventWriteTransfer
 *     memmove_0
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CInteraction::~CInteraction(CInteraction *this)
{
  int *v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // r8d
  int v9; // [rsp+20h] [rbp-18h]
  CInteraction *v10; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CInteraction::`vftable'{for `CResource'};
  v2 = (int *)((char *)this + 1720);
  *((_QWORD *)this + 9) = &CInteraction::`vftable'{for `IInteractionResource'};
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    v9 = *v2;
    McTemplateU0xxq_EventWriteTransfer((__int64)this, &INTERACTION_DESTROYED, this, this, v9);
  }
  v3 = *((_QWORD *)this + 216);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionInteractionStats>::InternalRelease((CDxHandleBitmapRealization **)this + 216);
  }
  AcquireSRWLockExclusive(&CInteraction::s_InteractionHandleTableLock);
  memset_0((char *)qword_18044C2F8 + (unsigned int)(Size * *v2), 0, (unsigned int)Size);
  *v2 = 0;
  ReleaseSRWLockExclusive(&CInteraction::s_InteractionHandleTableLock);
  ReleaseInterface<CWeakReference<CVisual>>((CResourceWeakRef **)this + 15);
  SAFE_DELETE<CInputSinkStruct>((CInputSinkStruct **)this + 14);
  if ( (*((_BYTE *)this + 201) & 2) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)&CCommonRegistryData::m_cForceDisableInteractionOutputPrediction);
  }
  if ( CInteraction::IsDefaultInteractionStateLocked(this) )
  {
    v10 = this;
    v7 = CArray<CInteraction *,CArrayEqualHelper<CInteraction *>>::Find(v4, &v10);
    if ( v7 >= 0 )
    {
      v8 = dword_18044DDE0;
      if ( v7 + 1 <= dword_18044DDE0 )
      {
        if ( v7 + 1 != dword_18044DDE0 )
        {
          memmove_0(
            (char *)CInteraction::s_DefaultStateLockedInteractions + 8 * v7,
            (char *)CInteraction::s_DefaultStateLockedInteractions + 8 * v7 + 8,
            8LL * (dword_18044DDE0 - v7 - 1));
          v8 = dword_18044DDE0;
        }
        dword_18044DDE0 = v8 - 1;
      }
    }
  }
  if ( *((_QWORD *)this + 28) || *((_QWORD *)this + 31) || *((_QWORD *)this + 30) || *((_QWORD *)this + 29) )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  Microsoft::WRL::ComPtr<IDCompositionInteractionStats>::InternalRelease((CDxHandleBitmapRealization **)this + 216);
  CInteractionProcessor::~CInteractionProcessor((CInteraction *)((char *)this + 360));
  v5 = *((_QWORD *)this + 36);
  if ( v5 )
  {
    *((_QWORD *)this + 36) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 8) + 16LL))(v5 + 8);
  }
  v6 = *((_QWORD *)this + 35);
  if ( v6 )
  {
    *((_QWORD *)this + 35) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 26);
  CResource::~CResource(this);
}
