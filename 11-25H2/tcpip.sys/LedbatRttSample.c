/*
 * XREFs of LedbatRttSample
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
 */

__int64 __fastcall LedbatRttSample(__int16 *a1, unsigned int a2)
{
  __int16 v2; // bx
  __int64 v3; // r10
  unsigned int v4; // r9d
  __int64 v5; // rax
  unsigned __int8 v6; // dl
  __int64 v7; // rax
  __int16 v8; // r9
  unsigned __int64 v9; // rdx
  __int16 *v11; // r10
  __int64 v12; // r8
  int v13; // r11d
  int v14; // r8d
  int v15; // eax
  __int64 v16; // rdx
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
  v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 28;
  v4 = a2 / 0x3E8;
  if ( a2 / 0x3E8 >= 0x7FFF )
  {
    LOWORD(v4) = 0x7FFF;
  }
  else if ( v4 <= 1 )
  {
    LOWORD(v4) = 1;
  }
  v5 = *((_QWORD *)a1 + 4);
  if ( v5 != v3 )
  {
    v19 = 0;
    v20 = v3 - v5;
    if ( (unsigned int)(v3 - v5) < 8 )
    {
      if ( !v20 )
      {
        *((_QWORD *)a1 + 4) = v3;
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
      {
        v19 = 1;
      }
      a1[(v23 & 7) + 20] = 0x7FFF;
      --v20;
    }
    while ( v20 );
    *((_QWORD *)a1 + 4) = v3;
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
          {
            v28 = v25;
          }
          v27 = (v27 - 1) & 7;
          v25 = v28;
          if ( v29 >= v26 )
          {
            v29 = v26;
          }
          v26 = v29;
        }
        while ( v27 != v28 );
      }
      *((_BYTE *)a1 + 13) = v24 ^ (v24 ^ (8 * v25)) & 0x38;
    }
  }
LABEL_6:
  v6 = *((_BYTE *)a1 + 13);
  if ( (__int16)v4 >= a1[1] )
  {
    LOWORD(v4) = a1[1];
  }
  a1[1] = v4;
  v7 = v6 & 7;
  if ( (__int16)v4 < a1[v7 + 20] )
  {
    a1[v7 + 20] = v4;
    v18 = *((unsigned __int8 *)a1 + 13);
    v6 = v18;
    if ( (((unsigned __int8)v18 ^ ((unsigned __int8)v18 >> 3)) & 7) != 0 && a1[1] <= a1[((v18 >> 3) & 7) + 20] )
    {
      *((_BYTE *)a1 + 13) = v18 ^ (v18 ^ (8 * v18)) & 0x38;
      v6 = v18 ^ (v18 ^ (8 * v18)) & 0x38;
    }
  }
  v8 = a1[(((unsigned __int64)v6 >> 3) & 7) + 20];
  a1[2] = v8;
  if ( v2 != v8 )
  {
    v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    if ( (unk_1402338AA & 0x10) != 0 )
    {
      v11 = a1 - 104;
      if ( dword_140229424 )
      {
        if ( !TcpipTraceFiltersExist || *((char *)v11 + 804) < 0 )
        {
          v12 = *((int *)a1 + 4);
          if ( (_DWORD)v12 && (v17 = *((_QWORD *)a1 + 3), v17 + v12 > v9) )
          {
            v13 = v12 + v17 - v9;
          }
          else
          {
            v13 = 0;
          }
          v14 = a1[10];
          v15 = 100 * *a1;
          *(_QWORD *)v30.Data4 = 0LL;
          *(_QWORD *)&v30.Data1 = a1 - 104;
          v16 = (unsigned int)(v15 >> 31);
          LODWORD(v16) = v15 % v14;
          McTemplateK0pqqqqhhqd_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            v16,
            &v30,
            v11,
            4,
            *((_DWORD *)v11 + 49),
            *((_DWORD *)v11 + 50),
            *((_DWORD *)v11 + 40),
            v8,
            a1[1],
            v13,
            v15 / v14);
        }
      }
    }
  }
  return 0LL;
}
