/*
 * XREFs of SetPnpFailureDescription @ 0x18003A5B0
 * Callers:
 *     HidpFdoStartDevice @ 0x18003DB2C (HidpFdoStartDevice.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x180002CB4 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E93C (TraceLoggingStrSafeOverflow.c)
 *     GetImageBase @ 0x180022750 (GetImageBase.c)
 *     RtlUnalignedStringCbLengthW @ 0x180023170 (RtlUnalignedStringCbLengthW.c)
 *     TraceLoggingGetImageBaseFailed @ 0x180023454 (TraceLoggingGetImageBaseFailed.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

void __fastcall SetPnpFailureDescription(__int64 *a1, ULONG a2)
{
  wchar_t *Data; // rdi
  char v5; // bl
  char v6; // r14
  __int64 v7; // rax
  _UNKNOWN **v8; // rdx
  _DEVICE_OBJECT **v9; // rcx
  _DEVICE_OBJECT *v10; // r13
  int ImageBase; // eax
  int v12; // edx
  NTSTATUS Message; // eax
  int v14; // edx
  void *v15; // rdx
  NTSTATUS v16; // eax
  char *v17; // rsi
  wchar_t *Pool2; // rax
  NTSTATUS v19; // eax
  NTSTATUS v20; // eax
  NTSTATUS v21; // eax
  PMESSAGE_RESOURCE_ENTRY *MessageResourceEntry; // [rsp+20h] [rbp-69h]
  PVOID BaseAddress; // [rsp+50h] [rbp-39h] BYREF
  PMESSAGE_RESOURCE_ENTRY v24; // [rsp+58h] [rbp-31h] BYREF
  _OWORD v25[3]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v26; // [rsp+90h] [rbp+7h]
  int v27; // [rsp+98h] [rbp+Fh]
  wchar_t v28; // [rsp+9Ch] [rbp+13h]

  v24 = 0LL;
  BaseAddress = 0LL;
  v27 = *(_DWORD *)L"ys";
  Data = 0LL;
  v5 = 0;
  v28 = aSystem32Driver[30];
  v6 = 1;
  v7 = *a1;
  v8 = &WPP_RECORDER_INITIALIZED;
  v25[0] = *(_OWORD *)L"@System32\\drivers\\hidclass.sys";
  v25[1] = *(_OWORD *)L"2\\drivers\\hidclass.sys";
  v25[2] = *(_OWORD *)L"s\\hidclass.sys";
  v26 = *(_QWORD *)L"ss.sys";
  v9 = *(_DEVICE_OBJECT ***)(v7 + 64);
  v10 = *v9;
  if ( !a2 )
    goto LABEL_13;
  ImageBase = GetImageBase((__int64)v9, &BaseAddress);
  v5 = ImageBase;
  if ( ImageBase < 0 )
  {
    LOBYTE(v12) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        2,
        3,
        47,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a1,
        ImageBase);
    TraceLoggingGetImageBaseFailed();
LABEL_12:
    v8 = &WPP_RECORDER_INITIALIZED;
LABEL_13:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) == 0
      || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
    {
      v6 = 0;
    }
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = v6;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        (_DWORD)v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        2,
        3,
        49,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a1,
        v5);
    }
LABEL_20:
    if ( !Data )
      return;
    goto LABEL_21;
  }
  Message = RtlFindMessage(BaseAddress, 0xBu, 0, a2, &v24);
  v5 = Message;
  if ( Message < 0 )
  {
    LOBYTE(v14) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && (HIDWORD(WPP_GLOBAL_Control->Timer) & 4) != 0
               && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( (_BYTE)v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        a1[84],
        2,
        3,
        48,
        (__int64)&WPP_cdd5026b79c63dfe3848cc6ee6b30910_Traceguids,
        *a1,
        Message);
    goto LABEL_12;
  }
  v15 = (void *)(v24->Length - 4LL);
  BaseAddress = v15;
  if ( (unsigned __int64)v15 <= 0xFFFFFFFE )
  {
    v16 = RtlUnalignedStringCbLengthW((STRSAFE_PCUNZWCH)v24->Text, (size_t)v15, (size_t *)&BaseAddress);
    v5 = v16;
    if ( v16 < 0 )
      goto LABEL_34;
    v17 = (char *)BaseAddress + 90;
    BaseAddress = (char *)BaseAddress + 90;
    Pool2 = (wchar_t *)ExAllocatePool2(64LL, BaseAddress, 1130654024LL);
    Data = Pool2;
    if ( !Pool2 )
      goto LABEL_20;
    LODWORD(MessageResourceEntry) = a2;
    v19 = RtlStringCbPrintfW(Pool2, (size_t)v17, L"%s,#%d;%s", v25, MessageResourceEntry, v24->Text);
    v5 = v19;
    if ( v19 < 0 || (v20 = RtlUnalignedStringCbLengthW(Data, (size_t)v17, (size_t *)&BaseAddress), v5 = v20, v20 < 0) )
    {
LABEL_34:
      TraceLoggingStrSafeOverflow();
    }
    else
    {
      v21 = IoSetDevicePropertyData(v10, &DEVPKEY_Device_DriverProblemDesc, 0, 0, 0x19u, (_DWORD)BaseAddress + 2, Data);
      v5 = v21;
      if ( v21 >= 0 )
      {
LABEL_21:
        ExFreePoolWithTag(Data, 0);
        return;
      }
    }
    goto LABEL_12;
  }
}
