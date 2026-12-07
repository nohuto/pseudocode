/*
 * XREFs of DpiIndirectFindDeviceFromInstanceId
 * Callers:
 *     DpiFdoStartAdapterThreadImpl
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     wcsncmp_0
 */

__int64 __fastcall DpiIndirectFindDeviceFromInstanceId(PCUNICODE_STRING String2, __int64 a2, _QWORD *a3)
{
  int Length; // r15d
  ULONG v6; // r15d
  char v7; // r14
  PVOID Data; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rsi
  __int64 *i; // rdi
  int v12; // ecx
  _DEVICE_OBJECT *v13; // rcx
  void *v15; // [rsp+40h] [rbp-79h] BYREF
  ULONG Type; // [rsp+48h] [rbp-71h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-6Dh] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-69h] BYREF
  void *v19; // [rsp+60h] [rbp-59h] BYREF
  wchar_t Str1[48]; // [rsp+70h] [rbp-49h] BYREF

  Length = String2->Length;
  RequiredSize = 0;
  v15 = 0LL;
  v6 = Length + 2;
  v7 = 0;
  Data = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'trpD');
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v15);
  v15 = Data;
  v19 = 0LL;
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v19);
  if ( Data )
  {
    AcquireMiniportListMutex();
    v10 = qword_14016CEC8;
    if ( *(_QWORD *)v10 != v10 )
    {
      do
      {
        if ( *(_BYTE *)(v10 + 134) )
        {
          KeWaitForSingleObject((PVOID)(v10 + 72), Executive, 0, 0, 0LL);
          for ( i = *(__int64 **)(v10 + 56); *i != *(_QWORD *)(v10 + 56); i = (__int64 *)*i )
          {
            if ( *((_DWORD *)i + 4) == 1953656900 && *((_DWORD *)i + 5) == 2 )
            {
              if ( (v12 = *((_DWORD *)i + 59), v12 == 2)
                || *((_DWORD *)i + 60) == 2 && ((v12 - 3) & 0xFFFFFFFC) == 0 && v12 != 4
                || v12 == 1 )
              {
                v13 = (_DEVICE_OBJECT *)i[19];
                Type = 0;
                if ( IoGetDevicePropertyData(v13, &DEVPKEY_Device_InstanceId, 0, 0, v6, Data, &RequiredSize, &Type) >= 0 )
                {
                  DestinationString = 0LL;
                  RtlInitUnicodeString(&DestinationString, (PCWSTR)Data);
                  if ( !*((_BYTE *)i + 1159)
                    || (wcscpy(Str1, L"SWD\\VirtualDisplayAdapter\\VirtualDisplayDevice_"),
                        DestinationString.Length >= 0x60u)
                    && !wcsncmp_0(Str1, DestinationString.Buffer, 0x2FuLL) )
                  {
                    if ( !RtlCompareUnicodeString(&DestinationString, String2, 1u) )
                    {
                      ObfReferenceObject((PVOID)i[3]);
                      v7 = 1;
                      *a3 = i[3];
                      break;
                    }
                  }
                  else
                  {
                    WdLogSingleEntry0(2LL);
                    WdLogGlobalForLineNumber = 444;
                  }
                }
              }
            }
          }
          KeReleaseMutex((PRKMUTEX)(v10 + 72), 0);
          if ( v7 )
          {
            break;
          }
        }
        v10 = *(_QWORD *)v10;
      }
      while ( *(_QWORD *)v10 != qword_14016CEC8 );
    }
    ReleaseMiniportListMutex();
    v9 = v7 == 0 ? 0xC0000225 : 0;
  }
  else
  {
    v9 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 375;
  }
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v15);
  return v9;
}
