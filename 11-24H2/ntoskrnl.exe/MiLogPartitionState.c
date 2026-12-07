/*
 * XREFs of MiLogPartitionState
 * Callers:
 *     MiProcessWorkingSets
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 */

char __fastcall MiLogPartitionState(__int64 a1)
{
  _UNKNOWN **v1; // rax
  char *v2; // r9
  __int64 v3; // rbx
  _QWORD *v4; // r10
  unsigned int **v5; // r11
  unsigned int *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r11
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r9
  int v14; // [rsp+28h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D8h]
  unsigned __int16 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v17; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v18; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v22; // [rsp+70h] [rbp-98h] BYREF
  __int64 v23; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h] BYREF
  __int64 v27; // [rsp+98h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A0h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+A8h] [rbp-60h] BYREF
  __int16 *v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  __int64 *v32; // [rsp+D8h] [rbp-30h]
  __int64 v33; // [rsp+E0h] [rbp-28h]
  __int64 *v34; // [rsp+E8h] [rbp-20h]
  __int64 v35; // [rsp+F0h] [rbp-18h]
  __int64 *v36; // [rsp+F8h] [rbp-10h]
  __int64 v37; // [rsp+100h] [rbp-8h]
  __int64 *v38; // [rsp+108h] [rbp+0h]
  __int64 v39; // [rsp+110h] [rbp+8h]
  __int64 *v40; // [rsp+118h] [rbp+10h]
  __int64 v41; // [rsp+120h] [rbp+18h]
  __int64 *v42; // [rsp+128h] [rbp+20h]
  __int64 v43; // [rsp+130h] [rbp+28h]
  __int64 *v44; // [rsp+138h] [rbp+30h]
  __int64 v45; // [rsp+140h] [rbp+38h]
  __int64 *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  __int64 *v48; // [rsp+158h] [rbp+50h]
  __int64 v49; // [rsp+160h] [rbp+58h]
  __int64 *v50; // [rsp+168h] [rbp+60h]
  __int64 v51; // [rsp+170h] [rbp+68h]
  __int64 *v52; // [rsp+178h] [rbp+70h]
  __int64 v53; // [rsp+180h] [rbp+78h]
  unsigned __int16 *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  char *v56; // [rsp+198h] [rbp+90h]
  int v57; // [rsp+1A0h] [rbp+98h]
  int v58; // [rsp+1A4h] [rbp+9Ch]
  char v59; // [rsp+1A8h] [rbp+A0h] BYREF
  char v60; // [rsp+1B0h] [rbp+A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+3D0h] [rbp+2C8h] BYREF

  v1 = &retaddr;
  if ( *(_QWORD *)&qword_140E37698 )
  {
    LODWORD(v1) = *(_DWORD *)(a1 + 18520);
    v16 = (unsigned __int16)v1;
    if ( (_WORD)v1 )
    {
      v2 = &v60;
      v3 = (unsigned __int16)v1;
      v4 = (_QWORD *)(a1 + 4224);
      v5 = (unsigned int **)(a1 + 18528);
      do
      {
        v6 = *v5++;
        *((_QWORD *)v2 - 1) = *v6;
        *(_QWORD *)v2 = v6[3];
        v2 += 32;
        *((_QWORD *)v2 - 3) = v6[5];
        v1 = (_UNKNOWN **)*v4;
        v4 += 11;
        *((_QWORD *)v2 - 2) = v1;
        --v3;
      }
      while ( v3 );
    }
    v7 = *(_QWORD *)(a1 + 19392);
    v8 = *(_QWORD *)(a1 + 3008);
    v9 = *(_QWORD *)(a1 + 2880);
    v10 = *(_QWORD *)(a1 + 3968);
    v11 = *(_QWORD *)(a1 + 4096);
    v12 = *(_QWORD *)(a1 + 19616);
    if ( **(_DWORD **)&qword_140E37698 > 5u )
    {
      if ( (*(_DWORD *)(*(_QWORD *)&qword_140E37698 + 16LL) & 0x800LL) == 0
        || (LOBYTE(v1) = 1,
            (*(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) & 0x800LL) != *(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL)) )
      {
        LOBYTE(v1) = 0;
      }
      if ( (_BYTE)v1 )
      {
        v17 = *(_WORD *)a1;
        v30 = &v17;
        v18 = *(_QWORD *)(a1 + 18512);
        v32 = &v18;
        v19 = *(_QWORD *)(a1 + 18688);
        v34 = &v19;
        v36 = &v20;
        v38 = &v21;
        v40 = &v22;
        v42 = &v23;
        v44 = &v24;
        v46 = &v25;
        v26 = *(_QWORD *)(a1 + 18752);
        v48 = &v26;
        v27 = *(_QWORD *)(a1 + 19264);
        v50 = &v27;
        v28 = *(_QWORD *)(a1 + 19640);
        v52 = &v28;
        v54 = &v16;
        v56 = &v59;
        v57 = 32 * v16;
        v20 = v7;
        v21 = v12;
        v31 = 2LL;
        v33 = 8LL;
        v35 = 8LL;
        v37 = 8LL;
        v39 = 8LL;
        v22 = v10;
        v41 = 8LL;
        v23 = v11;
        v43 = 8LL;
        v24 = v8;
        v45 = 8LL;
        v25 = v9;
        v47 = 8LL;
        v49 = 8LL;
        v51 = 8LL;
        v53 = 8LL;
        v55 = 2LL;
        v58 = 0;
        LOBYTE(v1) = tlgWriteEx_EtwWriteEx(
                       *(__int64 *)&qword_140E37698,
                       (unsigned __int8 *)&word_14005854E,
                       a1,
                       1u,
                       v14,
                       v15,
                       0x10u,
                       &v29);
      }
    }
  }
  return (char)v1;
}
