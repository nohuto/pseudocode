/*
 * XREFs of HalpApicRegisterIoUnit
 * Callers:
 *     HalpApicDiscover
 * Callees:
 *     HalpApicGetCpuInfo
 *     HalpInterruptRegisterController
 *     HalRegisterPermanentAddressUsage
 *     memset_0
 */

NTSTATUS __fastcall HalpApicRegisterIoUnit(LARGE_INTEGER PhysicalAddress, int a2, int a3)
{
  char v6; // r14
  int v7; // ebx
  int v8; // edi
  NTSTATUS result; // eax
  _DWORD v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 (__fastcall *v11)(int, int, int, int, int, __int64); // [rsp+28h] [rbp-D8h]
  __int64 (__fastcall *v12)(); // [rsp+30h] [rbp-D0h]
  __int64 (__fastcall *v13)(); // [rsp+38h] [rbp-C8h]
  __int64 (*v14)(); // [rsp+40h] [rbp-C0h]
  __int64 (*v15)(); // [rsp+48h] [rbp-B8h]
  __int64 (__fastcall *v16)(); // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v17)(); // [rsp+68h] [rbp-98h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  __int64 (__fastcall *v19)(__int64, _DWORD *, _DWORD *); // [rsp+78h] [rbp-88h]
  __int64 (__fastcall *v20)(__int64, __int64, __m128i *, unsigned int, _DWORD *); // [rsp+80h] [rbp-80h]
  __int64 (__fastcall *v21)(); // [rsp+88h] [rbp-78h]
  __int64 (__fastcall *v22)(); // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v23)(__int64, _DWORD *, _DWORD *, char); // [rsp+98h] [rbp-68h]
  __int64 (__fastcall *v24)(); // [rsp+A0h] [rbp-60h]
  __int64 (__fastcall *v25)(); // [rsp+A8h] [rbp-58h]
  __int64 (*v26)(); // [rsp+B0h] [rbp-50h]
  __int64 (__fastcall *v27)(); // [rsp+C0h] [rbp-40h]
  __int64 (__fastcall *v28)(__int64, __int64, unsigned __int8); // [rsp+D0h] [rbp-30h]
  __int128 *v29; // [rsp+F8h] [rbp-8h]
  int v30; // [rsp+100h] [rbp+0h]
  int v31; // [rsp+104h] [rbp+4h]
  int v32; // [rsp+108h] [rbp+8h]
  int v33; // [rsp+10Ch] [rbp+Ch]
  int v34; // [rsp+110h] [rbp+10h]
  int v35; // [rsp+114h] [rbp+14h]
  int v36; // [rsp+118h] [rbp+18h]
  int v37; // [rsp+11Ch] [rbp+1Ch]
  __int128 v38; // [rsp+120h] [rbp+20h] BYREF
  __int128 v39; // [rsp+130h] [rbp+30h]
  __int128 v40; // [rsp+140h] [rbp+40h]
  char v41; // [rsp+190h] [rbp+90h] BYREF
  char v42; // [rsp+198h] [rbp+98h] BYREF
  char v43; // [rsp+1A0h] [rbp+A0h] BYREF
  char v44; // [rsp+1A8h] [rbp+A8h] BYREF

  v43 = 0;
  v41 = 0;
  v44 = 0;
  v42 = 0;
  v6 = 0;
  memset_0(v10, 0, 0x100uLL);
  v10[1] = 256;
  v7 = v33;
  v38 = 0LL;
  v29 = &v38;
  v39 = 0LL;
  v10[0] = 1;
  v40 = 0LL;
  v30 = 48;
  v31 = 2;
  v32 = a2;
  if ( !HalpApicX2Mode )
  {
    v35 = 4;
    v16 = HalpApicSetLogicalId;
    v7 = v33 | 4;
    v36 = 15;
    goto LABEL_14;
  }
  v8 = 0xFFFF;
  v23 = HalpApicConvertId;
  v36 = 0xFFFF;
  v35 = 16;
  if ( !HalpApicGuestX2Mode )
  {
    v7 = v33 | 0x100;
  }
  if ( HalpApicGetCpuInfo((__int64)&v43, (__int64)&v44, (__int64)&v41, (__int64)&v42) )
  {
    if ( v42 != 2 )
    {
      goto LABEL_11;
    }
    if ( v43 == 6 )
    {
      if ( v41 == 47 )
      {
        v8 = 255;
      }
      v36 = v8;
      if ( v41 == -43 )
      {
        v6 = 1;
LABEL_11:
        if ( v42 == 1 )
        {
          HalpApicDirectedEndOfInterruptModeEnabled = 1;
          v28 = HalpApicDirectedEndOfInterrupt;
          v7 |= 0x400u;
        }
      }
    }
  }
LABEL_14:
  v37 = 96;
  v11 = HalpApicInitializeLocalUnit;
  v26 = HalpApicDeinitializeLocalUnit;
  v12 = HalpApicInitializeIoUnit;
  v13 = HalpApicSetPriority;
  v14 = HalpApicGetLocalUnitError;
  v15 = HalpApicClearLocalUnitError;
  v17 = HalpApicWriteEndOfInterrupt;
  v18 = HalpApicEndOfInterrupt;
  v19 = HalpApicSetLineState;
  v20 = HalpApicRequestInterrupt;
  v21 = HalpApicStartProcessor;
  v22 = HalpApicGenerateMessage;
  v24 = HalpApicSaveLocalInterrupts;
  v25 = HalpApicReplayLocalInterrupts;
  if ( v6 )
  {
    v18 = 0LL;
    v17 = HalpApicEndOfInterruptReadIoApicIndex;
  }
  v34 = 15;
  v27 = HalpApicQueryAndGetSource;
  v33 = v7 | 0xFB;
  *(LARGE_INTEGER *)&v38 = PhysicalAddress;
  DWORD2(v38) = a2;
  HIDWORD(v39) = a3;
  result = HalRegisterPermanentAddressUsage(PhysicalAddress, 0x400u);
  if ( result >= 0 )
  {
    return HalpInterruptRegisterController((__int64)v10);
  }
  return result;
}
