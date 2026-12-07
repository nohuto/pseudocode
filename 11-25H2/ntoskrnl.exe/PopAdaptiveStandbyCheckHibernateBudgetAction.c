/*
 * XREFs of PopAdaptiveStandbyCheckHibernateBudgetAction
 * Callers:
 *     PopAdaptiveStandbyHandleBatteryUpdate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     IoGetActivityIdThread
 *     KeCancelTimer2
 *     PopAdaptiveStandbyCheckRefreshableBudgetAction
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions
 *     PopAdaptiveStandbyCheckRefreshableBudgetActionV2
 *     PopAdaptiveStandbySetPolicyTimer
 */

unsigned __int8 __fastcall PopAdaptiveStandbyCheckHibernateBudgetAction(
        __int64 a1,
        unsigned int *a2,
        int *a3,
        _DWORD *a4)
{
  __int64 v5; // rsi
  unsigned __int8 v9; // r14
  int v10; // r12d
  __int64 v11; // rdx
  bool v12; // zf
  __int64 v13; // rcx
  char v14; // al
  char v15; // al
  const GUID *ActivityIdThread; // r8
  const GUID *v17; // r8
  char v19; // [rsp+30h] [rbp-D0h] BYREF
  char v20; // [rsp+31h] [rbp-CFh] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v26; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v30; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v31; // [rsp+5Ch] [rbp-A4h] BYREF
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+6Ch] [rbp-94h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+74h] [rbp-8Ch] BYREF
  int v38; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v46[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  int *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  unsigned int *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  unsigned int *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  int *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  int *v57; // [rsp+120h] [rbp+20h]
  __int64 v58; // [rsp+128h] [rbp+28h]
  int *v59; // [rsp+130h] [rbp+30h]
  __int64 v60; // [rsp+138h] [rbp+38h]
  __int64 *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  __int64 *v63; // [rsp+150h] [rbp+50h]
  __int64 v64; // [rsp+158h] [rbp+58h]
  __int64 *v65; // [rsp+160h] [rbp+60h]
  __int64 v66; // [rsp+168h] [rbp+68h]
  __int64 *v67; // [rsp+170h] [rbp+70h]
  __int64 v68; // [rsp+178h] [rbp+78h]
  int *v69; // [rsp+180h] [rbp+80h]
  __int64 v70; // [rsp+188h] [rbp+88h]
  int *v71; // [rsp+190h] [rbp+90h]
  __int64 v72; // [rsp+198h] [rbp+98h]
  __int64 *v73; // [rsp+1A0h] [rbp+A0h]
  __int64 v74; // [rsp+1A8h] [rbp+A8h]
  int *v75; // [rsp+1B0h] [rbp+B0h]
  __int64 v76; // [rsp+1B8h] [rbp+B8h]
  int *v77; // [rsp+1C0h] [rbp+C0h]
  __int64 v78; // [rsp+1C8h] [rbp+C8h]
  char *v79; // [rsp+1D0h] [rbp+D0h]
  __int64 v80; // [rsp+1D8h] [rbp+D8h]
  int *v81; // [rsp+1E0h] [rbp+E0h]
  __int64 v82; // [rsp+1E8h] [rbp+E8h]
  int *v83; // [rsp+1F0h] [rbp+F0h]
  __int64 v84; // [rsp+1F8h] [rbp+F8h]
  int *v85; // [rsp+200h] [rbp+100h]
  __int64 v86; // [rsp+208h] [rbp+108h]
  int *v87; // [rsp+210h] [rbp+110h]
  __int64 v88; // [rsp+218h] [rbp+118h]
  char *v89; // [rsp+220h] [rbp+120h]
  __int64 v90; // [rsp+228h] [rbp+128h]
  int *v91; // [rsp+230h] [rbp+130h]
  __int64 v92; // [rsp+238h] [rbp+138h]
  unsigned int *v93; // [rsp+240h] [rbp+140h]
  __int64 v94; // [rsp+248h] [rbp+148h]
  unsigned int *v95; // [rsp+250h] [rbp+150h]
  __int64 v96; // [rsp+258h] [rbp+158h]
  int *v97; // [rsp+260h] [rbp+160h]
  __int64 v98; // [rsp+268h] [rbp+168h]
  __int64 *v99; // [rsp+270h] [rbp+170h]
  __int64 v100; // [rsp+278h] [rbp+178h]

  v5 = a1 + 4;
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_OWORD *)(v5 + 20) = *(__int128 *)((char *)&PopAdaptiveStandbyRegions + 20 * *(int *)(a1 + 220) + 4);
    PopAdaptiveStandbySetPolicyTimer(a1, *a2, *(_DWORD *)(v5 + 20));
    if ( PopAdaptiveStandbyCheckRefreshableBudgetActionPreconditions(a1, v5, a2, a3) )
    {
      if ( (int)a2[3] <= 10 )
      {
        if ( *a2 >= 0x708 )
        {
          v9 = 1;
          *(_BYTE *)v5 = 1;
          *a3 = 0;
          *a4 = 4;
          v10 = 1;
          goto LABEL_12;
        }
        PopAdaptiveStandbySetPolicyTimer(a1, *a2, 0x708u);
      }
      v9 = PopAdaptiveStandbyCheckRefreshableBudgetActionV2(v5, a2[5], a2[1], a3);
      if ( v9 )
      {
        *a4 = 1;
      }
    }
    else
    {
      v9 = 0;
    }
  }
  else
  {
    v9 = PopAdaptiveStandbyCheckRefreshableBudgetAction(a1, v5, a2, a3);
  }
  v10 = 0;
