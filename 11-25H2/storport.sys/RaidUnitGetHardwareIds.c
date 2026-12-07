/*
 * XREFs of RaidUnitGetHardwareIds
 * Callers:
 *     RaUnitQueryIdIrp
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PortGetDeviceType
 *     RaFixupIds
 *     RaidAllocatePool
 *     RaUnitIsSMRDisabled
 *     RtlStringCchPrintfExW
 *     StorCopyNVMeFirmwareRevision
 */

__int64 __fastcall RaidUnitGetHardwareIds(__int64 a1, wchar_t **a2)
{
  void *v2; // r9
  wchar_t *Pool; // rax
  wchar_t *v5; // rsi
  wchar_t *v6; // r10
  int v7; // eax
  NTSTATUS v8; // ebx
  wchar_t *v9; // r10
  NTSTATUS v10; // eax
  unsigned __int16 *v11; // rbx
  unsigned __int64 v12; // rcx
  size_t v13; // rdx
  size_t v14; // rdx
  _BYTE *v15; // r15
  size_t v16; // rdx
  char **DeviceType; // r14
  __int64 v18; // rax
  size_t v19; // rdx
  _BYTE *v20; // r13
  _BYTE *v21; // r12
  _BYTE *v22; // r15
  NTSTATUS v23; // eax
  wchar_t v24; // r8
  size_t v25; // rdx
  NTSTATUS v26; // eax
  size_t v27; // rdx
  NTSTATUS v28; // eax
  size_t v29; // rdx
  NTSTATUS v30; // eax
  size_t v31; // rdx
  _BYTE *v33; // [rsp+40h] [rbp-99h]
  _BYTE *v34; // [rsp+48h] [rbp-91h]
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+50h] [rbp-89h] BYREF
  size_t pcchRemaining; // [rsp+58h] [rbp-81h] BYREF
  wchar_t **v37; // [rsp+60h] [rbp-79h]
  __int128 v38; // [rsp+68h] [rbp-71h] BYREF
  char v39; // [rsp+78h] [rbp-61h]
  __int128 v40; // [rsp+80h] [rbp-59h] BYREF
  char v41; // [rsp+90h] [rbp-49h]
  _OWORD v42[4]; // [rsp+A0h] [rbp-39h] BYREF
  char v43; // [rsp+E0h] [rbp+7h]

  v2 = *(void **)(a1 + 8);
  v37 = a2;
  Pool = (wchar_t *)RaidAllocatePool(POOL_FLAG_PAGED, 0x2CEuLL, 0x49446152u, v2);
  v5 = Pool;
  pcchRemaining = 359LL;
  if ( !Pool )
  {
    v8 = STATUS_NO_MEMORY;
    goto LABEL_27;
  }
  v6 = Pool;
  ppszDestEnd = Pool;
  v7 = *(_DWORD *)(a1 + 1952);
  if ( (v7 & 1) == 0 )
  {
    if ( (v7 & 0x20) != 0 )
    {
      v11 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 24) + 6000LL);
      v38 = 0LL;
      v39 = 0;
      memset_0(v42, 0, 0x41uLL);
      v41 = 0;
      v40 = 0LL;
      v12 = *v11;
      BYTE3(v38) = `RaidHexFromUshort'::`2'::hexDigits[*v11 & 0xF];
      BYTE2(v38) = `RaidHexFromUshort'::`2'::hexDigits[(unsigned __int8)v12 >> 4];
      BYTE1(v38) = `RaidHexFromUshort'::`2'::hexDigits[((unsigned int)v12 >> 8) & 0xF];
      LOBYTE(v38) = `RaidHexFromUshort'::`2'::hexDigits[v12 >> 12];
      v42[0] = *(_OWORD *)(v11 + 12);
      v42[1] = *(_OWORD *)(v11 + 20);
      v42[2] = *(_OWORD *)(v11 + 28);
      v42[3] = *(_OWORD *)(v11 + 36);
      v43 = *((_BYTE *)v11 + 88);
      StorCopyNVMeFirmwareRevision((__int64)v11, (__int64)&v40, 0x11u);
      v8 = RtlStringCchPrintfExW(
             v5,
             0x167uLL,
             &ppszDestEnd,
             &pcchRemaining,
             0,
             L"NVME\\%hs_%8.8hs%40.40hs%8.8hs",
             "ZNSDisk",
             &v38,
             v42,
             &v40);
      v9 = ppszDestEnd + 1;
      v13 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v8 < 0 )
      {
        goto LABEL_24;
      }
      v8 = RtlStringCchPrintfExW(
             v9,
             v13,
             &ppszDestEnd,
             &pcchRemaining,
             0,
             L"NVME\\%hs_%8.8hs%40.40hs",
             "ZNSDisk",
             &v38,
             v42);
      v9 = ppszDestEnd + 1;
      v14 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      if ( v8 < 0 )
      {
        goto LABEL_24;
      }
      v8 = RtlStringCchPrintfExW(v9, v14, &ppszDestEnd, &pcchRemaining, 0, L"NVME\\%hs_%8.8hs", "ZNSDisk", &v38);
      if ( v8 >= 0 )
      {
        ++ppszDestEnd;
        v10 = RtlStringCchPrintfExW(
                ppszDestEnd,
                pcchRemaining - 1,
                &ppszDestEnd,
                &pcchRemaining,
                0,
                L"%hs",
                "GenNvmeDisk");
        goto LABEL_5;
      }
    }
    else
    {
      v15 = *(_BYTE **)(a1 + 112);
      DeviceType = PortGetDeviceType(*v15 & 0x1F);
      if ( *(_DWORD *)(a1 + 3432) == 17 )
      {
        v18 = *(_QWORD *)(a1 + 160);
        if ( v18 )
        {
          v8 = RtlStringCchPrintfExW(
                 v5,
                 v16,
                 &ppszDestEnd,
                 &pcchRemaining,
                 0,
                 L"SCSI\\%hs%8.8hs%40.40hs%8.8hs",
                 *DeviceType,
                 v15 + 8,
                 v18 + 25,
                 v18 + 90);
          v9 = ppszDestEnd + 1;
          v19 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
          if ( v8 < 0 )
          {
            goto LABEL_24;
          }
          v8 = RtlStringCchPrintfExW(
                 v9,
                 v19,
                 &ppszDestEnd,
                 &pcchRemaining,
                 0,
                 L"SCSI\\%hs%8.8hs%40.40hs",
                 *DeviceType,
                 v15 + 8,
                 *(_QWORD *)(a1 + 160) + 25LL);
          v9 = ppszDestEnd + 1;
          v16 = pcchRemaining - 1;
          ++ppszDestEnd;
          --pcchRemaining;
          if ( v8 < 0 )
          {
            goto LABEL_24;
          }
        }
      }
      v20 = v15 + 32;
      v34 = v15 + 32;
      v21 = v15 + 16;
      v33 = v15 + 16;
      v22 = v15 + 8;
      v23 = RtlStringCchPrintfExW(
              v9,
              v16,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"SCSI\\%hs%8.8hs%16.16hs%4.4hs",
              *DeviceType,
              v22,
              v33,
              v34);
      v24 = 0;
      v9 = ppszDestEnd + 1;
      v25 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      v8 = v23;
      if ( v23 < 0 )
      {
        goto LABEL_25;
      }
      v26 = RtlStringCchPrintfExW(
              v9,
              v25,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"SCSI\\%hs%8.8hs%16.16hs",
              *DeviceType,
              v22,
              v21);
      v24 = 0;
      v9 = ppszDestEnd + 1;
      v27 = pcchRemaining - 1;
      ++ppszDestEnd;
      --pcchRemaining;
      v8 = v26;
      if ( v26 < 0 )
      {
        goto LABEL_25;
      }
      v8 = RtlStringCchPrintfExW(v9, v27, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\%hs%8.8hs", *DeviceType, v22);
      if ( v8 >= 0 )
      {
        ++ppszDestEnd;
        --pcchRemaining;
        v28 = RtlStringCchPrintfExW(
                ppszDestEnd,
                pcchRemaining,
                &ppszDestEnd,
                &pcchRemaining,
                0,
                L"SCSI\\%8.8hs%16.16hs%1.1hs",
                v22,
                v21,
                v20);
        v24 = 0;
        v9 = ppszDestEnd + 1;
        v29 = pcchRemaining - 1;
        ++ppszDestEnd;
        --pcchRemaining;
        v8 = v28;
        if ( v28 < 0 )
        {
          goto LABEL_25;
        }
        v30 = RtlStringCchPrintfExW(v9, v29, &ppszDestEnd, &pcchRemaining, 0, L"%8.8hs%16.16hs%1.1hs", v22, v21, v20);
        v24 = 0;
        v9 = ++ppszDestEnd;
        v8 = v30;
        if ( v30 < 0 || (unsigned int)RaUnitIsSMRDisabled(a1) )
        {
          goto LABEL_25;
        }
        v10 = RtlStringCchPrintfExW(v9, v31, &ppszDestEnd, &pcchRemaining, 0, L"%hs", DeviceType[1]);
        goto LABEL_5;
      }
    }
    v9 = ppszDestEnd;
    goto LABEL_24;
  }
  v8 = RtlStringCchPrintfExW(
         v6,
         0x167uLL,
         &ppszDestEnd,
         &pcchRemaining,
         0,
         L"SCSI\\VMLUN%8.8hs%16.16hs%4.4hs",
         *(_QWORD *)(a1 + 112) + 8LL,
         *(_QWORD *)(a1 + 112) + 16LL,
         *(_QWORD *)(a1 + 112) + 32LL);
  v9 = ++ppszDestEnd;
  if ( v8 >= 0 )
  {
    v10 = RtlStringCchPrintfExW(v9, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0, L"SCSI\\VMLUN");
LABEL_5:
    v8 = v10;
    v9 = ppszDestEnd + 1;
  }
LABEL_24:
  v24 = 0;
LABEL_25:
  *v9 = v24;
  RaFixupIds(v5, 1, 0x167u);
LABEL_27:
  *v37 = v5;
  return (unsigned int)v8;
}
