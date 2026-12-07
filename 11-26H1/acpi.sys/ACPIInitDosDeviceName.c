/*
 * XREFs of ACPIInitDosDeviceName
 * Callers:
 *     ACPIBusIrpQueryResources
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_Dqss
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIInitDosDeviceName(__int64 a1)
{
  NTSTATUS v2; // r10d
  __int64 v3; // r8
  const char *v4; // rcx
  const char *v5; // rdx
  __int64 *v6; // rax
  volatile signed __int32 *v7; // rdi
  int v8; // esi
  __int64 v9; // r8
  const char *v10; // rcx
  const char *v11; // rdx
  __int64 v12; // r8
  const char *v13; // rcx
  const char *v14; // rdx
  NTSTATUS v15; // edi
  __int64 v16; // r8
  const char *v17; // rcx
  const char *v18; // rdx
  NTSTATUS v20; // eax
  int v21; // edi
  __int64 v22; // r8
  const char *v23; // rcx
  const char *v24; // rdx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-9h] BYREF
  STRING v27; // [rsp+70h] [rbp+7h] BYREF
  _OWORD v28[2]; // [rsp+80h] [rbp+17h] BYREF
  PCSZ SourceString; // [rsp+A0h] [rbp+37h]
  int Data; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE DeviceRegKey; // [rsp+D8h] [rbp+6Fh] BYREF

  DeviceRegKey = 0LL;
  SourceString = 0LL;
  v27 = 0LL;
  Data = 1;
  memset(v28, 0, sizeof(v28));
  DestinationString = 0LL;
  UnicodeString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"FirmwareIdentified");
  v2 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 784), 1u, 0x20000u, &DeviceRegKey);
  if ( v2 >= 0 )
  {
    ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 4u, &Data, 4u);
    RtlInitUnicodeString(&DestinationString, L"DosDeviceName");
    v6 = AMLIGetNamedChild(*(__int64 **)(a1 + 760), 1313096799);
    v7 = (volatile signed __int32 *)v6;
    if ( v6 )
    {
      v8 = AMLIEvalNameSpaceObject(v6, (__int64)v28, 0, 0LL);
      AMLIDereferenceHandleEx(v7);
      if ( v8 >= 0 )
      {
        if ( WORD1(v28[0]) == 2 )
        {
          RtlInitAnsiString(&v27, SourceString);
          v15 = RtlAnsiStringToUnicodeString(&UnicodeString, &v27, 1u);
          if ( v15 >= 0 )
          {
            v20 = ZwSetValueKey(DeviceRegKey, &DestinationString, 0, 1u, UnicodeString.Buffer, UnicodeString.Length);
            dword_14008BD48 = 0;
            pszDest = 0;
            v21 = v20;
            FreeDataBuffs((__int64)v28, 1uLL);
            ZwClose(DeviceRegKey);
            RtlFreeUnicodeString(&UnicodeString);
            if ( v21 < 0 )
            {
              v22 = *(_QWORD *)(a1 + 8);
              v23 = byte_140073290;
              if ( (v22 & 0x200000000000LL) != 0 )
              {
                v24 = *(const char **)(a1 + 608);
                if ( (v22 & 0x400000000000LL) != 0 )
                {
                  v23 = *(const char **)(a1 + 616);
                }
              }
              else
              {
                v24 = byte_140073290;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_Lqss(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  1u,
                  0xFu,
                  (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
                  v21,
                  a1,
                  v24,
                  v23);
              }
            }
            return 0LL;
          }
          v16 = *(_QWORD *)(a1 + 8);
          v17 = byte_140073290;
          if ( (v16 & 0x200000000000LL) != 0 )
          {
            v18 = *(const char **)(a1 + 608);
            if ( (v16 & 0x400000000000LL) != 0 )
            {
              v17 = *(const char **)(a1 + 616);
            }
          }
          else
          {
            v18 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_Dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0xEu,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              v15,
              a1,
              v18,
              v17);
          }
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 8);
          v13 = byte_140073290;
          if ( (v12 & 0x200000000000LL) != 0 )
          {
            v14 = *(const char **)(a1 + 608);
            if ( (v12 & 0x400000000000LL) != 0 )
            {
              v13 = *(const char **)(a1 + 616);
            }
          }
          else
          {
            v14 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_dqss(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              1u,
              0xDu,
              (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
              SBYTE2(v28[0]),
              a1,
              v14,
              v13);
          }
          v15 = 0;
        }
        dword_14008BD48 = 0;
        pszDest = 0;
        FreeDataBuffs((__int64)v28, 1uLL);
        ZwClose(DeviceRegKey);
        return (unsigned int)v15;
      }
      v9 = *(_QWORD *)(a1 + 8);
      v10 = byte_140073290;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v11 = *(const char **)(a1 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v10 = *(const char **)(a1 + 616);
        }
      }
      else
      {
        v11 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0xCu,
          (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
          v8,
          a1,
          v11,
          v10);
      }
    }
    ZwClose(DeviceRegKey);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    v4 = byte_140073290;
    if ( (v3 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(a1 + 608);
      if ( (v3 & 0x400000000000LL) != 0 )
      {
        v4 = *(const char **)(a1 + 616);
      }
    }
    else
    {
      v5 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xBu,
        (GUID *)&WPP_a984ea3e217b3fb5c4c90658d89fa1c5_Traceguids,
        v2,
        a1,
        v5,
        v4);
    }
  }
  return 0LL;
}
