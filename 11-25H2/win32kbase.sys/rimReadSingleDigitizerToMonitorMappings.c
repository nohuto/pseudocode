/*
 * XREFs of rimReadSingleDigitizerToMonitorMappings
 * Callers:
 *     RIMReadDigitizerToMonitorMappings
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset
 *     wcsncpycch
 *     wcsstr
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall rimReadSingleDigitizerToMonitorMappings(
        const UNICODE_STRING *a1,
        void *a2,
        unsigned int a3,
        __int64 a4,
        char *KeyValueInformation,
        __int64 a6,
        unsigned __int16 *a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  wchar_t *v14; // rax
  _UNKNOWN **v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // di
  char v21; // si
  void *v22; // r9
  char v23; // di
  char v24; // si
  void *v25; // r9
  char v26; // di
  char v27; // si
  void *v28; // r9
  char v29; // di
  char v30; // si
  void *v31; // r9
  ULONG Length; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SourceString[256]; // [rsp+60h] [rbp-A0h] BYREF

  Length = 524;
  memset(SourceString, 0, sizeof(SourceString));
  DestinationString = 0LL;
  memset(KeyValueInformation, 0, 0x20CuLL);
  if ( (int)RtlStringCchPrintfW(SourceString, 256LL, L"%d-", a3) < 0 )
  {
    v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v15 = &WPP_RECORDER_INITIALIZED;
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v10, v11) + 20520);
      LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_(
                       WPP_GLOBAL_Control->Logger,
                       v29,
                       v30,
                       v31,
                       3u,
                       1u,
                       0xFu,
                       &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
    }
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    DestinationString.MaximumLength = 512;
    if ( RtlAppendUnicodeStringToString(&DestinationString, a1 + 12) < 0 )
    {
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v15 = &WPP_RECORDER_INITIALIZED;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13) + 20520);
        LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_(
                         WPP_GLOBAL_Control->Logger,
                         v26,
                         v27,
                         v28,
                         3u,
                         1u,
                         0xEu,
                         &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
      }
    }
    else
    {
      v14 = wcsstr(DestinationString.Buffer, L"?");
      if ( v14 )
      {
        wcsncpycch(v14, (__int64)L"\\", 1);
      }
      LODWORD(v15) = ZwQueryValueKey(
                       a2,
                       &DestinationString,
                       KeyValuePartialInformation,
                       KeyValueInformation,
                       Length,
                       &Length);
      if ( (int)v15 >= 0 )
      {
        if ( *((_DWORD *)KeyValueInformation + 1) == 1 && Length <= 0x200 )
        {
          LODWORD(v15) = RtlStringCchCopyW((char *)a7, 128LL, KeyValueInformation + 12);
          if ( (int)v15 < 0 )
          {
            v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v15 = &WPP_RECORDER_INITIALIZED;
            v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v22 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19) + 20520);
              LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_(
                               WPP_GLOBAL_Control->Logger,
                               v20,
                               v21,
                               v22,
                               3u,
                               1u,
                               0xCu,
                               &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
            }
          }
        }
        else
        {
          v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v15 = &WPP_RECORDER_INITIALIZED;
          v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v25 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v16, v17) + 20520);
            LODWORD(v15) = WPP_RECORDER_AND_TRACE_SF_(
                             WPP_GLOBAL_Control->Logger,
                             v23,
                             v24,
                             v25,
                             3u,
                             1u,
                             0xDu,
                             &WPP_3013c9feaa54344176ed1677cf3da11c_Traceguids);
          }
        }
      }
    }
  }
  return (int)v15;
}
