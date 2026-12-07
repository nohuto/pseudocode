/*
 * XREFs of HalpPiix4Detect
 * Callers:
 *     HaliInitPowerManagement
 *     HalpAcpiDetectPiix4Work
 *     HalpAcpiPostSleep
 * Callees:
 *     __security_check_cookie
 *     HalGetBusData
 *     HalGetBusDataByOffset
 *     HalpGetChipHacks
 *     HalpGetCpuInfo
 *     HalpInterruptModel
 *     HalpInterruptSetLineSpecificOverride
 *     HalpInterruptSetMsiOverride
 *     HalpUsbLegacyStopUhciInterrupt
 *     HalpWhackICHUsbSmi
 *     HalSetBusDataByOffset
 *     KeBugCheckEx
 *     KeSetEvent
 *     memset_0
 *     ZwClose
 *     ZwCreateKey
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

char __fastcall HalpPiix4Detect(char a1)
{
  unsigned int v1; // edi
  int BusData; // eax
  char v4; // r12
  ULONG v5; // esi
  char v6; // r15
  ULONG v7; // ebx
  unsigned int v8; // r14d
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  unsigned __int8 v14; // r8
  ULONG v15; // edx
  __int16 v16; // r10
  __int16 v17; // ax
  bool v18; // zf
  ULONG v19; // ebx
  __int64 v20; // rcx
  HANDLE v21; // rcx
  __int16 Buffer; // [rsp+48h] [rbp-C0h] BYREF
  char Buffer_2; // [rsp+4Ah] [rbp-BEh]
  int Buffer_4; // [rsp+4Ch] [rbp-BCh] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  ULONG Disposition[2]; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD ObjectAttributes[7]; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v30[2]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v31[2]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v32[2]; // [rsp+C0h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+D0h] [rbp-38h] BYREF
  __int16 v34; // [rsp+E8h] [rbp-20h] BYREF
  __int16 v35; // [rsp+EAh] [rbp-1Eh]
  char v36; // [rsp+F0h] [rbp-18h]
  char v37; // [rsp+F6h] [rbp-12h]
  __int128 KeyValueInformation; // [rsp+128h] [rbp+20h] BYREF
  int v39; // [rsp+138h] [rbp+30h]

  v1 = 0;
  KeyHandle = 0LL;
  Buffer = 0;
  Disposition[0] = 0;
  Buffer_4 = 0;
  Handle = 0LL;
  Buffer_2 = 0;
  LODWORD(ObjectAttributes[0]) = 0;
  memset(&ObjectAttributes[1], 0, 44);
  memset_0(&v34, 0, 0x40uLL);
  *(_QWORD *)&ValueName.Length = 2490404LL;
  ValueName.Buffer = L"EnableBXWorkAround";
  v32[0] = 3276848LL;
  v32[1] = L"Services\\ACPI\\Parameters";
  v31[0] = 1572886LL;
  v31[1] = L"Control\\HAL";
  v30[0] = 5636180LL;
  v30[1] = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET";
  LOBYTE(BusData) = 0;
  v39 = 0;
  KeyValueInformation = 0LL;
  if ( a1 )
  {
    BusData = _InterlockedIncrement(&HalpPiix4Initialized);
    if ( BusData != 1 )
    {
      return BusData;
    }
    LODWORD(ObjectAttributes[1]) = 48;
    ObjectAttributes[3] = v30;
    ObjectAttributes[2] = 0LL;
    LODWORD(ObjectAttributes[4]) = 64;
    *(_OWORD *)&ObjectAttributes[5] = 0LL;
    BusData = ZwOpenKey(&KeyHandle, KEY_READ, (POBJECT_ATTRIBUTES)&ObjectAttributes[1]);
    if ( BusData < 0 )
    {
      return BusData;
    }
    ObjectAttributes[2] = KeyHandle;
    LODWORD(ObjectAttributes[1]) = 48;
    ObjectAttributes[3] = v31;
    LODWORD(ObjectAttributes[4]) = 64;
    *(_OWORD *)&ObjectAttributes[5] = 0LL;
    if ( ZwCreateKey(&Handle, KEY_READ, (POBJECT_ATTRIBUTES)&ObjectAttributes[1], 0, 0LL, 0, Disposition) < 0 )
    {
      goto LABEL_78;
    }
  }
  else if ( !HalpPiix4Present )
  {
    return BusData;
  }
  LOBYTE(BusData) = -HalpGetCpuInfo(0LL, 0LL, 0LL, (unsigned __int8 *)&Buffer);
  v4 = 0;
  v5 = 0;
  v6 = (_BYTE)BusData != 0 ? Buffer : 0;
  while ( 1 )
  {
    if ( v5 >= 0x100 )
    {
      goto LABEL_70;
    }
    v7 = 0;
    v8 = 0;
    LOBYTE(BusData) = 1;
LABEL_10:
    if ( v8 < 0x20 )
    {
      break;
    }
    ++v5;
  }
  while ( 1 )
  {
    if ( v1 >= 8 )
    {
      goto LABEL_63;
    }
    v7 = v8 & 0x1F | v7 & 0xFFFFFF00 | (32 * (v1 & 7));
    BusData = HalGetBusData(PCIConfiguration, v5, v7, &v34, 2u);
    if ( !BusData )
    {
      goto LABEL_70;
    }
    if ( (unsigned __int16)(v34 - 1) > 0xFFFDu )
    {
      v18 = v1 == 0;
      goto LABEL_60;
    }
    if ( !HalGetBusData(PCIConfiguration, v5, v7, &v34, 0x10u) )
    {
      goto LABEL_61;
    }
    v13 = HalpInterruptModel(v10, v9, v11, v12);
    if ( !a1 )
    {
      break;
    }
    v14 = v36;
    v15 = 1;
    v16 = v34;
    if ( v13 == 1 && !v5 && !v8 && !v1 && v34 == 4358 && (unsigned __int8)v36 < 0x80u )
    {
      HalpInterruptSetMsiOverride(0);
    }
    if ( v16 == -32634 && ((v35 - 29072) & 0xFFFD) == 0 && v14 <= 2u )
    {
      Buffer_2 = v15;
      HalGetBusDataByOffset(PCIConfiguration, v5, v7, (char *)&Buffer + 1, 0x57u, v15);
      v14 = v36;
      v16 = v34;
      if ( ((HIBYTE(Buffer) >> 5) & ((Buffer & 0x1800) != 0)) != 0 )
      {
        HalpBroken440BX = 1;
      }
    }
    if ( (int)HalpGetChipHacks(v16, v35, v14, &Buffer_4) >= 0 )
    {
      if ( (Buffer_4 & 2) != 0 )
      {
        HalpDisableHibernate = 1;
      }
      if ( (Buffer_4 & 8) != 0 )
      {
        HalpWhackICHUsbSmi(v5, v7);
      }
    }
    if ( v6 != 2 || v4 )
    {
      break;
    }
    if ( v34 == -32634 )
    {
      if ( v5 )
      {
        goto LABEL_55;
      }
      v17 = v35;
      if ( v8 != 17 )
      {
        goto LABEL_46;
      }
      if ( v1 || v35 != -26416 )
      {
        if ( v1 != 1 )
        {
          goto LABEL_56;
        }
        if ( v35 != -26415 )
        {
LABEL_46:
          if ( v8 != 16 )
          {
            goto LABEL_56;
          }
          if ( (v1 != 6 || v35 != -24368) && (v1 != 7 || v35 != -24367) )
          {
            if ( v1 != 6 )
            {
              goto LABEL_51;
            }
            if ( v35 != 17360 )
            {
              goto LABEL_56;
            }
            if ( v36 )
            {
LABEL_51:
              if ( v1 != 7 || v35 != 17361 )
              {
                goto LABEL_56;
              }
              if ( v36 )
              {
                goto LABEL_61;
              }
            }
          }
        }
      }
      v4 = 1;
      HalpInterruptSetLineSpecificOverride(0x17u);
      HalpInterruptSetLineSpecificOverride(0x16u);
      break;
    }
LABEL_57:
    if ( v1 )
    {
      goto LABEL_61;
    }
    v18 = v37 >= 0;
LABEL_60:
    if ( v18 )
    {
      LOBYTE(BusData) = 1;
LABEL_63:
      ++v8;
      v1 = 0;
      goto LABEL_10;
    }
LABEL_61:
    LOBYTE(BusData) = 1;
    ++v1;
  }
  if ( v34 != -32634 )
  {
    goto LABEL_57;
  }
LABEL_55:
  v17 = v35;
LABEL_56:
  if ( v17 != 28944 )
  {
    goto LABEL_57;
  }
  HalpPiix4Present = 1;
  v19 = v7 & 0xFFFFFF1F | 0x60;
  HalGetBusData(PCIConfiguration, v5, v19, &v34, 0x40u);
  LOBYTE(v20) = v36;
  HalpPiix4 = v36;
  if ( (HalpWAETDeviceFlags & 2) == 0 )
  {
    KeBugCheckEx(0x5Cu, 0x111uLL, (ULONG_PTR)"minkernel\\hals\\lib\\acpi\\xxacpi.c", 0x67BuLL, 0LL);
  }
  if ( (unsigned __int8)v36 <= 1u )
  {
    HalpPiix4BusNumber = v5;
    HalpPiix4SlotNumber = v19;
    HalGetBusDataByOffset(PCIConfiguration, v5, v19, &HalpPiix4DevActB, 0x58u, 4u);
    HalpPiix4DevActB |= 0x23u;
    HalSetBusDataByOffset(PCIConfiguration, HalpPiix4BusNumber, HalpPiix4SlotNumber, &HalpPiix4DevActB, 0x58u, 4u);
  }
  LOBYTE(BusData) = HalpUsbLegacyStopUhciInterrupt(v20, v5, v19 & 0xFFFFFF5F, 1);
LABEL_70:
  if ( a1 )
  {
    v21 = Handle;
    if ( Handle )
    {
      ZwClose(Handle);
      v21 = 0LL;
      Handle = 0LL;
    }
    if ( Buffer_2 )
    {
      ObjectAttributes[2] = KeyHandle;
      LODWORD(ObjectAttributes[1]) = 48;
      ObjectAttributes[3] = v32;
      LODWORD(ObjectAttributes[4]) = 64;
      *(_OWORD *)&ObjectAttributes[5] = 0LL;
      if ( ZwCreateKey(&Handle, KEY_READ, (POBJECT_ATTRIBUTES)&ObjectAttributes[1], 0, 0LL, 0, Disposition) >= 0
        && ZwQueryValueKey(
             Handle,
             &ValueName,
             KeyValuePartialInformation,
             &KeyValueInformation,
             0x14u,
             (PULONG)ObjectAttributes) >= 0
        && DWORD2(KeyValueInformation) )
      {
        HalpBroken440BX = BYTE12(KeyValueInformation);
      }
LABEL_78:
      v21 = Handle;
    }
    if ( v21 )
    {
      ZwClose(v21);
    }
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    LOBYTE(BusData) = KeSetEvent(&HalpPiix4Detected, 0, 0);
  }
  return BusData;
}
