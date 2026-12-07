/*
 * XREFs of Etw_ControllerRundown
 * Callers:
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Etw_EnableCallback
 * Callees:
 *     __security_check_cookie
 *     Etw_DeviceListRundown
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pn_EtwWriteTransfer
 *     McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer
 *     McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqnn_EtwWriteTransfer
 *     WPP_RECORDER_SF_dddddddd
 */

int __fastcall Etw_ControllerRundown(const GUID *a1, __int64 a2)
{
  _DWORD *v2; // rax
  int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  const GUID *v8; // rbx
  __int64 v9; // rdx
  _UNKNOWN **v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // [rsp+20h] [rbp-1C0h]
  int v16; // [rsp+160h] [rbp-80h]
  char v17; // [rsp+164h] [rbp-7Ch]
  int v18; // [rsp+168h] [rbp-78h]
  int v19; // [rsp+16Ch] [rbp-74h]
  int v20; // [rsp+170h] [rbp-70h]
  int v21; // [rsp+174h] [rbp-6Ch]
  int v22; // [rsp+178h] [rbp-68h]
  int v23; // [rsp+17Ch] [rbp-64h]
  int v24; // [rsp+180h] [rbp-60h]
  char v26; // [rsp+190h] [rbp-50h] BYREF
  __int16 v27; // [rsp+191h] [rbp-4Fh]
  char v28; // [rsp+193h] [rbp-4Dh]
  int v29; // [rsp+194h] [rbp-4Ch]
  int v30; // [rsp+198h] [rbp-48h]
  int v31; // [rsp+19Ch] [rbp-44h]
  int v32; // [rsp+1A0h] [rbp-40h]
  int v33; // [rsp+1A4h] [rbp-3Ch]
  int v34; // [rsp+1A8h] [rbp-38h]
  int v35; // [rsp+1ACh] [rbp-34h]
  int v36; // [rsp+1B0h] [rbp-30h]
  int v37; // [rsp+1B4h] [rbp-2Ch]
  int v38; // [rsp+1B8h] [rbp-28h]
  int v39; // [rsp+1BCh] [rbp-24h]
  int v40; // [rsp+1C0h] [rbp-20h]
  int v41; // [rsp+1C4h] [rbp-1Ch]
  int v42; // [rsp+1C8h] [rbp-18h]
  int v43; // [rsp+1CCh] [rbp-14h]
  int v44; // [rsp+1D0h] [rbp-10h]
  int v45; // [rsp+1D4h] [rbp-Ch]
  int v46; // [rsp+1D8h] [rbp-8h]
  int v47; // [rsp+1DCh] [rbp-4h]
  int v48; // [rsp+1E0h] [rbp+0h]
  int v49; // [rsp+1E4h] [rbp+4h]
  int v50; // [rsp+1E8h] [rbp+8h]
  int v51; // [rsp+1ECh] [rbp+Ch]

  v2 = *(_DWORD **)(a2 + 88);
  LOBYTE(v3) = -1;
  LOBYTE(v18) = -1;
  if ( v2 )
  {
    v24 = v2[21];
    v23 = v2[22];
    v22 = v2[25];
    v21 = v2[26];
    v20 = v2[27];
    v16 = v2[29];
  }
  else
  {
    LOBYTE(v24) = -1;
    LOBYTE(v23) = -1;
    LOBYTE(v22) = -1;
    LOBYTE(v21) = -1;
    LOBYTE(v20) = -1;
    LOBYTE(v16) = -1;
  }
  v5 = *(_QWORD *)(a2 + 96);
  if ( v5 )
  {
    v19 = *(_DWORD *)(v5 + 20);
  }
  else
  {
    LOBYTE(v19) = -1;
  }
  v6 = *(_QWORD *)(a2 + 128);
  if ( v6 )
  {
    v3 = *(_DWORD *)(v6 + 16);
    v18 = *(_DWORD *)(v6 + 20);
  }
  v17 = v3;
  if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
    {
      v7 = *(_QWORD *)(a2 + 88);
      v8 = a1;
      McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqn_EtwWriteTransfer(
        *(unsigned __int8 *)(a2 + 1232),
        v7,
        a1,
        *(_QWORD *)(a2 + 8),
        *(_DWORD *)(a2 + 644),
        *(_BYTE *)(a2 + 720),
        *(_BYTE *)(a2 + 721),
        *(_DWORD *)(a2 + 660),
        *(_WORD *)(a2 + 664),
        *(_WORD *)(a2 + 668),
        *(_WORD *)(a2 + 648),
        *(_WORD *)(a2 + 652),
        *(_BYTE *)(a2 + 656),
        (const char *)(a2 + 704),
        (const char *)(a2 + 709),
        (const char *)(a2 + 714),
        *(_QWORD *)(a2 + 728),
        *(_DWORD *)(a2 + 864),
        *(_DWORD *)(a2 + 792),
        *(_DWORD *)(a2 + 176),
        *(_BYTE *)(a2 + 1160),
        *(_BYTE *)(a2 + 1161),
        *(_DWORD *)(a2 + 1176),
        *(_DWORD *)(a2 + 1180),
        *(_DWORD *)(v7 + 80),
        *(_DWORD *)(a2 + 1204),
        *(_BYTE *)(a2 + 1232),
        *(_QWORD *)(a2 + 736),
        *(_QWORD *)(a2 + 744),
        v24,
        v23,
        v22,
        v21,
        v20,
        v19,
        v18,
        v17,
        v16,
        *(_DWORD *)(a2 + 1248),
        64,
        a2 + 180);
      goto LABEL_15;
    }
  }
  else
  {
    v27 = 0;
    v28 = 0;
    v26 = *(_BYTE *)(a2 + 872);
    v29 = *(_DWORD *)(a2 + 876);
    v30 = *(_DWORD *)(a2 + 880);
    v31 = *(_DWORD *)(a2 + 912);
    v32 = *(_DWORD *)(a2 + 916);
    v33 = *(_DWORD *)(a2 + 920);
    v34 = *(_DWORD *)(a2 + 924);
    v35 = *(_DWORD *)(a2 + 928);
    v36 = *(_DWORD *)(a2 + 932);
    v37 = *(_DWORD *)(a2 + 936);
    v38 = *(_DWORD *)(a2 + 940);
    v39 = *(_DWORD *)(a2 + 944);
    v40 = *(_DWORD *)(a2 + 1008);
    v41 = *(_DWORD *)(a2 + 1012);
    v42 = *(_DWORD *)(a2 + 1044);
    v43 = *(_DWORD *)(a2 + 1048);
    v44 = *(_DWORD *)(a2 + 1052);
    v45 = *(_DWORD *)(a2 + 1056);
    v46 = *(_DWORD *)(a2 + 1060);
    v47 = *(_DWORD *)(a2 + 1064);
    v48 = *(_DWORD *)(a2 + 1068);
    v49 = *(_DWORD *)(a2 + 1072);
    v50 = *(_DWORD *)(a2 + 1120);
    v51 = *(_DWORD *)(a2 + 1124);
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 88);
      v8 = a1;
      McTemplateK0pquuqqqqqqsssxqqqttqqqqtxxqqqqqqqqqqnn_EtwWriteTransfer(
        *(unsigned __int8 *)(a2 + 1232),
        v9,
        a1,
        *(_QWORD *)(a2 + 8),
        *(_DWORD *)(a2 + 644),
        *(_BYTE *)(a2 + 720),
        *(_BYTE *)(a2 + 721),
        *(_DWORD *)(a2 + 660),
        *(_WORD *)(a2 + 664),
        *(_WORD *)(a2 + 668),
        *(_WORD *)(a2 + 648),
        *(_WORD *)(a2 + 652),
        *(_BYTE *)(a2 + 656),
        (const char *)(a2 + 704),
        (const char *)(a2 + 709),
        (const char *)(a2 + 714),
        *(_QWORD *)(a2 + 728),
        *(_DWORD *)(a2 + 864),
        *(_DWORD *)(a2 + 792),
        *(_DWORD *)(a2 + 176),
        *(_BYTE *)(a2 + 1160),
        *(_BYTE *)(a2 + 1161),
        *(_DWORD *)(a2 + 1176),
        *(_DWORD *)(a2 + 1180),
        *(_DWORD *)(v9 + 80),
        *(_DWORD *)(a2 + 1204),
        *(_BYTE *)(a2 + 1232),
        *(_QWORD *)(a2 + 736),
        *(_QWORD *)(a2 + 744),
        v24,
        v23,
        v22,
        v21,
        v20,
        v19,
        v18,
        v17,
        v16,
        *(_DWORD *)(a2 + 1248),
        96,
        (__int64)&v26,
        64,
        a2 + 180);
      goto LABEL_15;
    }
  }
  v8 = a1;
LABEL_15:
  Etw_DeviceListRundown(v8, a2);
  LODWORD(v10) = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)v10 )
  {
    if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 1) != 0 )
    {
      McTemplateK0pn_EtwWriteTransfer(v12, v11, v8, *(_QWORD *)(a2 + 8));
    }
    v10 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
      Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline();
      IsEnabledDeviceUsageNoInline = Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline();
      LODWORD(v10) = WPP_RECORDER_SF_dddddddd(
                       *(PVOID *)(a2 + 72),
                       *(unsigned __int8 *)(a2 + 1167),
                       *(unsigned __int8 *)(a2 + 1166),
                       *(unsigned __int8 *)(a2 + 1165),
                       v15,
                       *(_BYTE *)(a2 + 1164),
                       *(_BYTE *)(a2 + 1165),
                       *(_BYTE *)(a2 + 1166),
                       IsEnabledDeviceUsageNoInline != 0);
    }
  }
  return (int)v10;
}
