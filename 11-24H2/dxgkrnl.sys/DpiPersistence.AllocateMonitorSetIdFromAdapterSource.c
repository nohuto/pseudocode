/*
 * XREFs of ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ReadDpiFromRegistry@DpiPersistence@@YAJAEBU_LUID@@IHPEAK@Z
 *     ?WriteDpiToHKLMRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CreateMonitorSetId@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@PEA_N@Z
 *     ?SortMonitorSetIdAndAppendHash@DpiPersistence@@YAJPEAU_UNICODE_STRING@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::AllocateMonitorSetIdFromAdapterSource(
        struct _LUID *this,
        const struct _LUID *a2,
        struct _UNICODE_STRING *a3,
        struct _UNICODE_STRING *a4)
{
  unsigned int v5; // edi
  wchar_t *v7; // rax
  int v8; // eax
  struct _UNICODE_STRING *v9; // rdx
  __int64 v10; // rdi
  int appended; // eax
  struct _UNICODE_STRING v13; // [rsp+80h] [rbp+18h] BYREF

  v5 = (unsigned int)a2;
  a3->Length = 0;
  v7 = (wchar_t *)operator new[](0x8002uLL, 0x63644356u, POOL_FLAG_PAGED);
  a3->Buffer = v7;
  if ( v7 )
  {
    a3->MaximumLength = -32766;
    LOBYTE(v13.Length) = 0;
    v8 = DpiPersistence::CreateMonitorSetId(this, (const struct _LUID *)v5, (__int64)a3, &v13);
    v10 = v8;
    if ( !LOBYTE(v13.Length) )
    {
      if ( v8 < 0 )
      {
        WdLogSingleEntry1(2LL, v8);
        WdLogGlobalForLineNumber = 546;
      }
      else
      {
        appended = DpiPersistence::SortMonitorSetIdAndAppendHash(a3, v9);
        v10 = appended;
        if ( appended >= 0 )
        {
          return (unsigned int)v10;
        }
        WdLogSingleEntry1(2LL, appended);
        WdLogGlobalForLineNumber = 556;
      }
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Unable to get Monitor ID String to write to registry (Status = 0x%I64x)",
        v10,
        0LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v10;
    }
    return 3221225659LL;
  }
  else
  {
    WdLogSingleEntry1(6LL, 32770LL);
    WdLogGlobalForLineNumber = 528;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create o_pMonitorSetId->Buffer of size 0x%I64x",
      32770LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
