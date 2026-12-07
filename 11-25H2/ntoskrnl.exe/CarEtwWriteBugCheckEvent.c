/*
 * XREFs of CarEtwWriteBugCheckEvent
 * Callers:
 *     CarHandleEtwEvent
 *     CarWriteEarlyRuleViolationEvents
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0dszud_EtwWriteTransfer
 *     VfUtilGetDriverFullName
 */

__int64 __fastcall CarEtwWriteBugCheckEvent(
        unsigned __int64 a1,
        const wchar_t *a2,
        int a3,
        const CHAR *a4,
        char a5,
        int a6)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  const wchar_t *DriverFullName; // rdi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r9
  char v17; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  char v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  int *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  char *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  char v29[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v30[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  int *v33; // [rsp+E0h] [rbp-20h]
  __int64 v34; // [rsp+E8h] [rbp-18h]

  v9 = 0;
  DriverFullName = (const wchar_t *)VfUtilGetDriverFullName(a1);
  if ( !DriverFullName )
  {
    DriverFullName = a2;
  }
  LOBYTE(v14) = 4;
  if ( (unsigned int)dword_140E090F0 > 5 && tlgKeywordOn((__int64)&dword_140E090F0, 0x800000000000LL) )
  {
    v18 = 0;
    v23 = &v18;
    v19 = CarTipTag;
    v25 = &v19;
    v27 = &v17;
    v24 = v14;
    v26 = v14;
    v17 = a5;
    v28 = 1LL;
    tlgCreate1Sz_wchar_t((__int64)v29, a2);
    tlgCreate1Sz_char((__int64)v30, a4);
    v32 = v15;
    v31 = &v20;
    v34 = v15;
    v33 = &v21;
    v20 = a3;
    v21 = a6;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E090F0, byte_1400536C0, 0LL, 0LL, 9, v22);
    LOBYTE(v14) = 4;
  }
  if ( ((unsigned __int8)v14 & (unsigned __int8)Microsoft_Windows_Kernel_XDVEnableBits) != 0 )
  {
    return (unsigned int)McTemplateK0dszud_EtwWriteTransfer(v11, v10, v13, a3, a4, DriverFullName, a5, a6);
  }
  return v9;
}
