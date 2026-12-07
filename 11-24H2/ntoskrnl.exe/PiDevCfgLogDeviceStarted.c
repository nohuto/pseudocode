/*
 * XREFs of PiDevCfgLogDeviceStarted
 * Callers:
 *     PpDevCfgTraceDeviceStart
 * Callees:
 *     __security_check_cookie
 *     ExFreePool
 *     McTemplateK0zzjzzzdd_EtwWriteTransfer
 *     memset_0
 *     PiDevCfgQueryObjectProperties
 *     PipIsDevNodeDNStarted
 *     PnpGetLogString
 *     RtlInitUnicodeString
 */

void __fastcall PiDevCfgLogDeviceStarted(__int64 a1)
{
  unsigned __int16 *v2; // rdx
  __int64 v3; // rdx
  char v4; // r9
  unsigned __int16 Length; // cx
  unsigned int v6; // r8d
  unsigned __int16 v7; // cx
  unsigned int v8; // r8d
  __int64 v9; // r8
  wchar_t *v10; // r9
  int *v11; // rax
  __int64 v12; // rdx
  int *v13; // rax
  int *v14; // rax
  const wchar_t *v15; // rdx
  const wchar_t *v16; // r8
  const wchar_t *v17; // r9
  char v18; // r10
  wchar_t *Buffer; // r9
  int *LogString; // rax
  __int64 v21; // rdx
  int *v22; // rax
  int *v23; // rax
  const wchar_t *v24; // rdx
  __int64 v25; // rcx
  const wchar_t *v26; // r8
  const wchar_t *v27; // r9
  char v28; // r10
  wchar_t *v29; // r9
  int *v30; // rax
  __int64 v31; // rdx
  int *v32; // rax
  int *v33; // rax
  const wchar_t *v34; // rdx
  const wchar_t *v35; // r8
  const wchar_t *v36; // r9
  char v37; // r10
  UNICODE_STRING v38; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v39; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v41; // [rsp+90h] [rbp-70h] BYREF
  __int128 v42; // [rsp+A0h] [rbp-60h] BYREF
  const DEVPROPKEY *v43; // [rsp+B0h] [rbp-50h] BYREF
  int v44; // [rsp+B8h] [rbp-48h]
  __int128 *v45; // [rsp+C0h] [rbp-40h]
  int v46; // [rsp+C8h] [rbp-38h]
  int v47; // [rsp+D0h] [rbp-30h]
  const DEVPROPKEY *v48; // [rsp+D8h] [rbp-28h]
  int v49; // [rsp+E0h] [rbp-20h]
  UNICODE_STRING *p_DestinationString; // [rsp+E8h] [rbp-18h]
  int v51; // [rsp+F4h] [rbp-Ch]
  int v52; // [rsp+F8h] [rbp-8h]
  const DEVPROPKEY *v53; // [rsp+100h] [rbp+0h]
  int v54; // [rsp+108h] [rbp+8h]
  UNICODE_STRING *v55; // [rsp+110h] [rbp+10h]
  int v56; // [rsp+11Ch] [rbp+1Ch]
  int v57; // [rsp+120h] [rbp+20h]
  const DEVPROPKEY *v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+130h] [rbp+30h]
  UNICODE_STRING *v60; // [rsp+138h] [rbp+38h]
  int v61; // [rsp+144h] [rbp+44h]
  int v62; // [rsp+148h] [rbp+48h]
  const DEVPROPKEY *v63; // [rsp+150h] [rbp+50h]
  int v64; // [rsp+158h] [rbp+58h]
  UNICODE_STRING *v65; // [rsp+160h] [rbp+60h]
  int v66; // [rsp+16Ch] [rbp+6Ch]
  int v67; // [rsp+170h] [rbp+70h]

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  *(_QWORD *)&v41.Length = 0LL;
  v41.Buffer = 0LL;
  *(_QWORD *)&v38.Length = 0LL;
  v38.Buffer = 0LL;
  *(_QWORD *)&v39.Length = 0LL;
  v39.Buffer = 0LL;
  v42 = 0LL;
  if ( (byte_140EF02C2 & 0x30) == 0x30 )
  {
    memset_0(&v43, 0, 0xC8uLL);
    v51 = 6;
    v49 = 18;
    v43 = &DEVPKEY_Device_ClassGuid;
    v54 = 18;
    v45 = &v42;
    v56 = 6;
    v48 = &DEVPKEY_Device_DriverInfPath;
    v61 = 6;
    p_DestinationString = &DestinationString;
    v53 = &DEVPKEY_Device_Service;
    v55 = &v41;
    v58 = &DEVPKEY_Device_LowerFilters;
    v60 = &v38;
    v63 = &DEVPKEY_Device_UpperFilters;
    v65 = &v39;
    v66 = 6;
    v2 = *(unsigned __int16 **)(a1 + 48);
    v44 = 13;
    v46 = 16;
    v59 = 8210;
    v64 = 8210;
    if ( (int)PiDevCfgQueryObjectProperties(8210LL, v2, 1u, 0LL, (__int64)&v43, 5u) >= 0 )
    {
      if ( v47 < 0 )
      {
        v42 = 0LL;
      }
      if ( v52 < 0 )
      {
        RtlInitUnicodeString(&DestinationString, 0LL);
      }
      if ( v57 < 0 )
      {
        RtlInitUnicodeString(&v41, 0LL);
      }
      if ( v62 < 0 )
      {
        RtlInitUnicodeString(&v38, 0LL);
      }
      if ( v67 < 0 )
      {
        RtlInitUnicodeString(&v39, 0LL);
      }
      v4 = 32;
      if ( v38.Buffer )
      {
        Length = v38.Length;
        if ( v38.Length > 4u )
        {
          v6 = 0;
          if ( (unsigned __int64)v38.Length >> 1 != 2 )
          {
            v3 = 0LL;
            do
            {
              if ( !v38.Buffer[v3] )
              {
                v38.Buffer[v3] = 32;
                Length = v38.Length;
              }
              v3 = ++v6;
            }
            while ( v6 < ((unsigned __int64)Length >> 1) - 2 );
          }
          v38.Length = Length - 2;
        }
      }
      if ( v39.Buffer )
      {
        v7 = v39.Length;
        if ( v39.Length > 4u )
        {
          v8 = 0;
          if ( (unsigned __int64)v39.Length >> 1 != 2 )
          {
            v3 = 0LL;
            do
            {
              if ( !v39.Buffer[v3] )
              {
                v39.Buffer[v3] = 32;
                v7 = v39.Length;
              }
              v3 = ++v8;
            }
            while ( v8 < ((unsigned __int64)v7 >> 1) - 2 );
          }
          v39.Length = v7 - 2;
        }
      }
      v9 = 24576LL;
      if ( (*(_DWORD *)(a1 + 396) & 0x6000) == 0 )
      {
        PipIsDevNodeDNStarted(a1);
      }
      if ( ((unsigned int)v9 & *(_DWORD *)(a1 + 396)) != 0 || !(unsigned int)PipIsDevNodeDNStarted(a1) )
      {
        if ( (*(_DWORD *)(a1 + 396) & 0x2000) != 0 && *(_DWORD *)(a1 + 404) == 14 )
        {
          if ( (byte_140EF02C2 & 0x40) != 0 )
          {
            Buffer = L"null";
            if ( DestinationString.Buffer )
            {
              Buffer = DestinationString.Buffer;
            }
            LogString = PnpGetLogString((__int64)&v39, v3, v9, Buffer);
            v22 = PnpGetLogString((__int64)&v38, v21, LogString);
            v23 = PnpGetLogString((__int64)&v41, v22);
            McTemplateK0zzjzzzdd_EtwWriteTransfer(
              v25,
              (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_RebootRequired,
              (__int64)v26,
              *(const wchar_t **)(a1 + 48),
              v27,
              (__int64)&v42,
              (const wchar_t *)v23,
              v24,
              v26,
              14,
              v28);
          }
        }
        else if ( ((unsigned __int8)v4 & (unsigned __int8)byte_140EF02C2) != 0 )
        {
          v29 = L"null";
          if ( DestinationString.Buffer )
          {
            v29 = DestinationString.Buffer;
          }
          v30 = PnpGetLogString((__int64)&v39, v3, v9, v29);
          v32 = PnpGetLogString((__int64)&v38, v31, v30);
          v33 = PnpGetLogString((__int64)&v41, v32);
          McTemplateK0zzjzzzdd_EtwWriteTransfer(
            *(unsigned int *)(a1 + 404),
            (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_Failure,
            (__int64)v35,
            *(const wchar_t **)(a1 + 48),
            v36,
            (__int64)&v42,
            (const wchar_t *)v33,
            v34,
            v35,
            *(_DWORD *)(a1 + 404),
            v37);
        }
      }
      else if ( (byte_140EF02C2 & 0x10) != 0 )
      {
        v10 = L"null";
        if ( DestinationString.Buffer )
        {
          v10 = DestinationString.Buffer;
        }
        v11 = PnpGetLogString((__int64)&v39, v3, v9, v10);
        v13 = PnpGetLogString((__int64)&v38, v12, v11);
        v14 = PnpGetLogString((__int64)&v41, v13);
        McTemplateK0zzjzzzdd_EtwWriteTransfer(
          *(unsigned int *)(a1 + 404),
          (const EVENT_DESCRIPTOR *)KMPnPEvt_DeviceStart_Success,
          (__int64)v16,
          *(const wchar_t **)(a1 + 48),
          v17,
          (__int64)&v42,
          (const wchar_t *)v14,
          v15,
          v16,
          *(_DWORD *)(a1 + 404),
          v18);
      }
    }
    if ( DestinationString.Buffer )
    {
      ExFreePool(DestinationString.Buffer);
      DestinationString = 0LL;
    }
    if ( v41.Buffer )
    {
      ExFreePool(v41.Buffer);
      v41 = 0LL;
    }
    if ( v38.Buffer )
    {
      ExFreePool(v38.Buffer);
      v38 = 0LL;
    }
    if ( v39.Buffer )
    {
      ExFreePool(v39.Buffer);
    }
  }
}
