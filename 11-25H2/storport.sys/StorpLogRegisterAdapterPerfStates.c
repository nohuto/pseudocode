/*
 * XREFs of StorpLogRegisterAdapterPerfStates
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall StorpLogRegisterAdapterPerfStates(__int64 a1, __int64 a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // rdi
  void *v7; // r10
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v14; // r11
  __int64 v15; // rax
  __int64 v16; // rax
  char v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+88h] [rbp-80h]
  int v27; // [rsp+90h] [rbp-78h]
  int v28; // [rsp+94h] [rbp-74h]
  char *v29; // [rsp+98h] [rbp-70h]
  int v30; // [rsp+A0h] [rbp-68h]
  int v31; // [rsp+A4h] [rbp-64h]
  __int64 *v32; // [rsp+A8h] [rbp-60h]
  int v33; // [rsp+B0h] [rbp-58h]
  int v34; // [rsp+B4h] [rbp-54h]
  int *v35; // [rsp+B8h] [rbp-50h]
  int v36; // [rsp+C0h] [rbp-48h]
  int v37; // [rsp+C4h] [rbp-44h]
  __int64 *v38; // [rsp+C8h] [rbp-40h]
  int v39; // [rsp+D0h] [rbp-38h]
  int v40; // [rsp+D4h] [rbp-34h]
  __int64 *v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  __int64 *v44; // [rsp+E8h] [rbp-20h]
  int v45; // [rsp+F0h] [rbp-18h]
  int v46; // [rsp+F4h] [rbp-14h]
  __int64 *v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+100h] [rbp-8h]
  int v49; // [rsp+104h] [rbp-4h]
  _UNKNOWN *retaddr; // [rsp+120h] [rbp+18h] BYREF

  v3 = &retaddr;
  v4 = *(_QWORD *)(a1 + 4960);
  v5 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v9 = a1;
  if ( *(_BYTE *)(v4 + 28) )
  {
    v3 = (_UNKNOWN **)(a2 + 24);
    v10 = *(unsigned __int8 *)(v4 + 28);
    do
    {
      a1 = *((unsigned int *)v3 - 1);
      if ( (_DWORD)a1 )
      {
        if ( (_DWORD)a1 == 1 && !v7 )
        {
          v6 = (__int64)*v3;
          v7 = v3[1];
        }
      }
      else if ( *((_DWORD *)v3 - 2) == 3 && !(_DWORD)v5 )
      {
        v5 = *(unsigned int *)v3;
      }
      v3 += 5;
      --v10;
    }
    while ( v10 );
  }
  if ( (unsigned int)dword_140175178 > 5 )
  {
    LOBYTE(v3) = tlgKeywordOn(a1, 0x400000000000LL, a3, v5);
    if ( (_BYTE)v3 )
    {
      v28 = 0;
      v31 = 0;
      v34 = 0;
      v37 = 0;
      v26 = v9 + 5064;
      v29 = &v18;
      v20 = *(_QWORD *)(a2 + 8);
      v32 = &v20;
      v35 = &v19;
      v27 = 16;
      v18 = v14;
      v30 = 1;
      v33 = 8;
      v19 = v12;
      v36 = 4;
      v15 = *(_QWORD *)(v4 + 32);
      v40 = 0;
      v21 = v15;
      v38 = &v21;
      v39 = 8;
      v16 = *(_QWORD *)(v4 + 40);
      v43 = 0;
      v46 = 0;
      v49 = 0;
      v22 = v16;
      v41 = &v22;
      v44 = &v23;
      v47 = &v24;
      v42 = 8;
      v23 = v6;
      v45 = 8;
      v24 = v13;
      v48 = 8;
      LOBYTE(v3) = tlgWriteTransfer_EtwWriteTransfer(8LL, (unsigned __int8 *)dword_1401647F5, v11, v12, 0xAu, &v25);
    }
  }
  return (char)v3;
}
