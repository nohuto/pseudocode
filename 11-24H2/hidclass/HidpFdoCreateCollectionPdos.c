/*
 * XREFs of HidpFdoCreateCollectionPdos @ 0x18003F038
 * Callers:
 *     HidpFdoQueryDeviceRelations @ 0x180022900 (HidpFdoQueryDeviceRelations.c)
 * Callees:
 *     HidpWppDumpFdo @ 0x18001031C (HidpWppDumpFdo.c)
 *     CreateOneCollectionPdo @ 0x18001A350 (CreateOneCollectionPdo.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x18001E884 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1800255C0 (TraceLoggingNoTopLevelCollection.c)
 *     DerefDriverExt @ 0x18003F2DC (DerefDriverExt.c)
 *     RefDriverExt @ 0x18003F3A0 (RefDriverExt.c)
 */

__int64 __fastcall HidpFdoCreateCollectionPdos(__int64 a1)
{
  char v2; // r14
  PVOID v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r15
  int OneCollectionPdo; // edi
  __int64 v7; // rsi
  PVOID v8; // rcx
  PVOID v9; // rax
  __int64 Pool2; // rax
  PVOID v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ebp
  PVOID v14; // rcx
  PVOID v15; // rcx

  v2 = 0;
  v5 = RefDriverExt(**(_QWORD **)(a1 + 8));
  if ( !v5 )
    goto LABEL_2;
  v7 = *(unsigned int *)(a1 + 168);
  v2 = 1;
  if ( !(_DWORD)v7 )
  {
    TraceLoggingNoTopLevelCollection();
LABEL_2:
    OneCollectionPdo = -1073741438;
    goto LABEL_20;
  }
  v8 = *(PVOID *)(a1 + 152);
  if ( !v8 || v8 == MmBadPointer )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (__int64)v8,
      v7,
      *(unsigned __int16 *)(a1 + 110) | (*(unsigned __int16 *)(a1 + 108) << 16),
      (__int64)"Trying to create PDOs without a valid collection array");
    OneCollectionPdo = -1073741436;
  }
  else
  {
    v9 = *(PVOID *)(a1 + 272);
    if ( (v9 && v9 != MmBadPointer
       || (Pool2 = ExAllocatePool2(64LL, 8 * v7 + 16, 1130654024LL), (*(_QWORD *)(a1 + 272) = Pool2) != 0LL))
      && ((v11 = *(PVOID *)(a1 + 288)) != 0LL && v11 != MmBadPointer
       || (v12 = ExAllocatePool2(64LL, 8 * v7, 1130654024LL), (*(_QWORD *)(a1 + 288) = v12) != 0LL)) )
    {
      v13 = 0;
      **(_DWORD **)(a1 + 272) = v7;
      do
      {
        OneCollectionPdo = CreateOneCollectionPdo(v5, a1, v13, MmBadPointer);
        if ( OneCollectionPdo < 0 )
          break;
        ++v13;
      }
      while ( v13 < (unsigned int)v7 );
      HidpWppDumpFdo(a1);
      if ( OneCollectionPdo >= 0 )
      {
LABEL_27:
        DerefDriverExt(**(_QWORD **)(a1 + 8), v3, v4);
        return (unsigned int)OneCollectionPdo;
      }
    }
    else
    {
      OneCollectionPdo = -1073741801;
    }
  }
LABEL_20:
  v14 = *(PVOID *)(a1 + 288);
  if ( v14 && v14 != MmBadPointer )
  {
    ExFreePoolWithTag(v14, 0);
    *(_QWORD *)(a1 + 288) = MmBadPointer;
  }
  v15 = *(PVOID *)(a1 + 272);
  if ( v15 && v15 != MmBadPointer )
  {
    ExFreePoolWithTag(v15, 0);
    v3 = MmBadPointer;
    *(_QWORD *)(a1 + 272) = MmBadPointer;
  }
  if ( v2 )
    goto LABEL_27;
  return (unsigned int)OneCollectionPdo;
}
