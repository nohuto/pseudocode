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
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  char v3; // bl
  __int64 v5; // rax
  __int64 v6; // rdi
  struct _KSFILTER_DESCRIPTOR *v7; // rsi
  unsigned int v8; // edi
  unsigned int NamedPipeType; // r12d
  WPP_TRACE_CONTROL_BLOCK *v10; // r10
  char v11; // r8
  PVOID AutoLogContext; // r9
  __int64 Logger; // rcx
  char *v14; // r15
  int v15; // esi
  unsigned int v16; // esi
  ULONG Length; // eax
  char *UserBuffer; // r14
  _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES v19; // xmm0
  unsigned int VolumePropertyBasicSupport; // eax
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned int MutePropertyBasicSupport; // eax
  unsigned int SidetoneVolumePropertyBasicSupport; // eax
  __int64 v25; // [rsp+20h] [rbp-69h]
  __int64 v26; // [rsp+28h] [rbp-61h]
  USHORT v27; // [rsp+30h] [rbp-59h]
  int PinFromEpIndex; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-35h] BYREF
  unsigned int v30; // [rsp+58h] [rbp-31h] BYREF
  struct _IRP *v31; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-21h] BYREF
  struct _KSPIN_DESCRIPTOR_EX *v33; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v34[2]; // [rsp+80h] [rbp-9h] BYREF
  char v35; // [rsp+90h] [rbp+7h]
  _SIDEBANDAUDIO_ENDPOINT_CAPABILITIES v36; // [rsp+98h] [rbp+Fh] BYREF

  v31 = a2;
  PinFromEpIndex = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 1;
  a2->IoStatus.Information = 0LL;
  v5 = *((_QWORD *)this + 4);
  v33 = 0LL;
  v35 = 1;
  v6 = *(_QWORD *)(v5 + 16);
  v29 = -1;
  v30 = -1;
  v34[0] = &v31;
  DestinationString = 0LL;
  v34[1] = &PinFromEpIndex;
  v7 = (struct _KSFILTER_DESCRIPTOR *)(v6 + 128);
  v36 = 0LL;
  if ( CurrentStackLocation->Parameters.Create.Options == 4 )
  {
    NamedPipeType = CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
    if ( !(unsigned int)CSidebandDevice::IsValidEndpointIndex(
                          this,
                          (struct _KSFILTER_DESCRIPTOR *)(v6 + 128),
                          NamedPipeType) )
    {
      v8 = -1073741811;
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
        v25,
        v26,
        0x12u,
        (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
      goto LABEL_93;
    }
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v6 + 24));
    PinFromEpIndex = CSidebandDevice::GetPinFromEpIndex(this, NamedPipeType, &v29, &v33);
    v8 = PinFromEpIndex;
    if ( PinFromEpIndex >= 0 )
    {
      PinFromEpIndex = CSidebandDevice::GetBridgePinForDataPin(v7, v29, &v30);
      v8 = PinFromEpIndex;
      if ( PinFromEpIndex >= 0 )
      {
        v14 = (char *)v7->PinDescriptors + v7->PinDescriptorSize * v30;
        PinFromEpIndex = CSidebandDevice::GetEndpointCapabilities(this, v29, &v36);
        v8 = PinFromEpIndex;
        if ( PinFromEpIndex >= 0 )
        {
          v15 = 96;
          if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228327 )
          {
            v15 = 88;
          }
          v16 = DestinationString.MaximumLength + v15;
          Length = CurrentStackLocation->Parameters.Read.Length;
          if ( !Length )
          {
            v8 = -1073741789;
            v31->IoStatus.Information = v16;
            PinFromEpIndex = -1073741789;
            goto LABEL_94;
          }
          if ( Length != v16 )
          {
            v8 = -1073741811;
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
              v25,
              v26,
              0x16u,
              (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
LABEL_93:
            v8 = PinFromEpIndex;
            goto LABEL_94;
          }
          UserBuffer = (char *)v31->UserBuffer;
          memset(UserBuffer + 4, 0, 0x54uLL);
          *(_DWORD *)UserBuffer = v16;
          PinFromEpIndex = CSidebandDevice::GetDeviceContainerId(this, (struct _GUID *)(UserBuffer + 4));
          v8 = PinFromEpIndex;
          if ( PinFromEpIndex >= 0 )
          {
            *(_OWORD *)(UserBuffer + 20) = *(_OWORD *)*((_QWORD *)v14 + 9);
            *((_DWORD *)UserBuffer + 9) = *((_DWORD *)v14 + 16);
            v19 = v36;
            *((_WORD *)UserBuffer + 28) = 0;
            *((_QWORD *)UserBuffer + 8) = UserBuffer + 88;
            *(_SIDEBANDAUDIO_ENDPOINT_CAPABILITIES *)(UserBuffer + 40) = v19;
            *((_WORD *)UserBuffer + 29) = DestinationString.MaximumLength;
            RtlCopyUnicodeString((PUNICODE_STRING)(UserBuffer + 56), &DestinationString);
            VolumePropertyBasicSupport = CSidebandDevice::GetVolumePropertyBasicSupport(
                                           this,
                                           NamedPipeType,
                                           (unsigned int *)UserBuffer + 18,
                                           0LL);
            PinFromEpIndex = VolumePropertyBasicSupport;
            v8 = VolumePropertyBasicSupport;
            if ( VolumePropertyBasicSupport == -1073741789 || VolumePropertyBasicSupport == -1073741275 )
            {
              PinFromEpIndex = 0;
              MutePropertyBasicSupport = CSidebandDevice::GetMutePropertyBasicSupport(
                                           this,
                                           NamedPipeType,
                                           (unsigned int *)UserBuffer + 20,
                                           0LL);
              PinFromEpIndex = MutePropertyBasicSupport;
              v8 = MutePropertyBasicSupport;
              if ( MutePropertyBasicSupport == -1073741789 || MutePropertyBasicSupport == -1073741275 )
              {
                PinFromEpIndex = 0;
                SidetoneVolumePropertyBasicSupport = CSidebandDevice::GetSidetoneVolumePropertyBasicSupport(
                                                       this,
                                                       NamedPipeType,
                                                       (unsigned int *)UserBuffer + 19,
                                                       0LL);
                PinFromEpIndex = SidetoneVolumePropertyBasicSupport;
                v8 = SidetoneVolumePropertyBasicSupport;
                if ( SidetoneVolumePropertyBasicSupport == -1073741789
                  || SidetoneVolumePropertyBasicSupport == -1073741275 )
                {
                  PinFromEpIndex = 0;
                  v31->IoStatus.Information = v16;
                  goto LABEL_93;
                }
                v21 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                  || WPP_GLOBAL_Control->Level < 2u )
                {
                  v3 = 0;
                }
                v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_94;
                }
                v27 = 26;
              }
              else
              {
                v21 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                  || WPP_GLOBAL_Control->Level < 2u )
                {
                  v3 = 0;
                }
                v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
                if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_94;
                }
                v27 = 25;
              }
            }
            else
            {
              v21 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
                || WPP_GLOBAL_Control->Level < 2u )
              {
                v3 = 0;
              }
              v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
              if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_94;
              }
              v27 = 24;
            }
            AutoLogContext = v21->AutoLogContext;
            Logger = v21->Logger;
            goto LABEL_27;
          }
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v3 = 0;
          }
          v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_94;
          }
          v27 = 23;
        }
        else
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v3 = 0;
          }
          v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_94;
          }
          v27 = 21;
        }
      }
      else
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v3 = 0;
        }
        v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_94;
        }
        v27 = 20;
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x100) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v3 = 0;
      }
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v3 && *(ULONG **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_94;
      }
      v27 = 19;
    }
    AutoLogContext = v10->AutoLogContext;
    Logger = v10->Logger;
LABEL_27:
    WPP_RECORDER_AND_TRACE_SF_d(
      Logger,
      v3,
      v11,
      AutoLogContext,
      v25,
      9u,
      v27,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_93;
  }
  v8 = -1073741306;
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
      v25,
      v26,
      0x11u,
      (GUID *)&WPP_e329219d3dc83e7ef4f1a166489f6e61_Traceguids);
    goto LABEL_93;
  }
LABEL_94:
  scope_exit__lambda_669f6e3777d049d3571e84c335d39a8d____::_2_::scope_exit::_scope_exit((__int64)v34);
  return v8;
}