LABEL_12:
  if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v9 && *(_BYTE *)(a1 + 336) )
    {
      *(_BYTE *)(a1 + 336) = 0;
      KeCancelTimer2(a1 + 344, 0LL);
    }
    if ( (unsigned int)dword_140E08348 > 5 && tlgKeywordOn((__int64)&dword_140E08348, 0x400000000000LL) )
    {
      v11 = *(_QWORD *)(a1 + 240);
      v12 = *(_DWORD *)(a1 + 248) == 2;
      v43 = *a2;
      v47 = &v43;
      v13 = v11 - 1;
      v29 = *(_DWORD *)(v5 + 20);
      if ( !v12 )
      {
        v13 = v11;
      }
      v48 = 8LL;
      v49 = &v29;
      v30 = a2[3];
      v51 = &v30;
      v31 = a2[4];
      v53 = &v31;
      v32 = *(_DWORD *)(v5 + 24);
      v55 = &v32;
      v33 = v9;
      v57 = &v33;
      v34 = *a3;
      v59 = &v34;
      v44 = *(_QWORD *)(a1 + 256);
      v61 = &v44;
      v63 = &v45;
      v65 = &v40;
      v35 = *(_DWORD *)(v5 + 28);
      v67 = (__int64 *)&v35;
      v36 = *(_DWORD *)(v5 + 32);
      v69 = &v36;
      v37 = *(_DWORD *)(a1 + 220);
      v71 = &v37;
      v41 = a2[1];
      v73 = &v41;
      v75 = &v38;
      v39 = *(_DWORD *)(a1 + 236);
      v77 = &v39;
      v50 = 4LL;
      v52 = 4LL;
      v54 = 4LL;
      v56 = 4LL;
      v58 = 4LL;
      v60 = 4LL;
      v62 = 8LL;
      v45 = v11;
      v64 = 8LL;
      v40 = v13;
      v66 = 8LL;
      v68 = 4LL;
      v70 = 4LL;
      v72 = 4LL;
      v74 = 8LL;
      v38 = v10;
      v76 = 4LL;
      v78 = 4LL;
      v14 = *(_BYTE *)(a1 + 136) & 1;
      v80 = 1LL;
      v19 = v14;
      v79 = &v19;
      v21 = *(_DWORD *)(a1 + 140);
      v81 = &v21;
      v22 = *(_DWORD *)(a1 + 144);
      v83 = &v22;
      v23 = *(_DWORD *)(a1 + 148);
      v85 = &v23;
      v24 = *(_DWORD *)(a1 + 152);
      v87 = &v24;
      v15 = *(_BYTE *)(a1 + 156) & 1;
      v82 = 4LL;
      v20 = v15;
      v89 = &v20;
      v25 = *(_DWORD *)(a1 + 160);
      v91 = &v25;
      v26 = *(_DWORD *)(a1 + 164);
      v93 = &v26;
      v27 = *(_DWORD *)(a1 + 168);
      v95 = &v27;
      v28 = *(_DWORD *)(a1 + 172);
      v97 = &v28;
      v99 = &v42;
      v84 = 4LL;
      v86 = 4LL;
      v88 = 4LL;
      v90 = 1LL;
      v92 = 4LL;
      v94 = 4LL;
      v96 = 4LL;
      v98 = 4LL;
      v42 = 0x1000000LL;
      v100 = 8LL;
      ActivityIdThread = IoGetActivityIdThread();
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E08348,
        (unsigned __int8 *)&dword_14004FF6C,
        ActivityIdThread,
        0LL,
        0x1Du,
        v46);
    }
  }
  else if ( (unsigned int)dword_140E08348 > 5 && tlgKeywordOn((__int64)&dword_140E08348, 0x400000000000LL) )
  {
    v42 = *a2;
    v47 = &v42;
    v28 = *(_DWORD *)(v5 + 4);
    v49 = &v28;
    v27 = a2[3];
    v51 = &v27;
    v26 = a2[4];
    v53 = &v26;
    v25 = *(_DWORD *)(v5 + 8);
    v55 = &v25;
    v24 = v9;
    v57 = &v24;
    v23 = *a3;
    v59 = &v23;
    v41 = *(_QWORD *)(a1 + 240);
    v61 = &v41;
    v22 = *(_DWORD *)(v5 + 12);
    v63 = (__int64 *)&v22;
    v21 = *(_DWORD *)(v5 + 16);
    v65 = (__int64 *)&v21;
    v67 = &v40;
    v48 = 8LL;
    v50 = 4LL;
    v52 = 4LL;
    v54 = 4LL;
    v56 = 4LL;
    v58 = 4LL;
    v60 = 4LL;
    v62 = 8LL;
    v64 = 4LL;
    v66 = 4LL;
    v40 = 0x1000000LL;
    v68 = 8LL;
    v17 = IoGetActivityIdThread();
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E08348,
      (unsigned __int8 *)&word_14004FCBE,
      v17,
      0LL,
      0xDu,
      v46);
  }
  return v9;
}
