/*
 * XREFs of EtwTraceJobSetQuery
 * Callers:
 *     NtQueryInformationJobObject
 *     NtSetInformationJobObject
 *     PspSetNetRateControl
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

void __fastcall EtwTraceJobSetQuery(__int64 a1, int a2, __int64 a3, _DWORD *a4, char a5, unsigned __int16 a6)
{
  __int128 v7; // xmm0
  __int16 v8; // r9
  unsigned int v9; // edx
  _QWORD *v10; // r9
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  _QWORD *v13; // r9
  _QWORD *v14; // r9
  _QWORD *v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // r8
  __int64 v18; // r10
  __int64 v19; // r11
  char **v20; // rbx
  __int64 *v21; // rdi
  _QWORD *v22; // rax
  __int64 *v23; // rsi
  _QWORD *v24; // r14
  unsigned __int64 **v25; // r15
  unsigned __int64 **v26; // r12
  _QWORD *v27; // r13
  __int64 v28; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v29; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD *v31; // [rsp+50h] [rbp-B8h]
  _QWORD *v32; // [rsp+58h] [rbp-B0h]
  _QWORD *v33; // [rsp+60h] [rbp-A8h]
  _QWORD *v34; // [rsp+68h] [rbp-A0h]
  _QWORD *v35; // [rsp+70h] [rbp-98h]
  __int128 v36; // [rsp+78h] [rbp-90h] BYREF
  int v37; // [rsp+88h] [rbp-80h]
  int v38; // [rsp+8Ch] [rbp-7Ch]
  _QWORD v39[2]; // [rsp+98h] [rbp-70h] BYREF
  char *v40; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-58h]
  __int64 v42; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v43; // [rsp+C0h] [rbp-48h]
  __int64 v44; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-38h]
  _QWORD v46[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v47[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v48[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v49[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v50[2]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v51[2]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v52[2]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v53[2]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v54[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v55[2]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v56[2]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v57[8]; // [rsp+188h] [rbp+80h] BYREF

  LODWORD(v28) = 0;
  v30 = 0LL;
  v29 = 0LL;
  v36 = 0uLL;
  if ( a1 )
  {
    v7 = *(_OWORD *)(a1 + 1472);
    v37 = *(_DWORD *)(a1 + 1468);
    v36 = v7;
  }
  else
  {
    v37 = 0;
  }
  v8 = a6;
  v38 = a2;
  v39[0] = &v36;
  v39[1] = 24LL;
  if ( a6 == 1829 )
  {
    switch ( a2 )
    {
      case 15:
        v40 = (char *)a3;
        v42 = a3 + 4;
        v9 = 3;
        v41 = 4LL;
        v8 = 1836;
        v43 = 4LL;
        goto LABEL_7;
      case 12:
        v9 = 13;
        v31 = v50;
        v20 = &v40;
        v32 = v51;
        v21 = &v42;
        v33 = v52;
        v23 = &v44;
        v34 = v53;
        v24 = v46;
        v22 = v54;
        v25 = (unsigned __int64 **)v47;
        v26 = (unsigned __int64 **)v48;
        v27 = v49;
        v18 = a3 + 8;
        v19 = a3 + 16;
        break;
      case 32:
        v40 = (char *)a3;
        v31 = v53;
        v18 = a3 + 8;
        v41 = 4LL;
        v32 = v54;
        v19 = a3 + 16;
        v42 = a3 + 8;
        v33 = v55;
        v20 = (char **)v46;
        v43 = 8LL;
        v34 = v56;
        v21 = v47;
        v22 = v57;
        v44 = a3 + 16;
        v45 = 1LL;
        v23 = v48;
        v9 = 16;
        v24 = v49;
        v25 = (unsigned __int64 **)v50;
        v26 = (unsigned __int64 **)v51;
        v27 = v52;
        break;
      default:
        return;
    }
    *((_DWORD *)v20 + 3) = 0;
    v10 = v31;
    *((_DWORD *)v20 + 2) = 4;
    v35 = v22;
    *v20 = (char *)(a3 + 40);
    v11 = *(_QWORD *)(a3 + 48);
    *v21 = a3;
    v21[1] = 8LL;
    *v23 = v18;
    v23[1] = 8LL;
    *v24 = v19;
    v24[1] = 8LL;
    v25[1] = (unsigned __int64 *)8;
    v29 = v11 >> 12;
    *v25 = &v29;
    v12 = *(_QWORD *)(a3 + 24);
    v26[1] = (unsigned __int64 *)8;
    v30 = v12 >> 12;
    *v26 = &v30;
    *v27 = a3 + 32;
    v27[1] = 4LL;
    *v10 = a3 + 36;
    v10[1] = 4LL;
    v13 = v32;
    *v32 = a3 + 44;
    v13[1] = 4LL;
    v14 = v33;
    *v33 = a3 + 56;
    v14[1] = 4LL;
    v15 = v34;
    *v34 = a3 + 60;
    v16 = a3 + 64;
    v17 = v35;
    v15[1] = 4LL;
    v8 = 1833;
    *v17 = v16;
    v17[1] = 4LL;
    goto LABEL_7;
  }
  if ( a6 == 1830 )
  {
    if ( a2 != 13 )
    {
      return;
    }
    v40 = (char *)a3;
    v42 = a3 + 4;
    v9 = 19;
    v41 = 4LL;
    v44 = a3 + 8;
    v8 = 1835;
    v43 = 4LL;
    v46[0] = a3 + 16;
    v47[0] = a3 + 24;
    v48[0] = a3 + 32;
    v49[0] = a3 + 40;
    v50[0] = a3 + 48;
    v51[0] = a3 + 56;
    v52[0] = a3 + 80;
    v53[0] = a3 + 64;
    v54[0] = a3 + 72;
    v55[0] = a3 + 76;
    v56[0] = a3 + 88;
    v57[0] = a3 + 92;
    v57[2] = a3 + 96;
    v57[4] = a3 + 100;
    LODWORD(v28) = *a4;
    v57[6] = &v28;
    v45 = 8LL;
    v46[1] = 8LL;
    v47[1] = 8LL;
    v48[1] = 8LL;
    v49[1] = 8LL;
    v50[1] = 8LL;
    v51[1] = 8LL;
    v52[1] = 8LL;
    v53[1] = 8LL;
    v54[1] = 4LL;
    v55[1] = 4LL;
    v56[1] = 4LL;
    v57[1] = 4LL;
    v57[3] = 4LL;
    v57[5] = 4LL;
    v57[7] = 4LL;
    goto LABEL_7;
  }
  if ( (unsigned int)a6 - 1831 <= 1 )
  {
    v41 = 4LL;
    v40 = &a5;
    v9 = 2;
LABEL_7:
    EtwTraceKernelEvent((char *)v39, v9, 0x80000u, v8, 6297860);
  }
}
