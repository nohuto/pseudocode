/*
 * XREFs of EEL_DplStateChange_WriteEvent @ 0x140130204
 * Callers:
 *     EEL_EtwEventHandler @ 0x140280690 (EEL_EtwEventHandler.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x140039288 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EEL_LogInternalError @ 0x1401302CC (EEL_LogInternalError.c)
 */

NTSTATUS __fastcall EEL_DplStateChange_WriteEvent(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  const wchar_t *v4; // rdx
  const GUID *v5; // r9
  int v6; // [rsp+30h] [rbp-29h] BYREF
  int v7; // [rsp+34h] [rbp-25h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v10[16]; // [rsp+70h] [rbp+17h] BYREF
  int *v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  int *v13; // [rsp+90h] [rbp+37h]
  __int64 v14; // [rsp+98h] [rbp+3Fh]

  if ( (_DWORD)a1 == 1 )
  {
    v4 = L"Locked";
  }
  else
  {
    if ( (_DWORD)a1 )
      return EEL_LogInternalError(a1, a2, a3, 0LL);
    v4 = L"Unlocked";
  }
  if ( (unsigned int)dword_1400962F8 > 5 )
  {
    tlgCreate1Sz_wchar_t((__int64)v9, (const WCHAR *)v4);
    tlgCreate1Sz_wchar_t((__int64)v10, 0LL);
    v6 = (int)v5;
    v11 = &v6;
    v12 = 4LL;
    v13 = &v7;
    v7 = (int)v5;
    v14 = 4LL;
    return tlgWriteTransfer_EtwWriteTransfer(
             (__int64)&dword_1400962F8,
             byte_1400758A2,
             0LL,
             v5,
             6u,
             (PEVENT_DATA_DESCRIPTOR)v8);
  }
  return result;
}
