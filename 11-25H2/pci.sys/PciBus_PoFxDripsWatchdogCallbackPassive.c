/*
 * XREFs of PciBus_PoFxDripsWatchdogCallbackPassive
 * Callers:
 *     RootPmeEventDispatcherWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall PciBus_PoFxDripsWatchdogCallbackPassive(__int64 a1)
{
  __int64 v2; // rbx
  char v3; // di
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 i; // rdi
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  bool v15; // zf
  _DWORD *v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v33; // [rsp+64h] [rbp-9Ch] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v36; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v37[2]; // [rsp+80h] [rbp-80h] BYREF
  const char *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  int *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  int *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  int *v44; // [rsp+D0h] [rbp-30h]
  __int64 v45; // [rsp+D8h] [rbp-28h]
  int *v46; // [rsp+E0h] [rbp-20h]
  __int64 v47; // [rsp+E8h] [rbp-18h]
  int *v48; // [rsp+F0h] [rbp-10h]
  __int64 v49; // [rsp+F8h] [rbp-8h]
  int *v50; // [rsp+100h] [rbp+0h]
  __int64 v51; // [rsp+108h] [rbp+8h]
  int *v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+118h] [rbp+18h]
  int *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  __int64 *v56; // [rsp+130h] [rbp+30h]
  __int64 v57; // [rsp+138h] [rbp+38h]
  int *v58; // [rsp+140h] [rbp+40h]
  __int64 v59; // [rsp+148h] [rbp+48h]
  int *v60; // [rsp+150h] [rbp+50h]
  __int64 v61; // [rsp+158h] [rbp+58h]
  BOOL *v62; // [rsp+160h] [rbp+60h]
  __int64 v63; // [rsp+168h] [rbp+68h]
  int *v64; // [rsp+170h] [rbp+70h]
  __int64 v65; // [rsp+178h] [rbp+78h]
  int *v66; // [rsp+180h] [rbp+80h]
  __int64 v67; // [rsp+188h] [rbp+88h]

  v2 = a1;
  v3 = 1;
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
        v6 = *(_QWORD *)(v2 + 144);
        v38 = "ChildlessBus";
        v40 = (int *)(v2 + 640);
        v20 = *(_DWORD *)(v2 + 396);
        v42 = &v20;
        v44 = &v21;
        v22 = *(_DWORD *)(v2 + 624);
        v46 = &v22;
        v23 = *(_DWORD *)(v2 + 632);
        v48 = &v23;
        v39 = 13LL;
        v41 = 44LL;
        v43 = 4LL;
        v21 = 1;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 4LL;
        if ( !v6 || (v7 = 1, !*(_QWORD *)(v6 + 1008)) )
        {
          v7 = 0;
        }
        v24 = v7;
        v50 = &v24;
        v51 = 4LL;
        if ( v6 )
        {
          v8 = (*(_DWORD *)(v6 + 920) >> 22) & 1;
        }
        else
        {
          v8 = 0;
        }
        v25 = v8;
        v52 = &v25;
        v53 = 4LL;
        if ( v6 )
        {
          v9 = (*(_DWORD *)(v6 + 920) >> 23) & 1;
        }
        else
        {
          v9 = 0;
        }
        v26 = v9;
        v55 = 4LL;
        v54 = &v26;
        tlgWriteTransfer_EtwWriteTransfer(v6, (unsigned __int8 *)dword_14003D803, v4, v5, 0xBu, v37);
      }
      KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
      if ( v3 )
      {
        break;
      }
      if ( v2 == a1 )
      {
        goto LABEL_43;
      }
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
        v14 = *(_QWORD *)(v2 + 144);
        v38 = "EndPoint";
        v23 = *(unsigned __int16 *)(i + 40);
        v40 = &v23;
        v22 = *(unsigned __int16 *)(i + 42);
        v42 = &v22;
        v21 = *(unsigned __int8 *)(i + 44);
        v44 = &v21;
        v20 = *(unsigned __int16 *)(i + 48);
        v46 = &v20;
        v27 = *(unsigned __int16 *)(i + 50);
        v48 = &v27;
        v28 = *(unsigned __int8 *)(i + 45);
        v50 = &v28;
        v29 = *(unsigned __int8 *)(i + 46);
        v52 = &v29;
        v30 = *(unsigned __int8 *)(i + 47);
        v54 = &v30;
        v15 = *(_QWORD *)(i + 216) == 0LL;
        v36 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(i + 1656);
        v56 = &v36;
        v58 = &v31;
        v32 = *(_DWORD *)(i + 1420);
        v60 = &v32;
        v31 = v11;
        v33 = !v15;
        v62 = &v33;
        v16 = (_DWORD *)(v14 + 920);
        v39 = 9LL;
        v41 = 4LL;
        v43 = 4LL;
        v45 = 4LL;
        v47 = 4LL;
        v49 = 4LL;
        v51 = 4LL;
        v53 = 4LL;
        v55 = 4LL;
        v57 = 8LL;
        v59 = 4LL;
        v61 = 4LL;
        v63 = 4LL;
        if ( v14 )
        {
          v17 = (*v16 >> 22) & 1;
        }
        else
        {
          v17 = 0;
        }
        v34 = v17;
        v64 = &v34;
        v65 = 4LL;
        if ( v14 )
        {
          v18 = (*v16 >> 23) & 1;
        }
        else
        {
          v18 = 0;
        }
        v35 = v18;
        v67 = 4LL;
        v66 = &v35;
        tlgWriteTransfer_EtwWriteTransfer((__int64)v16, (unsigned __int8 *)dword_14003D705, v12, v13, 0x11u, v37);
      }
    }
    KeSetEvent((PRKEVENT)(v2 + 168), 0, 0);
    if ( !*(_QWORD *)(a1 + 144) )
    {
      break;
    }
    v19 = *(_QWORD *)(v2 + 120);
    if ( v19 || v2 != a1 && (v19 = *(_QWORD *)(v2 + 112)) != 0 )
    {
      v2 = v19;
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
