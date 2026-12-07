/*
 * XREFs of ?_CancelSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

void __fastcall CServiceModule::_CancelSecureTeardown(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v3; // rbx
  __int64 v4; // [rsp+30h] [rbp-68h] BYREF
  ULONGLONG v5; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v7; // [rsp+60h] [rbp-38h]
  __int64 v8; // [rsp+68h] [rbp-30h]
  ULONGLONG *v9; // [rsp+70h] [rbp-28h]
  __int64 v10; // [rsp+78h] [rbp-20h]

  if ( *((_BYTE *)a2 + 24) )
  {
    *((_BYTE *)a2 + 24) = 0;
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      v3 = *((_QWORD *)a2 + 4);
      v10 = 8LL;
      v8 = 4LL;
      v5 = GetTickCount64() - v3;
      LODWORD(v4) = *((_DWORD *)a2 + 3);
      v9 = &v5;
      v7 = &v4;
      tlgWriteTransfer_EtwEventWriteTransfer((__int64)&dword_1800491A8, byte_18004099F, 0LL, 0LL, 4u, &v6, v4, v5);
    }
  }
}
