/*
 * XREFs of ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 * Callers:
 *     ?IsMouseDeviceOnWhiteList@@YAHPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@H@Z
 *     IsMouseDeviceOnIgnoreList
 * Callees:
 *     ?CompareDeviceVIDPID@@YAHU_UNICODE_STRING@@PEAU_KEY_VALUE_FULL_INFORMATION@@K@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

_BOOL8 __fastcall IsDeviceOnRegistryList(struct _UNICODE_STRING *a1, struct _UNICODE_STRING *a2, int a3)
{
  BOOL v5; // r14d
  ULONG v6; // ebx
  NTSTATUS v7; // r15d
  __int64 v8; // rdx
  __int64 v9; // r8
  struct _KEY_VALUE_FULL_INFORMATION *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // r12d
  __int64 v15; // rbx
  char v16; // r12
  ULONG NameLength; // ebx
  __int64 v18; // rax
  char v19; // bl
  char v20; // si
  __int64 UserSessionState; // rax
  __int64 v22; // [rsp+40h] [rbp-49h]
  __int64 v23; // [rsp+48h] [rbp-41h]
  ULONG Length; // [rsp+50h] [rbp-39h] BYREF
  ULONG v25; // [rsp+54h] [rbp-35h]
  int v26; // [rsp+58h] [rbp-31h]
  HANDLE KeyHandle; // [rsp+60h] [rbp-29h] BYREF
  struct _UNICODE_STRING v28; // [rsp+70h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp-9h] BYREF
  char v30; // [rsp+F0h] [rbp+67h]
  ULONG ResultLength; // [rsp+108h] [rbp+7Fh] BYREF

  ObjectAttributes.ObjectName = a1;
  KeyHandle = 0LL;
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  v5 = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, 0LL, 0, &ResultLength) == STATUS_OBJECT_NAME_NOT_FOUND
      || !ResultLength )
    {
      if ( a3 && a2->Length >= 0x2Au )
      {
        v6 = 0;
        Length = 0;
        v7 = 0;
        while ( 1 )
        {
          v25 = v6;
          if ( v7 == STATUS_NO_MORE_ENTRIES || v5 )
          {
            break;
          }
          v7 = ZwEnumerateValueKey(KeyHandle, v6, KeyValueFullInformation, 0LL, 0, &Length);
          if ( v7 != STATUS_BUFFER_TOO_SMALL )
          {
            if ( v7 != STATUS_NO_MORE_ENTRIES )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v19 = 0;
              }
              v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
                LODWORD(v22) = v7;
                WPP_RECORDER_AND_TRACE_SF_D(
                  WPP_GLOBAL_Control->Logger,
                  v19,
                  v20,
                  *(void **)(UserSessionState + 20520),
                  3u,
                  1u,
                  0x11u,
                  &WPP_b554531fceee36eb2b750301196162e5_Traceguids,
                  v22);
              }
            }
            break;
          }
          v10 = (struct _KEY_VALUE_FULL_INFORMATION *)Win32AllocPoolZInitImpl(256LL, Length, 2019914581LL);
          if ( v10 )
          {
            v7 = ZwEnumerateValueKey(KeyHandle, v6, KeyValueFullInformation, v10, Length, &Length);
            if ( v7 >= 0 )
            {
              v13 = *((unsigned __int8 *)&v10->TitleIndex + v10->DataOffset);
              v26 = v13;
              if ( (unsigned int)(v13 - 1) <= 1
                && v10->Type == 4
                && v10->NameLength >= 0x2A
                && RtlCompareMemory(v10->Name, L"HID", 6uLL) == 6 )
              {
                v28 = *a2;
                v5 = CompareDeviceVIDPID(&v28, v10, v13) != 0;
              }
              else
              {
                v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
                v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  NameLength = v10->NameLength;
                  v18 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
                  LODWORD(v23) = NameLength;
                  LODWORD(v22) = v26;
                  WPP_RECORDER_AND_TRACE_SF_dd(
                    WPP_GLOBAL_Control->Logger,
                    v16,
                    v30,
                    *(void **)(v18 + 20520),
                    4u,
                    1u,
                    0x10u,
                    &WPP_b554531fceee36eb2b750301196162e5_Traceguids,
                    v22,
                    v23);
                  v6 = v25;
                }
              }
            }
            GreDeleteFastMutex((char *)v10);
          }
          ++v6;
        }
      }
    }
    else
    {
      v15 = Win32AllocPoolZInitImpl(256LL, ResultLength, 2019914581LL);
      if ( v15 )
      {
        if ( ZwQueryValueKey(KeyHandle, a2, KeyValuePartialInformation, (PVOID)v15, ResultLength, &ResultLength) >= 0
          && *(_DWORD *)(v15 + 4) == 4 )
        {
          v5 = (unsigned __int8)(*(_BYTE *)(v15 + 12) - 1) <= 2u;
        }
        GreDeleteFastMutex((char *)v15);
      }
    }
    ZwClose(KeyHandle);
  }
  return v5;
}
