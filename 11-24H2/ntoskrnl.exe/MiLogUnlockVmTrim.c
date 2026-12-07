/*
 * XREFs of MiLogUnlockVmTrim
 * Callers:
 *     NtUnlockVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiFillLogProcessInfo
 */

void __fastcall MiLogUnlockVmTrim(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  __int64 v6; // r10
  char v7; // al
  __int64 v8; // r10
  ULONG v9; // r9d
  __int64 v10; // r11
  __int64 v11; // r8
  int v12; // [rsp+20h] [rbp-E0h]
  int v13; // [rsp+28h] [rbp-D8h]
  char v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+44h] [rbp-BCh] BYREF
  const CHAR *v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp-90h] BYREF
  char *v22; // [rsp+90h] [rbp-70h]
  int v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+9Ch] [rbp-64h]
  _BYTE v25[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v26; // [rsp+B0h] [rbp-50h]
  ULONG v27; // [rsp+B8h] [rbp-48h]
  int v28; // [rsp+BCh] [rbp-44h]
  __int64 *v29; // [rsp+C0h] [rbp-40h]
  ULONG v30; // [rsp+C8h] [rbp-38h]
  int v31; // [rsp+CCh] [rbp-34h]
  __int64 *v32; // [rsp+D0h] [rbp-30h]
  ULONG v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+DCh] [rbp-24h]
  __int64 *v35; // [rsp+E0h] [rbp-20h]
  ULONG v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  const CHAR **v38; // [rsp+F0h] [rbp-10h]
  ULONG v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]

  v15 = 0;
  v16 = 0LL;
  if ( *(_QWORD *)&qword_140E37698 )
  {
    MiFillLogProcessInfo(a1, &v15, &v16);
    if ( **(_DWORD **)&qword_140E37698 > 5u && tlgKeywordOn(*(__int64 *)&qword_140E37698, 1LL) )
    {
      v7 = *(_DWORD *)(v6 + 184) & 0xF;
      v24 = 0;
      v14 = v7;
      v22 = &v14;
      v23 = v5;
      tlgCreate1Sz_char((__int64)v25, v16);
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v40 = 0;
      v26 = &v17;
      v29 = &v18;
      v32 = &v19;
      v35 = &v20;
      LODWORD(v16) = *(unsigned __int16 *)(v8 + 174);
      v17 = v15;
      v38 = &v16;
      v27 = v9 + 3;
      v30 = v9 + 7;
      v33 = v9 + 7;
      v36 = v9 + 7;
      v39 = v9 + 3;
      v18 = a2;
      v19 = a3;
      v20 = v10;
      tlgWriteEx_EtwWriteEx(v11, (unsigned __int8 *)&byte_140059635, v11, v9, v12, v13, 9u, &v21);
    }
  }
}
