/*
 * XREFs of MiLogTrimWs
 * Callers:
 *     MiTrimWorkingSet
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteEx_EtwWriteEx
 */

char __fastcall MiLogTrimWs(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6, int a7)
{
  _UNKNOWN **v7; // rax
  __int64 v12; // rcx
  const CHAR *v13; // rdx
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // r14
  char v17; // al
  int v18; // r9d
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // r8
  int v23; // [rsp+28h] [rbp-E0h]
  int v24; // [rsp+30h] [rbp-D8h]
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  int v28; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-98h] BYREF
  __int64 v33; // [rsp+78h] [rbp-90h] BYREF
  __int64 v34; // [rsp+80h] [rbp-88h] BYREF
  __int64 v35; // [rsp+88h] [rbp-80h] BYREF
  __int64 v36; // [rsp+90h] [rbp-78h] BYREF
  __int64 v37; // [rsp+98h] [rbp-70h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v39; // [rsp+A8h] [rbp-60h] BYREF
  int *v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  _BYTE v42[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  __int64 *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  __int64 *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  __int64 *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  __int64 *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  __int64 *v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  __int64 *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  __int64 *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  __int64 *v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  int *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  int *v65; // [rsp+198h] [rbp+90h]
  __int64 v66; // [rsp+1A0h] [rbp+98h]
  __int64 *v67; // [rsp+1A8h] [rbp+A0h]
  __int64 v68; // [rsp+1B0h] [rbp+A8h]
  _UNKNOWN *retaddr; // [rsp+1F0h] [rbp+E8h] BYREF

  v7 = &retaddr;
  if ( *(_QWORD *)&qword_140E37798 )
  {
    v12 = *((_QWORD *)qword_140E30208 + *(unsigned __int16 *)(a1 + 174));
    v13 = (*(_DWORD *)(a1 + 184) & 0xF) != 0 ? 0LL : (const CHAR *)(a1 - 200);
    v7 = *(_UNKNOWN ***)(v12 + 19392);
    v14 = *(_QWORD *)(a1 + 144);
    v15 = *(_QWORD *)(a1 + 152);
    v16 = *(_QWORD *)(v12 + 18688);
    if ( **(_DWORD **)&qword_140E37798 > 5u )
    {
      if ( (*(_BYTE *)(*(_QWORD *)&qword_140E37798 + 16LL) & 1) == 0
        || (LOBYTE(v7) = 1,
            (*(_QWORD *)(*(_QWORD *)&qword_140E37798 + 24LL) & 1LL) != *(_QWORD *)(*(_QWORD *)&qword_140E37798 + 24LL)) )
      {
        LOBYTE(v7) = 0;
      }
      if ( (_BYTE)v7 )
      {
        v17 = *(_DWORD *)(a1 + 184) & 0xF;
        v41 = 1LL;
        LOBYTE(v25) = v17;
        v40 = &v25;
        tlgCreate1Sz_char((__int64)v42, v13);
        v26 = v18;
        v43 = &v26;
        v44 = 4LL;
        v45 = &v30;
        v30 = v14;
        v47 = &v31;
        v46 = 8LL;
        v49 = &v32;
        v51 = &v33;
        v53 = &v34;
        v35 = a5;
        v55 = &v35;
        v57 = &v36;
        v59 = &v37;
        v61 = &v38;
        v27 = a6;
        v63 = &v27;
        v28 = a7;
        v65 = &v28;
        LODWORD(v29) = *(unsigned __int16 *)(v19 + 174);
        v67 = &v29;
        v31 = v15;
        v48 = 8LL;
        v32 = a3;
        v50 = 8LL;
        v33 = a4;
        v52 = 8LL;
        v34 = a2;
        v54 = 8LL;
        v56 = 8LL;
        v36 = v16;
        v58 = 8LL;
        v37 = v20;
        v60 = 8LL;
        v38 = v20;
        v62 = 8LL;
        v64 = 4LL;
        v66 = 4LL;
        v68 = 4LL;
        LOBYTE(v7) = tlgWriteEx_EtwWriteEx(v21, (unsigned __int8 *)&dword_1400584DD + 2, v21, 1u, v23, v24, 0x11u, &v39);
      }
    }
  }
  return (char)v7;
}
