/*
 * XREFs of EEL_DplStateChange_WriteEvent
 * Callers:
 *     EEL_EtwEventHandler
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_LogInternalError
 */

NTSTATUS __fastcall EEL_DplStateChange_WriteEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  const WCHAR *v4; // rdx
  const GUID *v5; // r9
  _QWORD v6[2]; // [rsp+30h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v9[16]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  char *v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  if ( (_DWORD)a1 == 1 )
  {
    v4 = L"Locked";
  }
  else
  {
    if ( (_DWORD)a1 )
    {
      return EEL_LogInternalError(a1, a2, a3, 0LL);
    }
    v4 = L"Unlocked";
  }
  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    tlgCreate1Sz_wchar_t((__int64)v8, v4);
    tlgCreate1Sz_wchar_t((__int64)v9, 0LL);
    LODWORD(v6[0]) = (_DWORD)v5;
    v10 = v6;
    v11 = 4LL;
    v12 = (char *)v6 + 4;
    HIDWORD(v6[0]) = (_DWORD)v5;
    v13 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400962F8, byte_1400758A2, 0LL, v5, 6u, &v7, v6[0]);
  }
  return result;
}
