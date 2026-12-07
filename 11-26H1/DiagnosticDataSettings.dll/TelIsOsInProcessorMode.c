/*
 * XREFs of TelIsOsInProcessorMode
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHeapPointer@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?TelpGetTelemetryClientRegPath@@YAPEAGXZ
 *     __security_check_cookie
 *     memset_0
 *     TelIsProcessorModeAllowed
 *     TelpIsDeviceAzureADJoined
 */

__int64 __fastcall TelIsOsInProcessorMode(_DWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int IsDeviceAzureADJoined; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 *TelemetryClientRegPath; // rax
  unsigned __int16 *v8; // rbx
  unsigned __int16 *v9; // r8
  WCHAR *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  signed int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  LSTATUS ValueW; // eax
  _BYTE v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  __int64 pvData; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  if ( !a1 )
  {
    IsDeviceAzureADJoined = -2147024809;
    v5 = 1642LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(retaddr, v5, a3, (const char *)IsDeviceAzureADJoined);
    return IsDeviceAzureADJoined;
  }
  if ( !TelIsProcessorModeAllowed() )
  {
    IsDeviceAzureADJoined = 0;
    goto LABEL_8;
  }
  v19[0] = 0;
  IsDeviceAzureADJoined = TelpIsDeviceAzureADJoined(v19);
  if ( (IsDeviceAzureADJoined & 0x80000000) != 0 )
  {
    v5 = 1655LL;
    goto LABEL_28;
  }
  if ( v19[0] )
  {
    *a1 = 1;
    pvData = 1LL;
    memset_0(SubKey, 0, 0x208uLL);
    TelemetryClientRegPath = TelpGetTelemetryClientRegPath(v6);
    v8 = TelemetryClientRegPath;
    if ( !TelemetryClientRegPath )
    {
      IsDeviceAzureADJoined = -2147467259;
      v5 = 1674LL;
      goto LABEL_28;
    }
    v9 = TelemetryClientRegPath;
    v10 = SubKey;
    v11 = 260LL;
    v12 = 2147483646LL;
    do
    {
      if ( !v12 )
      {
        goto LABEL_16;
      }
      if ( !*v9 )
      {
        break;
      }
      *v10++ = *v9++;
      --v12;
      --v11;
    }
    while ( v11 );
    if ( v11 )
    {
LABEL_16:
      *v10 = 0;
      v16 = StringCchCatW(SubKey, v12, L"\\RegionalSettings");
      v13 = v16;
      if ( v16 >= 0 )
      {
        pcbData = 8;
        ValueW = RegGetValueW(HKEY_LOCAL_MACHINE, SubKey, L"IsProcessorMode", 0x10040u, 0LL, &pvData, &pcbData);
        v13 = ValueW;
        if ( ValueW > 0 )
        {
          v13 = (unsigned __int16)ValueW | 0x80070000;
        }
        if ( v13 >= 0 && pvData == 1 )
        {
          *a1 = 1;
        }
        else
        {
          *a1 = 0;
          if ( v13 < 0 )
          {
            v14 = (unsigned int)v13;
            v15 = 1687LL;
            goto LABEL_18;
          }
        }
LABEL_19:
        CloseHeapPointer(v8);
        return (unsigned int)v13;
      }
      v14 = (unsigned int)v16;
      v15 = 1678LL;
    }
    else
    {
      v13 = -2147024774;
      *(v10 - 1) = 0;
      v14 = 2147942522LL;
      v15 = 1677LL;
    }
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, v15, (__int64)v9, (const char *)v14);
    goto LABEL_19;
  }
LABEL_8:
  *a1 = 0;
  return IsDeviceAzureADJoined;
}
