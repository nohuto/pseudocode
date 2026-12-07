/*
 * XREFs of MiLogProcessWorkingSetsStart
 * Callers:
 *     MiProcessWorkingSets
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 */

void __fastcall MiLogProcessWorkingSetsStart(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // r11
  __int64 v5; // rdi
  int v7; // eax
  int v8; // [rsp+20h] [rbp-E0h]
  int v9; // [rsp+28h] [rbp-D8h]
  char v10; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v11; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+4Ch] [rbp-B4h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-80h] BYREF
  int *v21; // [rsp+A0h] [rbp-60h]
  int v22; // [rsp+A8h] [rbp-58h]
  int v23; // [rsp+ACh] [rbp-54h]
  char *v24; // [rsp+B0h] [rbp-50h]
  int v25; // [rsp+B8h] [rbp-48h]
  int v26; // [rsp+BCh] [rbp-44h]
  __int16 *v27; // [rsp+C0h] [rbp-40h]
  int v28; // [rsp+C8h] [rbp-38h]
  int v29; // [rsp+CCh] [rbp-34h]
  int *v30; // [rsp+D0h] [rbp-30h]
  int v31; // [rsp+D8h] [rbp-28h]
  int v32; // [rsp+DCh] [rbp-24h]
  int *v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+ECh] [rbp-14h]
  __int64 *v36; // [rsp+F0h] [rbp-10h]
  int v37; // [rsp+F8h] [rbp-8h]
  int v38; // [rsp+FCh] [rbp-4h]
  __int64 *v39; // [rsp+100h] [rbp+0h]
  int v40; // [rsp+108h] [rbp+8h]
  int v41; // [rsp+10Ch] [rbp+Ch]
  __int64 *v42; // [rsp+110h] [rbp+10h]
  int v43; // [rsp+118h] [rbp+18h]
  int v44; // [rsp+11Ch] [rbp+1Ch]
  __int64 *v45; // [rsp+120h] [rbp+20h]
  int v46; // [rsp+128h] [rbp+28h]
  int v47; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v48; // [rsp+130h] [rbp+30h]
  int v49; // [rsp+138h] [rbp+38h]
  int v50; // [rsp+13Ch] [rbp+3Ch]

  if ( *(_QWORD *)&qword_140E37698 )
  {
    v3 = a1[2424];
    v4 = a1[2200];
    v5 = a1[2452];
    if ( **(_DWORD **)&qword_140E37698 > 5u
      && (*(_BYTE *)(*(_QWORD *)&qword_140E37698 + 16LL) & 1) != 0
      && (*(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) & 1LL) == *(_QWORD *)(*(_QWORD *)&qword_140E37698 + 24LL) )
    {
      v7 = *(unsigned __int16 *)a1;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v35 = 0;
      v38 = 0;
      v41 = 0;
      v44 = 0;
      v47 = 0;
      v50 = 0;
      v12 = v7;
      v21 = &v12;
      v10 = *(_BYTE *)(a2 + 2);
      v24 = &v10;
      v11 = *(_WORD *)(v4 + 274);
      v27 = &v11;
      v30 = &v13;
      v14 = *(unsigned __int8 *)(a2 + 4);
      v33 = &v14;
      v15 = *(_QWORD *)(a2 + 80);
      v36 = &v15;
      v16 = *(_QWORD *)(a2 + 72);
      v39 = &v16;
      v17 = a1[2336];
      v42 = &v17;
      v22 = 4;
      v31 = 4;
      v34 = 4;
      v45 = &v18;
      v48 = &v19;
      v37 = 8;
      v40 = 8;
      v43 = 8;
      v46 = 8;
      v49 = 8;
      v25 = 1;
      v28 = 2;
      v13 = a3;
      v18 = v3;
      v19 = v5;
      tlgWriteEx_EtwWriteEx(
        *(__int64 *)&qword_140E37698,
        (unsigned __int8 *)&byte_140058323,
        a3,
        1u,
        v8,
        v9,
        0xCu,
        &v20);
    }
  }
}
