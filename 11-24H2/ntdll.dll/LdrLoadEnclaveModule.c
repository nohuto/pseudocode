/*
 * XREFs of LdrLoadEnclaveModule
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     LdrpAllocatePlaceHolder
 *     LdrpCleanupEnclaveLoadState
 *     LdrpInitializeDllPath
 *     LdrpLoadEnclaveModule
 *     LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry
 *     LdrpObtainLockedEnclave
 *     LdrpPreprocessDllName
 *     LdrpReleaseDllPath
 *     LdrpUnlockAndDereferenceEnclave
 *     memset$thunk$772440563353939046
 *     RtlEqualUnicodeString
 *     RtlGetImageEnclaveConfig
 */

NTSTATUS LdrLoadEnclaveModule(PVOID BaseAddress, PCWSTR DllPath, PCUNICODE_STRING DllName)
{
  char v6; // di
  __int64 *v7; // rax
  __int64 *v8; // rsi
  int PlaceHolder; // ebx
  _QWORD *v11; // r14
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  _QWORD *i; // r15
  __int64 v15; // rdx
  int v16; // [rsp+40h] [rbp-C0h] BYREF
  int v17; // [rsp+44h] [rbp-BCh] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-B8h] BYREF
  char v19[80]; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING String1; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v21; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[128]; // [rsp+1B0h] [rbp+B0h] BYREF

  memset_thunk_772440563353939046(v19, 0, 0x50uLL);
  memset_thunk_772440563353939046(v22, 0, 0x80uLL);
  v6 = 0;
  v17 = 0;
  memset_thunk_772440563353939046(&String1, 0, 0x110uLL);
  v7 = LdrpObtainLockedEnclave((unsigned __int64)BaseAddress, 1);
  v8 = v7;
  if ( !v7 )
  {
    return STATUS_MEMORY_NOT_ALLOCATED;
  }
  if ( *((_DWORD *)v7 + 14) == 16 )
  {
    LdrpInitializeDllPath(DllName->Buffer, (__int64)DllPath, (__int64)v22);
    if ( v8[11] || (v11 = v8 + 12, (_QWORD *)*v11 != v11) )
    {
      PlaceHolder = -1073741800;
    }
    else
    {
      *(_DWORD *)&String1.Length = 0x1000000;
      String1.Buffer = (wchar_t *)&v21;
      v21 = 0;
      v16 = 0x800000;
      PlaceHolder = LdrpPreprocessDllName((UNICODE_STRING *)DllName, &String1, 0LL, &v16);
      if ( PlaceHolder >= 0 )
      {
        v18 = 0LL;
        PlaceHolder = LdrpAllocatePlaceHolder(
                        (const void **)&String1,
                        (__int64)v22,
                        v16,
                        7,
                        0LL,
                        (__int64)&v18,
                        (__int64)&v17);
        if ( PlaceHolder >= 0 )
        {
          v12 = v18;
          *(_QWORD *)(v18[22] + 176LL) = v8;
          v13 = (_QWORD *)v8[13];
          if ( (_QWORD *)*v13 != v11 )
          {
            __fastfail(3u);
          }
          *v12 = v11;
          v12[1] = v13;
          *v13 = v12;
          v8[13] = (__int64)v12;
          if ( RtlEqualUnicodeString(&String1, &String2, 1u) )
          {
            v8[15] = (__int64)v12;
          }
          else if ( RtlEqualUnicodeString(&String1, &stru_180178000, 1u) )
          {
            v8[16] = (__int64)v12;
          }
          for ( i = (_QWORD *)*v11; i != v11; i = (_QWORD *)*i )
          {
            PlaceHolder = LdrpLoadEnclaveModule((unsigned __int16 *)i[22]);
            if ( PlaceHolder < 0 )
            {
              goto LABEL_22;
            }
          }
          PlaceHolder = RtlGetImageEnclaveConfig(*(char **)(v8[14] + 48), v19);
          if ( PlaceHolder >= 0 )
          {
            PlaceHolder = v17;
            v6 = (v19[8] & 2) != 0;
          }
        }
      }
    }
  }
  else
  {
    PlaceHolder = -1073741664;
  }
LABEL_22:
  LdrpCleanupEnclaveLoadState((__int64)v8, PlaceHolder);
  LdrpUnlockAndDereferenceEnclave((__int64)v8);
  LdrpReleaseDllPath((__int64)v22, v15);
  LdrpLogVsmEnclaveLdrLoadEnclaveModuleTelemetry(PlaceHolder, v6);
  return PlaceHolder;
}
