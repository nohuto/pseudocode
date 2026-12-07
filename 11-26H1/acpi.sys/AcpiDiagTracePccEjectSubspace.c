/*
 * XREFs of AcpiDiagTracePccEjectSubspace
 * Callers:
 *     AcpiPccEjectInterface
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall AcpiDiagTracePccEjectSubspace(int a1, char a2, int a3, int a4, int a5)
{
  _UNKNOWN **v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  char v8; // r10
  int v9; // r11d
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  int v12; // [rsp+3Ch] [rbp-CCh] BYREF
  int v13; // [rsp+40h] [rbp-C8h] BYREF
  int v14; // [rsp+44h] [rbp-C4h] BYREF
  int v15; // [rsp+48h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-B0h] BYREF
  char *v17; // [rsp+68h] [rbp-A0h]
  __int64 v18; // [rsp+70h] [rbp-98h]
  int *v19; // [rsp+78h] [rbp-90h]
  __int64 v20; // [rsp+80h] [rbp-88h]
  int *v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-78h]
  int *v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+A8h] [rbp-60h] BYREF
  int *v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D0h] [rbp-38h]
  int *v28; // [rsp+D8h] [rbp-30h]
  __int64 v29; // [rsp+E0h] [rbp-28h]
  int *v30; // [rsp+E8h] [rbp-20h]
  __int64 v31; // [rsp+F0h] [rbp-18h]
  int *v32; // [rsp+F8h] [rbp-10h]
  __int64 v33; // [rsp+100h] [rbp-8h]
  int *v34; // [rsp+108h] [rbp+0h]
  __int64 v35; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h] BYREF
  int v37; // [rsp+148h] [rbp+40h] BYREF
  char v38; // [rsp+150h] [rbp+48h] BYREF
  int v39; // [rsp+158h] [rbp+50h] BYREF
  int v40; // [rsp+160h] [rbp+58h] BYREF

  v5 = &retaddr;
  v40 = a4;
  v39 = a3;
  v38 = a2;
  v37 = a1;
  if ( (unsigned int)dword_140089310 > 5 )
  {
    LOBYTE(v5) = tlgKeywordOn((__int64)&dword_140089310, 0x400000000000LL);
    if ( (_BYTE)v5 )
    {
      v12 = v9;
      v26 = &v12;
      v27 = 4LL;
      v28 = &v11;
      LOBYTE(v11) = v8;
      v30 = &v13;
      v32 = &v14;
      v15 = a5;
      v34 = &v15;
      v29 = 1LL;
      v13 = v6;
      v31 = 4LL;
      v14 = v7;
      v33 = 4LL;
      v35 = 4LL;
      LOBYTE(v5) = tlgWriteTransfer_EtwWriteTransfer(
                     (__int64)&dword_140089310,
                     (unsigned __int8 *)dword_14007B1C8,
                     v6,
                     v7,
                     7u,
                     &v25);
    }
  }
  if ( AcpiDiagHandle )
  {
    LOBYTE(v5) = EtwEventEnabled(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_EJECT_SUBSPACE);
    if ( (_BYTE)v5 )
    {
      UserData.Ptr = (unsigned __int64)&v37;
      *(_QWORD *)&UserData.Size = 4LL;
      v17 = &v38;
      v18 = 1LL;
      v19 = &v39;
      v20 = 4LL;
      v21 = &v40;
      v23 = &a5;
      v22 = 4LL;
      v24 = 4LL;
      LOBYTE(v5) = EtwWrite(AcpiDiagHandle, &ACPI_ETW_EVENT_PCC_EJECT_SUBSPACE, 0LL, 5u, &UserData);
    }
  }
  return (char)v5;
}
