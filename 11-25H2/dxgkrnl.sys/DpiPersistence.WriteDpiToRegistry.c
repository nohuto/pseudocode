/*
 * XREFs of ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 * Callers:
 *     ?DrtTestUpdateRegistryForNewOverride@@YAJU_LUID@@IH@Z
 *     DxgkUpdateDpiInfoForNewOverride
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetUserRegistryPath@DXGSESSIONDATA@@QEAAPEAU_UNICODE_STRING@@G@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::WriteDpiToRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v5; // rdi
  const struct _UNICODE_STRING *v6; // r9
  int v7; // eax
  DXGGLOBAL *Global; // rax
  DXGSESSIONDATA *SessionData; // rax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v11; // eax
  const struct _UNICODE_STRING *v12; // r9
  int v13; // eax
  unsigned __int16 *v15; // [rsp+28h] [rbp-29h]
  unsigned __int16 *v16; // [rsp+28h] [rbp-29h]
  struct _UNICODE_STRING v17; // [rsp+58h] [rbp+7h] BYREF
  __m128i v18; // [rsp+68h] [rbp+17h] BYREF
  UNICODE_STRING v19; // [rsp+78h] [rbp+27h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp+37h] BYREF
  UNICODE_STRING v21; // [rsp+98h] [rbp+47h] BYREF

  v17 = 0LL;
  LODWORD(v5) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v17, a4);
  if ( (int)v5 >= 0 )
  {
    DestinationString = 0LL;
    v19 = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&v19, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(v15) = a3;
    v7 = DpiPersistence::WriteDwordToParticularRegValue(&DestinationString, &v19, &v17, v6, v15);
    v5 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 746;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to write DPI value to HKLM. Writing to HKCU anyway. (Status = 0x%I64x)",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    Global = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(Global);
    if ( SessionData )
    {
      v18 = 0LL;
      v21 = 0LL;
      v18 = *(__m128i *)DXGSESSIONDATA::GetUserRegistryPath(SessionData, 0);
      if ( _mm_srli_si128(v18, 8).m128i_u64[0] )
      {
        RtlInitUnicodeString(&v21, L"Control Panel\\Desktop\\PerMonitorSettings\\");
        LODWORD(v16) = a3;
        v13 = DpiPersistence::WriteDwordToParticularRegValue((UNICODE_STRING *)&v18, &v21, &v17, v12, v16);
        v5 = v13;
        if ( v13 < 0 )
        {
          WdLogSingleEntry1(2LL, v13);
          WdLogGlobalForLineNumber = 781;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to write DPI value to HKCU. (Status = 0x%I64x)",
            v5,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        if ( v18.m128i_i16[0] )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 771;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"HKCURootName.Length == 0",
            771LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 772;
      }
    }
    else
    {
      CurrentProcessSessionId = PsGetCurrentProcessSessionId();
      LODWORD(v5) = -1073741811;
      WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
      WdLogGlobalForLineNumber = 759;
      v11 = PsGetCurrentProcessSessionId();
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
        v11,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v17.Buffer);
  return (unsigned int)v5;
}
