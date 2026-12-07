/*
 * XREFs of ?WriteDpiToHKLMRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 *     ?WriteDwordToParticularRegValue@DpiPersistence@@YAJAEBU_UNICODE_STRING@@00QEBGK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiPersistence::WriteDpiToHKLMRegistry(
        struct _LUID *this,
        const struct _LUID *a2,
        int a3,
        struct _UNICODE_STRING *a4)
{
  __int64 v5; // rdi
  const struct _UNICODE_STRING *v6; // r9
  int v7; // eax
  unsigned __int16 *v9; // [rsp+20h] [rbp-68h]
  struct _UNICODE_STRING v10; // [rsp+50h] [rbp-38h] BYREF
  UNICODE_STRING v11; // [rsp+60h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+70h] [rbp-18h] BYREF

  v10 = 0LL;
  LODWORD(v5) = DpiPersistence::AllocateMonitorSetIdFromAdapterSource(this, a2, &v10, a4);
  if ( (int)v5 >= 0 )
  {
    DestinationString = 0LL;
    v11 = 0LL;
    RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System");
    RtlInitUnicodeString(&v11, L"CurrentControlSet\\Control\\GraphicsDrivers\\ScaleFactors");
    LODWORD(v9) = a3;
    v7 = DpiPersistence::WriteDwordToParticularRegValue(&DestinationString, &v11, &v10, v6, v9);
    v5 = v7;
    if ( v7 < 0 )
    {
      WdLogSingleEntry1(2LL, v7);
      WdLogGlobalForLineNumber = 709;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to write DPI value to HKLM. (Status = 0x%I64x)",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10.Buffer);
  return (unsigned int)v5;
}
