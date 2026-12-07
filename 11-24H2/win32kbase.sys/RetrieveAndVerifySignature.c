/*
 * XREFs of ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 * Callers:
 *     RIMApiSetValidateDeviceSignature
 * Callees:
 *     ?BuildSignatureFeatureReport@@YAJPEAU_HIDP_CAPS@@PEAU_HIDP_VALUE_CAPS@@PEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD4@Z
 *     ?CoreSignatureVerify@@YAHGGPEAEPEAK@Z
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall RetrieveAndVerifySignature(
        PDEVICE_OBJECT DeviceObject,
        struct _FILE_OBJECT *a2,
        USAGE a3,
        struct _HIDP_VALUE_CAPS *a4,
        struct _HIDP_CAPS *a5,
        PHIDP_PREPARSED_DATA PreparsedData,
        struct _HID_COLLECTION_INFORMATION *a7,
        unsigned __int16 a8,
        unsigned int *a9)
{
  unsigned int v10; // edi
  USHORT ProductID; // r14
  USHORT VendorID; // r13
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // eax
  unsigned __int8 *UsageValue; // rbx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // r14d
  unsigned int v22; // r14d
  USAGE UsagePage; // dx
  char v24; // bl
  char v25; // di
  __int64 UserSessionState; // rax
  PCHAR v27; // [rsp+58h] [rbp-51h] BYREF
  PCHAR Report; // [rsp+60h] [rbp-49h] BYREF
  struct _HIDP_VALUE_CAPS v29; // [rsp+68h] [rbp-41h] BYREF
  __int16 v31; // [rsp+118h] [rbp+6Fh]

  v27 = 0LL;
  Report = 0LL;
  v10 = 0;
  ProductID = a7->ProductID;
  VendorID = a7->VendorID;
  v31 = ProductID;
  if ( a3 == 199 )
  {
    v13 = *(_OWORD *)&a4[a8].HasNull;
    *(_OWORD *)&v29.UsagePage = *(_OWORD *)&a4[a8].UsagePage;
    v14 = *(_OWORD *)&a4[a8].UnitsExp;
    *(_OWORD *)&v29.HasNull = v13;
    v15 = *(_OWORD *)&a4[a8].PhysicalMin;
    *(_OWORD *)&v29.UnitsExp = v14;
    *(_QWORD *)&v29.NotRange.DesignatorIndex = *(_QWORD *)&a4[a8].NotRange.DesignatorIndex;
    *(_OWORD *)&v29.PhysicalMin = v15;
    v16 = RetrieveSegmentedBlob(DeviceObject, a2, &v27, &Report, a5, PreparsedData, &v29);
    UsageValue = (unsigned __int8 *)v27;
    if ( v16 >= 0 )
    {
      v10 = CoreSignatureVerify(VendorID, ProductID, (unsigned __int8 *)v27, a9);
    }
    else
    {
      *a9 = 0;
    }
  }
  else
  {
    v21 = BuildSignatureFeatureReport(a5, a4, DeviceObject, a2, &Report, &v27);
    if ( v21 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v19 = WPP_GLOBAL_Control->Flags[0], (v19 & 1) == 0)
        || (v24 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v24 = 0;
      }
      v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v19, WPP_GLOBAL_Control, v20);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v24,
          v25,
          *(void **)(UserSessionState + 20520),
          3u,
          1u,
          0x1Eu,
          &WPP_f41d733443e9349cb6109e16b66b7a0d_Traceguids,
          v21);
      }
      v10 = 0;
      UsageValue = (unsigned __int8 *)v27;
      *a9 = 0;
    }
    else
    {
      v22 = 0;
      for ( UsageValue = (unsigned __int8 *)v27; v22 < a5->NumberFeatureValueCaps; ++v22 )
      {
        UsagePage = a4[v22].UsagePage;
        if ( UsagePage >= 0xFF00u && a4[v22].BitSize == 8 && a4[v22].ReportCount == 256 )
        {
          if ( HidP_GetUsageValueArray(
                 HidP_Feature,
                 UsagePage,
                 0,
                 a3,
                 (PCHAR)UsageValue,
                 0x100u,
                 PreparsedData,
                 Report,
                 a5->FeatureReportByteLength) >= 0 )
          {
            v10 = CoreSignatureVerify(VendorID, v31, UsageValue, a9);
            if ( v10 )
            {
              break;
            }
          }
          else
          {
            v10 = 0;
            *a9 = 0;
          }
        }
      }
    }
  }
  if ( UsageValue )
  {
    GreDeleteFastMutex((char *)UsageValue);
  }
  if ( Report )
  {
    GreDeleteFastMutex(Report);
  }
  return v10;
}
