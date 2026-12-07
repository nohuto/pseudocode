/*
 * XREFs of RIMApiSetValidateDeviceSignature
 * Callers:
 *     RIMCreatePointerDeviceInfo
 * Callees:
 *     ?_GetLicensingType@@YAKXZ
 *     ?CheckForSegmentedSignatureBlob@@YAJPEAXGPEAU_HIDP_VALUE_CAPS@@PEAG@Z
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     EtwTraceTHQAStart
 *     EtwTraceTHQAStop
 *     GreDeleteFastMutex
 *     RIMIsRunningOnDesktop
 *     UserLogError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall RIMApiSetValidateDeviceSignature(
        _DEVICE_OBJECT *a1,
        struct _FILE_OBJECT *a2,
        _HIDP_PREPARSED_DATA *a3,
        struct _HIDP_CAPS *a4,
        __int64 a5,
        __int64 *a6)
{
  unsigned int v7; // r12d
  unsigned __int16 v8; // r14
  USAGE v10; // r15
  __int64 v11; // rcx
  int v13; // edi
  int LicensingType; // eax
  bool v15; // zf
  __int64 NumberFeatureValueCaps; // rax
  __int64 v17; // rcx
  _HIDP_VALUE_CAPS *ValueCaps; // rax
  int SpecificValueCaps; // ebx
  __int64 v20; // xmm0_8
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // r15
  void *v24; // r9
  void *v25; // r9
  char v26; // r15
  USHORT ValueCapsLength[2]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int16 v28; // [rsp+54h] [rbp-2Ch] BYREF
  unsigned int v29; // [rsp+58h] [rbp-28h] BYREF
  ULONG ReturnLength; // [rsp+5Ch] [rbp-24h] BYREF
  __int64 SystemInformation; // [rsp+60h] [rbp-20h] BYREF
  PVOID Buffer; // [rsp+68h] [rbp-18h]
  _HID_COLLECTION_INFORMATION v33; // [rsp+70h] [rbp-10h] BYREF

  v7 = 0;
  v28 = 0;
  v8 = 0;
  v10 = 197;
  if ( !RIMIsRunningOnDesktop((__int64)a1, (__int64)a2, (__int64)a3) )
  {
    return 0LL;
  }
  EtwTraceTHQAStart(v11);
  SystemInformation = 8LL;
  ReturnLength = 0;
  if ( ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength) >= 0
    && (SystemInformation & 0x200000000LL) != 0 )
  {
    LicensingType = _GetLicensingType();
    v13 = 1;
    v7 = 4;
  }
  else
  {
    v13 = 0;
    LicensingType = _GetLicensingType();
  }
  v15 = LicensingType == 0;
  NumberFeatureValueCaps = a4->NumberFeatureValueCaps;
  v17 = 3LL;
  if ( v15 )
  {
    v7 = 3;
  }
  ValueCapsLength[0] = a4->NumberFeatureValueCaps;
  v29 = v7;
  if ( (_WORD)NumberFeatureValueCaps )
  {
    ValueCaps = (_HIDP_VALUE_CAPS *)Win32AllocPoolZInitImpl(256LL, 72 * NumberFeatureValueCaps, 1668707157LL);
    Buffer = ValueCaps;
    if ( ValueCaps )
    {
      SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0, 0, 0xC5u, ValueCaps, ValueCapsLength, a3);
      if ( SpecificValueCaps >= 0 )
      {
LABEL_10:
        v20 = *a6;
        *(_DWORD *)&v33.ProductID = *((_DWORD *)a6 + 2);
        *(_QWORD *)&v33.DescriptorSize = v20;
        RetrieveAndVerifySignature(a1, a2, v10, (struct _HIDP_VALUE_CAPS *)Buffer, a4, a3, &v33, v8, &v29);
        v7 = v29;
LABEL_11:
        GreDeleteFastMutex((char *)Buffer);
        goto LABEL_12;
      }
      v15 = *(_DWORD *)(a5 + 24) == 7;
      v21 = a4->NumberFeatureValueCaps;
      ValueCapsLength[0] = a4->NumberFeatureValueCaps;
      if ( v15 )
      {
        SpecificValueCaps = CheckForSegmentedSignatureBlob(a3, v21, (struct _HIDP_VALUE_CAPS *)Buffer, &v28);
        if ( SpecificValueCaps >= 0 )
        {
          v8 = v28;
          v10 = 199;
          goto LABEL_10;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          LOBYTE(v8) = 1;
        }
        v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v22) + 20520);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v23,
            v24,
            3u,
            1u,
            0x1Fu,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
            SpecificValueCaps);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
          && WPP_GLOBAL_Control->Level >= 3u )
        {
          LOBYTE(v8) = 1;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v21, 0LL) + 20520);
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v8,
            v26,
            v25,
            3u,
            1u,
            0x20u,
            &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
            SpecificValueCaps);
        }
      }
      SpecificValueCaps = -1073741668;
      goto LABEL_11;
    }
  }
  SpecificValueCaps = -1073741668;
LABEL_12:
  if ( v7 == 1 || v7 == 2 && *(_DWORD *)(a5 + 24) == 7 || v13 )
  {
    *(_DWORD *)(a5 + 368) |= 0x100u;
  }
  EtwTraceTHQAStop(v17);
  if ( v13 )
  {
    return 0LL;
  }
  if ( SpecificValueCaps < 0 )
  {
    if ( *(_DWORD *)(a5 + 24) != 7 )
    {
      return 0LL;
    }
    UserLogError(-1073741554);
  }
  UserLogError(1073742091);
  return (unsigned int)SpecificValueCaps;
}
