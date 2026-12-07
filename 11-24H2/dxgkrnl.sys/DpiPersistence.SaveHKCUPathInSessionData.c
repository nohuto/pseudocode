/*
 * XREFs of ?SaveHKCUPathInSessionData@DpiPersistence@@YAJXZ
 * Callers:
 *     DxgkInitializeDpi
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     DxgkLogInternalTriageEvent
 */

NTSTATUS __fastcall DpiPersistence::SaveHKCUPathInSessionData(DpiPersistence *this)
{
  DXGGLOBAL *Global; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGSESSIONDATA *SessionData; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int CurrentProcessSessionId; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // eax
  NTSTATUS result; // eax
  void *v14; // rcx
  struct _UNICODE_STRING *UserRegistryPath; // rax
  ULONG v16; // r8d
  __int64 v17; // rdi
  __int64 v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int64 v20; // [rsp+28h] [rbp-40h]
  __int64 v21; // [rsp+28h] [rbp-40h]
  UNICODE_STRING KeyPath; // [rsp+50h] [rbp-18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    KeyPath = 0LL;
    result = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( result >= 0 )
    {
      v14 = (void *)*((_QWORD *)SessionData + 2343);
      if ( v14 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
        *((_DWORD *)SessionData + 4684) = 0;
        *((_QWORD *)SessionData + 2343) = 0LL;
      }
      UserRegistryPath = DXGSESSIONDATA::GetUserRegistryPath(SessionData, KeyPath.MaximumLength);
      v17 = (int)RtlUnicodeStringCopy(UserRegistryPath, &KeyPath, v16);
      RtlFreeUnicodeString(&KeyPath);
      if ( (int)v17 < 0 )
      {
        WdLogSingleEntry1(2LL, v17);
        WdLogGlobalForLineNumber = 497;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"RtlFreeUnicodeString failed: (Status = 0x%I64x)",
          v17,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      return v17;
    }
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v3, v2, v5, v6, v18, v20);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 471;
    v12 = PsGetCurrentProcessSessionId(v9, v8, v10, v11, v19, v21);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
      v12,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return STATUS_INVALID_PARAMETER;
  }
  return result;
}
