/*
 * XREFs of ?SortMonitorSetIdAndAppendHash@DpiPersistence@@YAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?AllocateMonitorSetIdFromAdapterSource@DpiPersistence@@YAJAEBU_LUID@@IPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??0CCD_SET_STRING_ID@@QEAA@AEBU_UNICODE_STRING@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_GCCD_SET_STRING_ID@@QEAAPEAXI@Z
 *     ?_CcdCreateKeyFromSetIdStr@CCD_SET_STRING_ID@@SAJPEAU_UNICODE_STRING@@AEBU_STRING@@@Z
 *     ?GetConnectedSetStr@CCD_SET_STRING_ID@@QEBAAEBU_STRING@@XZ
 *     ?RtlUnicodeStringCopy@@YAJPEAU_UNICODE_STRING@@PEBU1@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DpiPersistence::SortMonitorSetIdAndAppendHash(
        struct _UNICODE_STRING *this,
        struct _UNICODE_STRING *a2)
{
  CCD_SET_STRING_ID *v3; // rax
  CCD_SET_STRING_ID *v4; // rbx
  const struct _STRING *ConnectedSetStr; // rax
  int v6; // eax
  __int64 v7; // rdi
  ULONG v9; // r8d
  struct _UNICODE_STRING v10; // [rsp+50h] [rbp-18h] BYREF

  v10 = 0LL;
  v3 = (CCD_SET_STRING_ID *)operator new(0x38uLL, 0x63644356u, POOL_FLAG_PAGED);
  if ( v3 )
  {
    v4 = CCD_SET_STRING_ID::CCD_SET_STRING_ID(v3, (unsigned __int64)this);
  }
  else
  {
    v4 = 0LL;
  }
  ConnectedSetStr = CCD_SET_STRING_ID::GetConnectedSetStr(v4);
  v6 = CCD_SET_STRING_ID::_CcdCreateKeyFromSetIdStr(&v10, ConnectedSetStr);
  v7 = v6;
  if ( v6 >= 0 )
  {
    memset(this->Buffer, 0, this->MaximumLength);
    this->Length = 0;
    RtlUnicodeStringCopy(this, &v10, v9);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10.Buffer);
    v10 = 0LL;
    if ( v4 )
    {
      CCD_SET_STRING_ID::`scalar deleting destructor'(v4);
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 438;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"_CcdCreateKeyFromSetIdStr failed: (Status = 0x%I64x)",
      v7,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v7;
}
