/*
 * XREFs of ?_CancelSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@@Z @ 0x180027254
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x1800285C8 (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x180001150 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 */

void __fastcall CServiceModule::_CancelSecureTeardown(CServiceModule *this, struct CPenSession *a2)
{
  __int64 v3; // rbx
  int v4; // [rsp+30h] [rbp-68h] BYREF
  ULONGLONG v5; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v7; // [rsp+60h] [rbp-38h]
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
      v4 = *((_DWORD *)a2 + 3);
      v9 = &v5;
      v7 = &v4;
      tlgWriteTransfer_EtwEventWriteTransfer(
        (__int64)&dword_1800491A8,
        byte_18004099F,
        0LL,
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
}
