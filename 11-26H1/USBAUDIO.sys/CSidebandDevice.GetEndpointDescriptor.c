/*
 * XREFs of ?GetEndpointDescriptor@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callers:
 *     ?SidebandApi@CSidebandDevice@@AEAAJPEAU_IRP@@@Z
 * Callees:
 *     ?GetBridgePinForDataPin@CSidebandDevice@@SAJPEAU_KSFILTER_DESCRIPTOR@@KPEAK@Z
 *     ?GetDeviceContainerId@CSidebandDevice@@AEAAJPEAU_GUID@@@Z
 *     ?GetEndpointCapabilities@CSidebandDevice@@AEAAJKPEAU_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES@@@Z
 *     ?GetMutePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetPinFromEpIndex@CSidebandDevice@@AEAAJKPEAKPEAPEAU_KSPIN_DESCRIPTOR_EX@@@Z
 *     ?GetSidetoneVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?GetVolumePropertyBasicSupport@CSidebandDevice@@AEAAJKPEAKPEAX@Z
 *     ?IsValidEndpointIndex@CSidebandDevice@@AEAAHPEAU_KSFILTER_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 *     _scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall CSidebandDevice::GetEndpointDescriptor(CSidebandDevice *this, struct _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  char v3; // bl
  __int64 v5; // rax
  __int64 v6; // r14
  unsigned int v7; // edi
  unsigned int NamedPipeType; // r12d
  WPP_TRACE_CONTROL_BLOCK *v9; // r10
  char v10; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  int v13; // eax
  __int64 v14; // r14
  int v15; // ecx
  ULONG Length; // eax
  unsigned int v17; // r15d
  char *UserBuffer; // rsi
  __int64 v19; // rcx
  _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES v20; // xmm0
  unsigned int VolumePropertyBasicSupport; // eax
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  unsigned int MutePropertyBasicSupport; // eax
  unsigned int SidetoneVolumePropertyBasicSupport; // eax
  __int64 v26; // [rsp+20h] [rbp-69h]
  __int64 v27; // [rsp+28h] [rbp-61h]
  USHORT v28; // [rsp+30h] [rbp-59h]
  int PinFromEpIndex; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-35h] BYREF
  unsigned int v31; // [rsp+58h] [rbp-31h] BYREF
  struct _IRP *v32; // [rsp+60h] [rbp-29h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v33; // [rsp+68h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v35[2]; // [rsp+80h] [rbp-9h] BYREF
  char v36; // [rsp+90h] [rbp+7h]
  _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES v37; // [rsp+98h] [rbp+Fh] BYREF

  v32 = a2;
  PinFromEpIndex = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 1;
  a2->IoStatus.Information = 0LL;
  v5 = *((_QWORD *)this + 4);
  v33 = 0LL;
  v36 = 1;
  v6 = *(_QWORD *)(v5 + 16);
  v30 = -1;
  v31 = -1;
  v35[0] = &v32;
  DestinationString = 0LL;
  v35[1] = &PinFromEpIndex;
  v37 = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options == 4 )
  {
    NamedPipeType = CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    if ( !CSidebandDevice::IsValidEndpointIndex(this, (struct _KSFILTER_DESCRIPTOR *)(v6 + 128), NamedPipeType) )
    {
      v7 = -1073741811;
      PinFromEpIndex = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v3 = 0;
      }
      if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_94;
      }
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v3,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v26,
        v27,
        0x12u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_93;
    }
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v6 + 24));
    PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v30, &v33);
    v7 = PinFromEpIndex;
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin((struct _KSFILTER_DESCRIPTOR *)(v6 + 128), v30, &v31);
      v7 = PinFromEpIndex;
      if ( PinFromEpIndex >= 0 )
      {
        v13 = *(_DWORD *)(v6 + 164);
        v14 = *(_QWORD *)(v6 + 168);
        LODWORD(v33) = v13;
        PinFromEpIndex = CSidebandDevice::GetEndpointCapabilities(this, v30, &v37);
        v7 = PinFromEpIndex;
        if ( PinFromEpIndex >= 0 )
        {
          v15 = 96;
          if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228327 )
          {
            v15 = 88;
          }
          Length = CurrentStackLocation->Parameters.Read.Length;
          v17 = v15 + DestinationString.MaximumLength;
          if ( !Length )
          {
            v7 = -1073741789;
            v32->IoStatus.Information = v17;
            PinFromEpIndex = -1073741789;
            goto LABEL_94;
          }
          if ( Length != v17 )
          {
            v7 = -1073741811;
            PinFromEpIndex = -1073741811;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
              || WPP_GLOBAL_Control->Level < 2u )
            {
              v3 = 0;
            }
            if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_94;
            }
            WPP_RECORDER_AND_TRACE_SF_dd(
              WPP_GLOBAL_Control->Logger,
              v3,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v26,
              v27,
              0x16u,
              (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_93:
            v7 = PinFromEpIndex;
            goto LABEL_94;
          }
          UserBuffer = (char *)v32->UserBuffer;
          memset(UserBuffer + 4, 0, 0x54uLL);
          *(_DWORD *)UserBuffer = v17;
          PinFromEpIndex = CSidebandDevice::GetDeviceContainerId(this, (struct _GUID *)(UserBuffer + 4));
          v7 = PinFromEpIndex;
          if ( PinFromEpIndex >= 0 )
          {
            v19 = v31 * (unsigned int)v33;
            *(_OWORD *)(UserBuffer + 20) = *(_OWORD *)*(_QWORD *)(v19 + v14 + 72);
            *((_DWORD *)UserBuffer + 9) = *(_DWORD *)(v19 + v14 + 64);
            v20 = v37;
            *((_QWORD *)UserBuffer + 8) = UserBuffer + 88;
            *((_WORD *)UserBuffer + 28) = 0;
            *(_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES *)(UserBuffer + 40) = v20;
            *((_WORD *)UserBuffer + 29) = DestinationString.MaximumLength;
            RtlCopyUnicodeString((PUNICODE_STRING)(UserBuffer + 56), &DestinationString);
            VolumePropertyBasicSupport = CSidebandDevice::GetVolumePropertyBasicSupport(
                                           this,
                                           NamedPipeType,
                                           (unsigned int *)UserBuffer + 18,
                                           0LL);
            PinFromEpIndex = VolumePropertyBasicSupport;
            v7 = VolumePropertyBasicSupport;
            if ( VolumePropertyBasicSupport == -1073741789 || VolumePropertyBasicSupport == -1073741275 )
            {
              PinFromEpIndex = 0;
              MutePropertyBasicSupport = CSidebandDevice::GetMutePropertyBasicSupport(
                                           this,
                                           NamedPipeType,
                                           (unsigned int *)UserBuffer + 20,
                                           0LL);
              PinFromEpIndex = MutePropertyBasicSupport;
              v7 = MutePropertyBasicSupport;
              if ( MutePropertyBasicSupport == -1073741789 || MutePropertyBasicSupport == -1073741275 )
              {
                PinFromEpIndex = 0;
                SidetoneVolumePropertyBasicSupport = CSidebandDevice::GetSidetoneVolumePropertyBasicSupport(
                                                       this,
                                                       NamedPipeType,
                                                       (unsigned int *)UserBuffer + 19,
                                                       0LL);
                PinFromEpIndex = SidetoneVolumePropertyBasicSupport;
                v7 = SidetoneVolumePropertyBasicSupport;
                if ( SidetoneVolumePropertyBasicSupport == -1073741789
                  || SidetoneVolumePropertyBasicSupport == -1073741275 )
                {
                  PinFromEpIndex = 0;
                  v32->IoStatus.Information = v17;
                  goto LABEL_93;
                }
                v22 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                  || WPP_GLOBAL_Control->Level < 2u )
                {
                  v3 = 0;
                }
                v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_94;
                }
                v28 = 26;
              }
              else
              {
                v22 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                  || WPP_GLOBAL_Control->Level < 2u )
                {
                  v3 = 0;
                }
                v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_94;
                }
                v28 = 25;
              }
            }
            else
            {
              v22 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v3 = 0;
              }
              v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_94;
              }
              v28 = 24;
            }
            AutoLogContext = v22->AutoLogContext;
            Logger = v22->Logger;
            goto LABEL_27;
          }
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v3 = 0;
          }
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_94;
          }
          v28 = 23;
        }
        else
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v3 = 0;
          }
          v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_94;
          }
          v28 = 21;
        }
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v3 = 0;
        }
        v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_94;
        }
        v28 = 20;
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v3 = 0;
      }
      v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_94;
      }
      v28 = 19;
    }
    AutoLogContext = v9->AutoLogContext;
    Logger = v9->Logger;
LABEL_27:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v3,
      v10,
      AutoLogContext,
      v26,
      9u,
      v28,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_93;
  }
  v7 = -1073741306;
  PinFromEpIndex = -1073741306;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
    || WPP_GLOBAL_Control->Level < 2u )
  {
    v3 = 0;
  }
  if ( v3 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v3,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v26,
      v27,
      0x11u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_93;
  }
LABEL_94:
  scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit((__int64)v35);
  return v7;
}
