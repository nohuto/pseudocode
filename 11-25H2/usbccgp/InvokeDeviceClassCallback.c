/*
 * XREFs of InvokeDeviceClassCallback @ 0x140028C90
 * Callers:
 *     CreateFunctionList @ 0x140028B54 (CreateFunctionList.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_q @ 0x140003A78 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     RecordStartFailData @ 0x14000F45C (RecordStartFailData.c)
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 *     ProcessFunctionDescriptors @ 0x140023884 (ProcessFunctionDescriptors.c)
 */

__int64 __fastcall InvokeDeviceClassCallback(__int64 a1, char **a2, unsigned int *a3)
{
  int v3; // eax
  char v4; // bl
  unsigned int *v5; // r15
  char **v6; // r12
  char v8; // al
  char v9; // si
  char v10; // r13
  _DEVICE_OBJECT *v11; // rcx
  int v12; // r12d
  unsigned int v13; // r15d
  int v14; // edx
  __int64 v15; // rcx
  _DWORD *Pool2; // rsi
  NTSTATUS v17; // eax
  int v18; // r14d
  char v19; // r10
  char v20; // r9
  int i; // ecx
  __int64 (__fastcall *v22)(__int64, _QWORD, PVOID *, unsigned int *, _QWORD, _QWORD); // r14
  size_t v24; // r8
  int v25; // eax
  unsigned int v26; // r14d
  int v27; // r9d
  int v28; // r8d
  PULONG ResultLength; // [rsp+28h] [rbp-50h]
  size_t Size; // [rsp+30h] [rbp-48h]
  char v31; // [rsp+40h] [rbp-38h]
  int v32; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v33; // [rsp+48h] [rbp-30h] BYREF
  ULONG v34; // [rsp+4Ch] [rbp-2Ch] BYREF
  HANDLE DeviceRegKey; // [rsp+50h] [rbp-28h] BYREF
  PVOID P; // [rsp+58h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-18h] BYREF
  char v38; // [rsp+C0h] [rbp+48h]

  v3 = *(_DWORD *)(a1 + 1236);
  P = 0LL;
  v4 = 0;
  v33 = 0;
  v5 = a3;
  v32 = 0;
  v6 = a2;
  *a2 = 0LL;
  *a3 = 0;
  if ( (v3 & 2) == 0
    || (v22 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID *, unsigned int *, _QWORD, _QWORD))(a1 + 1280)) == 0LL )
  {
    v8 = *(_BYTE *)(a1 + 100);
    v9 = *(_BYTE *)(a1 + 101);
    v10 = *(_BYTE *)(a1 + 102);
    v11 = *(_DEVICE_OBJECT **)(a1 + 24);
    v12 = 0;
    v38 = v8;
    v13 = 0;
    v31 = v9;
    DeviceRegKey = 0LL;
    if ( IoOpenDeviceRegistryKey(v11, 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    {
      v19 = 0;
    }
    else
    {
      v34 = 0;
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, L"EnumeratorClass");
      v15 = 256LL;
      if ( ExDefaultNonPagedPoolType == 1 )
        v15 = 64LL;
      Pool2 = (_DWORD *)ExAllocatePool2(v15, 16LL, 1130525525LL);
      if ( Pool2 )
      {
        v17 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &v34);
        v18 = 0;
        if ( v17 != -2147483643 )
          v18 = v17;
        if ( v18 >= 0 )
        {
          v13 = Pool2[2];
          v24 = v13;
          if ( v13 > 4 )
            v24 = 4LL;
          memmove(&v32, Pool2 + 3, v24);
          v12 = Pool2[1];
          v4 = v32;
        }
        ExFreePoolWithTag(Pool2, 0x43627355u);
      }
      else
      {
        v18 = -1073741670;
      }
      ZwClose(DeviceRegKey);
      if ( v18 >= 0 && v13 >= 3 && v12 == 3 )
      {
        v9 = BYTE1(v32);
        v20 = v4;
        v10 = BYTE2(v32);
        v19 = 1;
LABEL_13:
        for ( i = 0; !i; i = 1 )
        {
          if ( (v19 || *((_BYTE *)&callbackFunctionTable + 16))
            && v20 == callbackFunctionTable
            && v9 == *((_BYTE *)&callbackFunctionTable + 1)
            && v10 == *((_BYTE *)&callbackFunctionTable + 2) )
          {
            v22 = (__int64 (__fastcall *)(__int64, _QWORD, PVOID *, unsigned int *, _QWORD, _QWORD))*((_QWORD *)&callbackFunctionTable + 1);
            if ( v22 )
            {
              v5 = a3;
              v6 = a2;
              goto LABEL_36;
            }
            break;
          }
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return 0LL;
        v27 = 15;
        LOBYTE(v14) = 4;
        v28 = 1;
        goto LABEL_48;
      }
      v9 = v31;
      v19 = 0;
    }
    v20 = v38;
    goto LABEL_13;
  }
LABEL_36:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1376),
      4u,
      1u,
      0xCu,
      (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
      *(_QWORD *)(a1 + 32));
  v25 = v22(a1 + 96, *(_QWORD *)(a1 + 56), &P, &v33, *(_QWORD *)(a1 + 32), *(_QWORD *)(a1 + 24));
  v26 = v25;
  if ( v25 >= 0 )
  {
    v14 = (int)P;
    if ( !P || !v33 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return 0LL;
      v27 = 14;
      LOBYTE(v14) = 2;
      v28 = 8;
LABEL_48:
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v14, v28, v27, (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids);
      return 0LL;
    }
    return ProcessFunctionDescriptors(a1, (char *)P, v33, v6, v5);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(ResultLength) = v25;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0xDu,
        (__int64)&WPP_e8749e7517b2302104950dba271a6a56_Traceguids,
        ResultLength);
    }
    LODWORD(Size) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL);
    RecordStartFailData(a1, v26, 0, -1610612726, 1179403074, *(void **)(a1 + 48), Size);
    return v26;
  }
}
