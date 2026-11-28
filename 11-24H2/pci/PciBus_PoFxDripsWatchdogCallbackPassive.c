/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive @ 0x1400250C0
 * Callers:
 *     RootPmeEventDispatcherWorker @ 0x140020140 (RootPmeEventDispatcherWorker.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 i; // rdi
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  bool v16; // zf
  _DWORD *v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  int v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+3Ch] [rbp-C4h] BYREF
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+44h] [rbp-BCh] BYREF
  int v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+4Ch] [rbp-B4h] BYREF
  int v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+54h] [rbp-ACh] BYREF
  int v31; // [rsp+58h] [rbp-A8h] BYREF
  int v32; // [rsp+5Ch] [rbp-A4h] BYREF
  int v33; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v34; // [rsp+64h] [rbp-9Ch] BYREF
  int v35; // [rsp+68h] [rbp-98h] BYREF
  int v36; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v37; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v38[2]; // [rsp+80h] [rbp-80h] BYREF
  const char *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  int *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  int *v45; // [rsp+D0h] [rbp-30h]
  __int64 v46; // [rsp+D8h] [rbp-28h]
  int *v47; // [rsp+E0h] [rbp-20h]
  __int64 v48; // [rsp+E8h] [rbp-18h]
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  int *v51; // [rsp+100h] [rbp+0h]
  __int64 v52; // [rsp+108h] [rbp+8h]
  int *v53; // [rsp+110h] [rbp+10h]
  __int64 v54; // [rsp+118h] [rbp+18h]
  int *v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  __int64 *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  int *v59; // [rsp+140h] [rbp+40h]
  __int64 v60; // [rsp+148h] [rbp+48h]
  int *v61; // [rsp+150h] [rbp+50h]
  __int64 v62; // [rsp+158h] [rbp+58h]
  BOOL *v63; // [rsp+160h] [rbp+60h]
  __int64 v64; // [rsp+168h] [rbp+68h]
  int *v65; // [rsp+170h] [rbp+70h]
  __int64 v66; // [rsp+178h] [rbp+78h]
  int *v67; // [rsp+180h] [rbp+80h]
  __int64 v68; // [rsp+188h] [rbp+88h]

  v2 = a1;
  v3 = 1;
  v4 = MEMORY[0xFFFFF78000000008];
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  while ( 1 )
  {
    while ( 1 )
    {
      KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
      if ( !v3
        && *(_DWORD *)(v2 + 356) == 1
        && !*(_QWORD *)(v2 + 152)
        && (unsigned int)dword_1400442C0 > 5
        && tlgKeywordOn() )
      {
        v7 = *(_QWORD *)(v2 + 144);
        v39 = "ChildlessBus";
        v41 = (int *)(v2 + 640);
        v21 = *(_DWORD *)(v2 + 396);
        v43 = &v21;
        v45 = &v22;
        v23 = *(_DWORD *)(v2 + 624);
        v47 = &v23;
        v24 = *(_DWORD *)(v2 + 632);
        v49 = &v24;
        v40 = 13LL;
        v42 = 44LL;
        v44 = 4LL;
        v22 = 1;
        v46 = 4LL;
        v48 = 4LL;
        v50 = 4LL;
        if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 1008)) )
          v8 = 0;
        v25 = v8;
        v51 = &v25;
        v52 = 4LL;
        if ( v7 )
          v9 = (*(_DWORD *)(v7 + 920) >> 22) & 1;
        else
          v9 = 0;
        v26 = v9;
        v53 = &v26;
        v54 = 4LL;
        if ( v7 )
          v10 = (*(_DWORD *)(v7 + 920) >> 23) & 1;
        else
          v10 = 0;
        v27 = v10;
        v56 = 4LL;
        v55 = &v27;
        tlgWriteTransfer_EtwWriteTransfer(v7, (unsigned __int8 *)dword_14003D803, v5, v6, 0xBu, v38);
      }
      KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
      if ( v3 )
        break;
      if ( v2 == a1 )
        goto LABEL_43;
      if ( *(_QWORD *)(v2 + 112) )
      {
        v2 = *(_QWORD *)(v2 + 112);
        break;
      }
      v2 = *(_QWORD *)(v2 + 104);
    }
    KeWaitForSingleObject((PVOID)(v2 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(v2 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( !*(_BYTE *)(i + 52)
        && (*(_DWORD *)(i + 1368) == 1 || (unsigned int)(*(_DWORD *)(i + 1420) - 3) > 1)
        && (unsigned int)dword_1400442C0 > 5
        && tlgKeywordOn() )
      {
        v15 = *(_QWORD *)(v2 + 144);
        v39 = "EndPoint";
        v24 = *(unsigned __int16 *)(i + 40);
        v41 = &v24;
        v23 = *(unsigned __int16 *)(i + 42);
        v43 = &v23;
        v22 = *(unsigned __int8 *)(i + 44);
        v45 = &v22;
        v21 = *(unsigned __int16 *)(i + 48);
        v47 = &v21;
        v28 = *(unsigned __int16 *)(i + 50);
        v49 = &v28;
        v29 = *(unsigned __int8 *)(i + 45);
        v51 = &v29;
        v30 = *(unsigned __int8 *)(i + 46);
        v53 = &v30;
        v31 = *(unsigned __int8 *)(i + 47);
        v55 = &v31;
        v16 = *(_QWORD *)(i + 216) == 0LL;
        v37 = v4 - *(_QWORD *)(i + 1656);
        v57 = &v37;
        v59 = &v32;
        v33 = *(_DWORD *)(i + 1420);
        v61 = &v33;
        v32 = v12;
        v34 = !v16;
        v63 = &v34;
        v17 = (_DWORD *)(v15 + 920);
        v40 = 9LL;
        v42 = 4LL;
        v44 = 4LL;
        v46 = 4LL;
        v48 = 4LL;
        v50 = 4LL;
        v52 = 4LL;
        v54 = 4LL;
        v56 = 4LL;
        v58 = 8LL;
        v60 = 4LL;
        v62 = 4LL;
        v64 = 4LL;
        if ( v15 )
          v18 = (*v17 >> 22) & 1;
        else
          v18 = 0;
        v35 = v18;
        v65 = &v35;
        v66 = 4LL;
        if ( v15 )
          v19 = (*v17 >> 23) & 1;
        else
          v19 = 0;
        v36 = v19;
        v68 = 4LL;
        v67 = &v36;
        tlgWriteTransfer_EtwWriteTransfer((__int64)v17, (unsigned __int8 *)dword_14003D705, v13, v14, 0x11u, v38);
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
    if ( !*(_QWORD *)(a1 + 144) )
      break;
    v20 = *(_QWORD *)(v2 + 120);
    if ( v20 || v2 != a1 && (v20 = *(_QWORD *)(v2 + 112)) != 0 )
    {
      v2 = v20;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
  }
LABEL_43:
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
