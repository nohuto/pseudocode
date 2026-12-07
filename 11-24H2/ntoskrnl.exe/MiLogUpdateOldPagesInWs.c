/*
 * XREFs of MiLogUpdateOldPagesInWs
 * Callers:
 *     MmUpdateOldWorkingSetPages
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     MiFillLogProcessInfo
 */

char __fastcall MiLogUpdateOldPagesInWs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  _UNKNOWN **v7; // rax
  __int64 v10; // rdx
  __int64 v11; // r10
  char v12; // al
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r8
  ULONG v16; // r9d
  int v18; // [rsp+28h] [rbp-E0h]
  int v19; // [rsp+30h] [rbp-D8h]
  char v20; // [rsp+48h] [rbp-C0h] BYREF
  int v21; // [rsp+4Ch] [rbp-BCh] BYREF
  const CHAR *v22; // [rsp+50h] [rbp-B8h] BYREF
  int v23; // [rsp+58h] [rbp-B0h] BYREF
  int v24; // [rsp+5Ch] [rbp-ACh] BYREF
  int v25; // [rsp+60h] [rbp-A8h] BYREF
  int v26; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+88h] [rbp-80h] BYREF
  char *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  _BYTE v33[16]; // [rsp+B8h] [rbp-50h] BYREF
  int *v34; // [rsp+C8h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-38h]
  __int64 *v36; // [rsp+D8h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-28h]
  __int64 *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  int *v44; // [rsp+118h] [rbp+10h]
  __int64 v45; // [rsp+120h] [rbp+18h]
  int *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  __int64 v48; // [rsp+138h] [rbp+30h]
  __int64 v49; // [rsp+140h] [rbp+38h]
  const CHAR **v50; // [rsp+148h] [rbp+40h]
  __int64 v51; // [rsp+150h] [rbp+48h]
  _UNKNOWN *retaddr; // [rsp+170h] [rbp+68h] BYREF

  v7 = &retaddr;
  v21 = 0;
  v22 = 0LL;
  if ( *(_QWORD *)&qword_140E37698 )
  {
    LOBYTE(v7) = MiFillLogProcessInfo(a1, &v21, &v22);
    if ( **(_DWORD **)&qword_140E37698 > 5u )
    {
      LOBYTE(v7) = tlgKeywordOn(*(__int64 *)&qword_140E37698, 1LL);
      if ( (_BYTE)v7 )
      {
        v12 = *(_DWORD *)(v11 + 184) & 0xF;
        v32 = v10;
        v20 = v12;
        v31 = &v20;
        tlgCreate1Sz_char((__int64)v33, v22);
        v34 = &v23;
        v23 = v21;
        v36 = &v27;
        v35 = 4LL;
        v38 = &v28;
        v40 = &v29;
        v24 = a5;
        v42 = &v24;
        v25 = a6;
        v44 = &v25;
        v26 = a7;
        v46 = &v26;
        v48 = v13 + 40;
        LODWORD(v22) = *(unsigned __int16 *)(v13 + 174);
        v50 = &v22;
        v27 = v14;
        v37 = 8LL;
        v28 = a2;
        v39 = 8LL;
        v29 = a3;
        v41 = 8LL;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 64LL;
        v51 = 4LL;
        LOBYTE(v7) = tlgWriteEx_EtwWriteEx(v15, (unsigned __int8 *)&word_14005819E, v15, v16, v18, v19, 0xDu, &v30);
      }
    }
  }
  return (char)v7;
}
