/*
 * XREFs of HidpPdoRegisterDeviceInterface @ 0x18003F420
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 *     HidpPdoStartDevice @ 0x1800401A8 (HidpPdoStartDevice.c)
 * Callees:
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     GetCollectionDesc @ 0x180002100 (GetCollectionDesc.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdqL @ 0x1800155D8 (WPP_RECORDER_AND_TRACE_SF_qdqL.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1800253B8 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 *     HidpPdoSetProperties @ 0x18003FAB4 (HidpPdoSetProperties.c)
 */

__int64 __fastcall HidpPdoRegisterDeviceInterface(__int64 a1)
{
  int v2; // edx
  char *HidclassCollection; // r13
  _UNICODE_STRING *CollectionDesc; // rax
  _UNICODE_STRING *p_DestinationString; // r8
  __int64 v6; // rdx
  NTSTATUS v7; // ebp
  __int64 v8; // r8
  char v9; // di
  char v10; // dl
  _DEVICE_OBJECT *v11; // rcx
  char v12; // dl
  __int64 v13; // r13
  PDEVICE_OBJECT v14; // rcx
  char v15; // r8
  char v16; // di
  unsigned __int16 v18; // [rsp+30h] [rbp-98h]
  __int64 v19; // [rsp+40h] [rbp-88h]
  __int64 v20; // [rsp+48h] [rbp-80h]
  __int64 v21; // [rsp+50h] [rbp-78h]
  __int64 v22; // [rsp+58h] [rbp-70h]
  __int64 v23; // [rsp+60h] [rbp-68h]
  ULONG OutputBuffer; // [rsp+68h] [rbp-60h] BYREF
  PUNICODE_STRING SymbolicLinkName; // [rsp+70h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-50h] BYREF
  GUID InterfaceClassGuid; // [rsp+88h] [rbp-40h] BYREF

  v2 = *(_DWORD *)(a1 + 8);
  v23 = *(_QWORD *)(a1 + 64) + 32LL;
  OutputBuffer = 0;
  DestinationString = 0LL;
  HidclassCollection = GetHidclassCollection(v23, v2);
  CollectionDesc = (_UNICODE_STRING *)GetCollectionDesc(v23, *(_DWORD *)(a1 + 8));
  SymbolicLinkName = CollectionDesc;
  if ( HidclassCollection && CollectionDesc )
  {
    InterfaceClassGuid = GUID_DEVINTERFACE_HID;
    if ( *((_DWORD *)HidclassCollection + 3) == 2 )
      RtlInitUnicodeString(&DestinationString, L"KBD");
    p_DestinationString = &DestinationString;
    if ( *((_DWORD *)HidclassCollection + 3) != 2 )
      p_DestinationString = 0LL;
    v7 = IoRegisterDeviceInterface(
           *(PDEVICE_OBJECT *)(a1 + 48),
           &InterfaceClassGuid,
           p_DestinationString,
           (PUNICODE_STRING)HidclassCollection + 16);
    if ( v7 < 0 )
    {
      v14 = WPP_GLOBAL_Control;
      v9 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
        && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
      v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_77;
      LODWORD(v22) = v7;
      v21 = *(_QWORD *)(a1 + 48);
      LODWORD(v20) = *(_DWORD *)(a1 + 8);
      v19 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
      v18 = 43;
    }
    else
    {
      v9 = 1;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
        || (LOBYTE(v6) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v6) = 0;
      }
      LOBYTE(v8) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qdqL(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v6,
          v8,
          *(_QWORD *)(v23 + 672),
          4u,
          2u,
          0x2Au,
          (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
          *(_DWORD *)(a1 + 8),
          *(_QWORD *)(a1 + 48),
          v7);
      HidpPdoSetProperties(a1, v6, v8);
      v7 = IoSetDeviceInterfaceState((PUNICODE_STRING)HidclassCollection + 16, 1u);
      if ( v7 < 0 )
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v9 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_77;
        LODWORD(v22) = v7;
        v21 = *(_QWORD *)(a1 + 48);
        LODWORD(v20) = *(_DWORD *)(a1 + 8);
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
        v18 = 45;
      }
      else
      {
        v10 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
           && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
        if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v22) = v7;
          LODWORD(v20) = *(_DWORD *)(a1 + 8);
          WPP_RECORDER_AND_TRACE_SF_qdqL(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v10,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            *(_QWORD *)(v23 + 672),
            4u,
            2u,
            0x2Cu,
            (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
            v20,
            *(_QWORD *)(a1 + 48),
            v22);
        }
        if ( HidP_SysPowerCaps(*((PHIDP_PREPARSED_DATA *)HidclassCollection + 38), &OutputBuffer) < 0
          || !OutputBuffer
          || SymbolicLinkName->Length == 1 && SymbolicLinkName->MaximumLength == 13 )
        {
          return 0;
        }
        v11 = *(_DEVICE_OBJECT **)(a1 + 48);
        SymbolicLinkName = (PUNICODE_STRING)(HidclassCollection + 272);
        InterfaceClassGuid = GUID_DEVICE_SYS_BUTTON;
        v7 = IoRegisterDeviceInterface(v11, &InterfaceClassGuid, 0LL, (PUNICODE_STRING)HidclassCollection + 17);
        if ( v7 >= 0 )
        {
          v12 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
             && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          if ( !v12 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = v23;
          }
          else
          {
            v13 = v23;
            LODWORD(v22) = v7;
            LODWORD(v20) = *(_DWORD *)(a1 + 8);
            WPP_RECORDER_AND_TRACE_SF_qdqL(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v12,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(v23 + 672),
              4u,
              2u,
              0x2Eu,
              (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              v20,
              *(_QWORD *)(a1 + 48),
              v22);
          }
          v7 = IoSetDeviceInterfaceState(SymbolicLinkName, 1u);
          if ( v7 >= 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
              || BYTE1(WPP_GLOBAL_Control->Timer) < 4u )
            {
              v9 = 0;
            }
            if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v22) = v7;
              LODWORD(v20) = *(_DWORD *)(a1 + 8);
              WPP_RECORDER_AND_TRACE_SF_qdqL(
                (__int64)WPP_GLOBAL_Control->AttachedDevice,
                v9,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                *(_QWORD *)(v13 + 672),
                4u,
                2u,
                0x30u,
                (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
                *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                v20,
                *(_QWORD *)(a1 + 48),
                v22);
            }
            return (unsigned int)v7;
          }
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v9 = 0;
          }
          if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v22) = v7;
            LODWORD(v20) = *(_DWORD *)(a1 + 8);
            WPP_RECORDER_AND_TRACE_SF_qdqL(
              (__int64)WPP_GLOBAL_Control->AttachedDevice,
              v9,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              *(_QWORD *)(v13 + 672),
              2u,
              2u,
              0x31u,
              (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
              *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
              v20,
              *(_QWORD *)(a1 + 48),
              v22);
          }
LABEL_77:
          TraceLoggingIoRegisterDeviceInterfaceFailed(a1);
          return (unsigned int)v7;
        }
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) == 0
          || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
        {
          v9 = 0;
        }
        v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( !v9 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_77;
        LODWORD(v22) = v7;
        v21 = *(_QWORD *)(a1 + 48);
        LODWORD(v20) = *(_DWORD *)(a1 + 8);
        v19 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL);
        v18 = 47;
      }
    }
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      (__int64)v14->AttachedDevice,
      v9,
      v15,
      *(_QWORD *)(v23 + 672),
      2u,
      2u,
      v18,
      (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
      v19,
      v20,
      v21,
      v22);
    goto LABEL_77;
  }
  v7 = -1073741438;
  v16 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
  if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_AND_TRACE_SF_qdqL(
      (__int64)WPP_GLOBAL_Control->AttachedDevice,
      v16,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      *(_QWORD *)(v23 + 672),
      2u,
      2u,
      0x29u,
      (__int64)&WPP_63626c02f0803b1fc3d73b251558f899_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      -1073741438);
  return (unsigned int)v7;
}
