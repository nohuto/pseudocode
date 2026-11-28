/*
 * XREFs of LedbatRttSample @ 0x1400B4E70
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400B28B0 (TcpDequeueTcbSend.c)
 * Callees:
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x1400AE09C (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall LedbatRttSample(__int16 *a1, unsigned int a2)
{
  __int16 v2; // bx
  unsigned __int64 v3; // r11
  __int64 v4; // r10
  unsigned int v5; // r9d
  __int64 v6; // rax
  unsigned __int8 v7; // dl
  __int64 v8; // rax
  __int16 v9; // r9
  unsigned __int64 v10; // rdx
  __int64 v12; // r10
  __int64 v13; // r8
  int v14; // r11d
  int v15; // r8d
  int v16; // eax
  __int64 v17; // r11
  unsigned int v18; // r8d
  char v19; // si
  int v20; // edi
  char v21; // dl
  unsigned __int8 v22; // r8
  unsigned __int8 v23; // dl
  char v24; // bp
  unsigned __int8 v25; // di
  __int16 v26; // si
  unsigned __int8 v27; // r10
  unsigned __int8 v28; // dl
  __int16 v29; // r8
  GUID v30; // [rsp+60h] [rbp-38h] BYREF

  v2 = a1[2];
  v3 = MEMORY[0xFFFFF78000000008];
  v4 = MEMORY[0xFFFFF78000000008] >> 28;
  v5 = a2 / 0x3E8;
  if ( a2 / 0x3E8 >= 0x7FFF )
  {
    LOWORD(v5) = 0x7FFF;
  }
  else if ( v5 <= 1 )
  {
    LOWORD(v5) = 1;
  }
  v6 = *((_QWORD *)a1 + 4);
  if ( v6 != v4 )
  {
    v19 = 0;
    v20 = v4 - v6;
    if ( (unsigned int)(v4 - v6) < 8 )
    {
      if ( !v20 )
      {
        *((_QWORD *)a1 + 4) = v4;
        goto LABEL_6;
      }
    }
    else
    {
      v20 = 8;
    }
    do
    {
      v21 = *((_BYTE *)a1 + 13);
      v22 = v21 + 1;
      v23 = v21 ^ (v21 ^ (v21 + 1)) & 7;
      *((_BYTE *)a1 + 13) = v23;
      if ( ((v22 ^ (v23 >> 3)) & 7) == 0 )
        v19 = 1;
      a1[(v23 & 7) + 20] = 0x7FFF;
      --v20;
    }
    while ( v20 );
    *((_QWORD *)a1 + 4) = v4;
    if ( v19 )
    {
      v24 = *((_BYTE *)a1 + 13);
      v25 = v24 & 7;
      v26 = a1[(v24 & 7) + 20];
      v27 = ((v24 & 7) - 1) & 7;
      if ( v27 != (v24 & 7) )
      {
        do
        {
          v28 = v27;
          v29 = a1[v27 + 20];
          if ( v29 >= v26 )
            v28 = v25;
          v27 = (v27 - 1) & 7;
          v25 = v28;
          if ( v29 >= v26 )
            v29 = v26;
          v26 = v29;
        }
        while ( v27 != v28 );
      }
      *((_BYTE *)a1 + 13) = v24 ^ (v24 ^ (8 * v25)) & 0x38;
    }
  }
LABEL_6:
  v7 = *((_BYTE *)a1 + 13);
  if ( (__int16)v5 >= a1[1] )
    LOWORD(v5) = a1[1];
  a1[1] = v5;
  v8 = v7 & 7;
  if ( (__int16)v5 < a1[v8 + 20] )
  {
    a1[v8 + 20] = v5;
    v18 = *((unsigned __int8 *)a1 + 13);
    v7 = v18;
    if ( (((unsigned __int8)v18 ^ ((unsigned __int8)v18 >> 3)) & 7) != 0 && a1[1] <= a1[((v18 >> 3) & 7) + 20] )
    {
      *((_BYTE *)a1 + 13) = v18 ^ (v18 ^ (8 * v18)) & 0x38;
      v7 = v18 ^ (v18 ^ (8 * v18)) & 0x38;
    }
  }
  v9 = a1[(((unsigned __int64)v7 >> 3) & 7) + 20];
  a1[2] = v9;
  if ( v2 != v9 )
  {
    v10 = v3 / 0x2710;
    if ( (byte_1402339CA & 0x10) != 0 )
    {
      v12 = (__int64)(a1 - 104);
      if ( dword_140229424 )
      {
        if ( !TcpipTraceFiltersExist || *(char *)(v12 + 804) < 0 )
        {
          v13 = *((int *)a1 + 4);
          if ( (_DWORD)v13 && (v17 = *((_QWORD *)a1 + 3), v17 + v13 > v10) )
            v14 = v13 + v17 - v10;
          else
            v14 = 0;
          v15 = a1[10];
          v16 = 100 * *a1;
          *(_QWORD *)v30.Data4 = 0LL;
          *(_QWORD *)&v30.Data1 = a1 - 104;
          McTemplateK0pqqqqhhqd_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v16 % v15,
            &v30,
            v12,
            4,
            *(_DWORD *)(v12 + 196),
            *(_DWORD *)(v12 + 200),
            *(_DWORD *)(v12 + 160),
            v9,
            a1[1],
            v14,
            v16 / v15);
        }
      }
    }
  }
  return 0LL;
}
