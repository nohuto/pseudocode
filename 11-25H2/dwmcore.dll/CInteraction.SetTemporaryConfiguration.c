/*
 * XREFs of ?SetTemporaryConfiguration@CInteraction@@UEAAJW4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 * Callers:
 *     CChainingHelper::RunForAllAxes__lambda_ff7ff6922ce62528cf9facebf3a4fb75___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyUpdateTemporaryConfiguration@CManipulationManager@@QEAAJPEAVCInteraction@@W4TemporaryConfigurationAxis@@W4Enum@InteractionConfigurationUpdateType@@_NU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@@Z
 *     ?WakeMTForMidmanipulationUpdateIfNecessary@CManipulationManager@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteraction::SetTemporaryConfiguration(__int64 a1, int a2, int a3, unsigned __int8 a4, int a5)
{
  __int64 v5; // rdi
  int v7; // r13d
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  signed __int32 updated; // eax
  CManipulationManager *v14; // rcx
  unsigned int v15; // esi
  __int64 v17; // [rsp+30h] [rbp-A1h] BYREF
  int v18; // [rsp+38h] [rbp-99h] BYREF
  int v19; // [rsp+3Ch] [rbp-95h] BYREF
  int v20; // [rsp+40h] [rbp-91h] BYREF
  int v21; // [rsp+44h] [rbp-8Dh] BYREF
  __int64 v22; // [rsp+48h] [rbp-89h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-71h] BYREF
  void *v25; // [rsp+70h] [rbp-61h]
  int v26; // [rsp+78h] [rbp-59h]
  int v27; // [rsp+7Ch] [rbp-55h]
  __int64 *v28; // [rsp+80h] [rbp-51h]
  __int64 v29; // [rsp+88h] [rbp-49h]
  int *v30; // [rsp+90h] [rbp-41h]
  __int64 v31; // [rsp+98h] [rbp-39h]
  int *v32; // [rsp+A0h] [rbp-31h]
  __int64 v33; // [rsp+A8h] [rbp-29h]
  int *v34; // [rsp+B0h] [rbp-21h]
  __int64 v35; // [rsp+B8h] [rbp-19h]
  int *v36; // [rsp+C0h] [rbp-11h]
  __int64 v37; // [rsp+C8h] [rbp-9h]

  v5 = *(_QWORD *)(a1 - 48);
  v17 = 0LL;
  v7 = a4;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v17);
  v10 = *(_QWORD *)(v5 + 680);
  if ( v10
    && ((*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10), v12 = *(_QWORD *)(v5 + 680), (v17 = v12) != 0) )
  {
    updated = CManipulationManager::NotifyUpdateTemporaryConfiguration(v11, a1 - 72, a2, a3, v7, a5, v17);
    v15 = updated;
    if ( updated < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x2BBu, 0LL);
    }
    else
    {
      if ( (unsigned int)dword_18044AD80 > 4 && (byte_18044AD90 & 2) != 0 )
      {
        v14 = (CManipulationManager *)(qword_18044AD98 & 2);
        if ( v14 == (CManipulationManager *)qword_18044AD98 )
        {
          EventDescriptor.Keyword = 2LL;
          v36 = &v18;
          v18 = a5;
          v34 = &v19;
          v19 = v7;
          v32 = &v20;
          v30 = &v21;
          v28 = &v22;
          *(_DWORD *)&EventDescriptor.Level = 4;
          UserData.Ptr = (ULONGLONG)off_18044AD88;
          v20 = a3;
          v21 = a2;
          v22 = a1 - 72;
          v37 = 4LL;
          v35 = 4LL;
          v33 = 4LL;
          v31 = 4LL;
          v29 = 8LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          UserData.Size = *(unsigned __int16 *)off_18044AD88;
          v25 = &unk_180418C53;
          UserData.Reserved = 2;
          v26 = 91;
          v27 = 1;
          LODWORD(v17) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
        }
      }
      CManipulationManager::WakeMTForMidmanipulationUpdateIfNecessary(v14);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else
  {
    v15 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x2B4u, 0LL);
  }
  return v15;
}
