/*
 * XREFs of EEL_LogInternalError @ 0x1401302CC
 * Callers:
 *     EEL_DplStateChange_WriteEvent @ 0x140130204 (EEL_DplStateChange_WriteEvent.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS EEL_LogInternalError()
{
  ULONG v0; // r9d
  NTSTATUS result; // eax
  int v2; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v4; // [rsp+60h] [rbp-38h]
  int v5; // [rsp+68h] [rbp-30h]
  int v6; // [rsp+6Ch] [rbp-2Ch]
  __int64 v7; // [rsp+70h] [rbp-28h] BYREF

  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    v2 = -2147418113;
    v4 = &v2;
    v5 = 4;
    v6 = 0;
    tlgCreate1Sz_wchar_t((__int64)&v7, (const WCHAR *)L"Invalid value for Dpl State");
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_1400962F8,
             byte_140076607,
             0LL,
             0LL,
             v0,
             (PEVENT_DATA_DESCRIPTOR)v3);
  }
  return result;
}
