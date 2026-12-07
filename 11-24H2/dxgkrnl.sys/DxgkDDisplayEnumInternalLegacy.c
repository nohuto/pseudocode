/*
 * XREFs of DxgkDDisplayEnumInternalLegacy
 * Callers:
 *     DxgkDDisplayEnum
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_ADAPTER@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_ADAPTER@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_TARGET@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_TARGET@@I@Z
 *     ?DxgkDDisplayEnumCoreLegacy@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?DxgkDDisplayEnumCoreTranslate@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?IsMismatchedKernelAbiSession@@YA_NXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkDDisplayEnumInternalLegacy(struct _D3DKMT_DDISPLAY_ENUM *a1, char a2)
{
  struct _D3DKMT_DDISPLAY_ENUM *v4; // rdx
  PVOID v5; // rcx
  PVOID v6; // rdx
  unsigned int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v11; // edx
  void *v12; // rcx
  size_t v13; // r8
  const void *v14; // rdx
  void *v15; // rcx
  size_t v16; // r8
  const void *v17; // rdx
  __int128 Destination; // [rsp+50h] [rbp-6F8h] BYREF
  volatile void *Address[2]; // [rsp+60h] [rbp-6E8h]
  void *Src[2]; // [rsp+70h] [rbp-6D8h] BYREF
  void *v21[2]; // [rsp+80h] [rbp-6C8h]
  PVOID v22; // [rsp+90h] [rbp-6B8h] BYREF
  _BYTE v23[568]; // [rsp+98h] [rbp-6B0h] BYREF
  int v24; // [rsp+2D0h] [rbp-478h]
  PVOID P; // [rsp+2E0h] [rbp-468h] BYREF
  _BYTE v26[1088]; // [rsp+2E8h] [rbp-460h] BYREF
  int v27; // [rsp+728h] [rbp-20h]

  if ( a2 )
  {
    Destination = 0LL;
    *(_OWORD *)Address = 0LL;
    if ( IsMismatchedKernelAbiSession() )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"DxgkDDisplayEnum is called from container with different OS version.");
      WdLogSingleEntry1(2LL, -1073741735LL);
      WdLogGlobalForLineNumber = 10860;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDDisplayEnum is called from container with different OS version., returning 0x%I64x",
        -1073741735LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225561LL;
    }
    else
    {
      v4 = a1;
      if ( (unsigned __int64)a1 >= MmUserProbeAddress )
      {
        v4 = (struct _D3DKMT_DDISPLAY_ENUM *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory(&Destination, v4, 0x20uLL);
      ProbeForWrite(*((volatile void **)&Destination + 1), 568LL * DWORD1(Destination), 4u);
      ProbeForWrite(Address[1], 1088LL * HIDWORD(Address[0]), 4u);
      v5 = 0LL;
      v22 = 0LL;
      v24 = 0;
      v6 = 0LL;
      P = 0LL;
      v27 = 0;
      v7 = DWORD1(Destination);
      if ( DWORD1(Destination) )
      {
        PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_ADAPTER,1>::AllocateElements(&v22, DWORD1(Destination));
        v7 = DWORD1(Destination);
        v5 = v22;
        v6 = P;
      }
      v8 = HIDWORD(Address[0]);
      if ( HIDWORD(Address[0]) )
      {
        PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_TARGET,1>::AllocateElements(&P, HIDWORD(Address[0]));
        v8 = HIDWORD(Address[0]);
        v7 = DWORD1(Destination);
        v5 = v22;
        v6 = P;
      }
      if ( (!v7 || v5) && (!(_DWORD)v8 || v6) )
      {
        Src[0] = (void *)Destination;
        v21[0] = (void *)Address[0];
        Src[1] = v5;
        v21[1] = v6;
        if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(v5) )
        {
          v9 = DxgkDDisplayEnumCoreTranslate((struct _D3DKMT_DDISPLAY_ENUM *)Src);
        }
        else
        {
          v9 = DxgkDDisplayEnumCoreLegacy((struct _D3DKMT_DDISPLAY_ENUM *)Src);
        }
        v10 = v9;
        v11 = (unsigned int)Src[0];
        LODWORD(Destination) = Src[0];
        LODWORD(Address[0]) = v21[0];
        if ( (unsigned __int64)a1 + 32 > MmUserProbeAddress || (struct _D3DKMT_DDISPLAY_ENUM *)((char *)a1 + 32) <= a1 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
          v11 = Destination;
        }
        *(_OWORD *)a1 = Destination;
        *((_OWORD *)a1 + 1) = *(_OWORD *)Address;
        if ( v9 >= 0 )
        {
          v12 = (void *)*((_QWORD *)&Destination + 1);
          if ( *((_QWORD *)&Destination + 1) )
          {
            v13 = 568LL * v11;
            v14 = Src[1];
            if ( *((_QWORD *)&Destination + 1) + v13 > MmUserProbeAddress
              || *((_QWORD *)&Destination + 1) + v13 <= *((_QWORD *)&Destination + 1) )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v12, v14, v13);
          }
          v15 = (void *)Address[1];
          if ( Address[1] )
          {
            v16 = 1088LL * LODWORD(Address[0]);
            v17 = v21[1];
            if ( (char *)Address[1] + v16 > (volatile void *)MmUserProbeAddress
              || (char *)Address[1] + v16 <= Address[1] )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v15, v17, v16);
          }
        }
        if ( P != v26 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v27 = 0;
        if ( v22 != v23 && v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        return v10;
      }
      else
      {
        WdLogSingleEntry2(2LL, v7, v8);
        WdLogGlobalForLineNumber = 10893;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate buffers for DispBrokerEnum: 0x%I64x adapter, 0x%I64x targets",
          DWORD1(Destination),
          HIDWORD(Address[0]),
          0LL,
          0LL,
          0LL);
        if ( P != v26 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v27 = 0;
        if ( v22 != v23 && v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        return 3221225495LL;
      }
    }
  }
  else if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline(a1) )
  {
    return DxgkDDisplayEnumCoreTranslate(a1);
  }
  else
  {
    return DxgkDDisplayEnumCoreLegacy(a1);
  }
}
