/*
 * XREFs of StorpTelemetrySendAdapterDlrmStatistics
 * Callers:
 *     StorpTelemetrySendUnitPerfData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0qjzshhssqqqqqqqqqxxxqqqqq_EtwWriteTransfer
 *     RaidDriverGetName
 */

char __fastcall StorpTelemetrySendAdapterDlrmStatistics(__int64 a1)
{
  int v1; // eax
  unsigned __int64 v2; // r15
  __int64 v4; // rcx
  __int16 v5; // si
  __int16 v6; // r14
  __int128 *v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r9
  __int32 v10; // r12d
  __int32 v11; // r13d
  unsigned __int32 v12; // edi
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned __int64 v17; // r10
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // r10
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rax
  __int16 v25; // [rsp+E8h] [rbp-80h] BYREF
  __int16 v26; // [rsp+ECh] [rbp-7Ch] BYREF
  __int32 v27; // [rsp+F0h] [rbp-78h]
  __int32 v28; // [rsp+F4h] [rbp-74h]
  __int32 v29; // [rsp+F8h] [rbp-70h]
  __int32 v30; // [rsp+FCh] [rbp-6Ch]
  __int32 v31; // [rsp+100h] [rbp-68h]
  int v32; // [rsp+104h] [rbp-64h] BYREF
  int v33; // [rsp+108h] [rbp-60h] BYREF
  int v34; // [rsp+10Ch] [rbp-5Ch] BYREF
  int v35; // [rsp+110h] [rbp-58h] BYREF
  int v36; // [rsp+114h] [rbp-54h] BYREF
  int v37; // [rsp+118h] [rbp-50h] BYREF
  int v38; // [rsp+11Ch] [rbp-4Ch] BYREF
  __int32 v39; // [rsp+120h] [rbp-48h] BYREF
  __int32 v40; // [rsp+124h] [rbp-44h] BYREF
  unsigned __int32 v41; // [rsp+128h] [rbp-40h] BYREF
  __int32 v42; // [rsp+12Ch] [rbp-3Ch] BYREF
  __int32 v43; // [rsp+130h] [rbp-38h] BYREF
  __int32 v44; // [rsp+134h] [rbp-34h] BYREF
  __int32 v45; // [rsp+138h] [rbp-30h] BYREF
  __int32 v46; // [rsp+13Ch] [rbp-2Ch] BYREF
  __int64 v47; // [rsp+140h] [rbp-28h]
  __int64 v48; // [rsp+148h] [rbp-20h]
  __int64 v49; // [rsp+150h] [rbp-18h] BYREF
  unsigned __int64 v50; // [rsp+158h] [rbp-10h] BYREF
  __int64 v51; // [rsp+160h] [rbp-8h] BYREF
  __int64 v52; // [rsp+168h] [rbp+0h] BYREF
  __int128 v53; // [rsp+170h] [rbp+8h] BYREF
  __int128 v54; // [rsp+180h] [rbp+18h] BYREF
  __int128 v55; // [rsp+190h] [rbp+28h] BYREF
  __int128 v56; // [rsp+1A0h] [rbp+38h]
  __int128 v57; // [rsp+1B0h] [rbp+48h]
  _EVENT_DATA_DESCRIPTOR v58; // [rsp+1C8h] [rbp+60h] BYREF
  __int64 *v59; // [rsp+1E8h] [rbp+80h]
  __int64 v60; // [rsp+1F0h] [rbp+88h]
  __int128 *v61; // [rsp+1F8h] [rbp+90h]
  __int64 v62; // [rsp+200h] [rbp+98h]
  int *v63; // [rsp+208h] [rbp+A0h]
  __int64 v64; // [rsp+210h] [rbp+A8h]
  char v65[16]; // [rsp+218h] [rbp+B0h] BYREF
  __int16 *v66; // [rsp+228h] [rbp+C0h]
  __int64 v67; // [rsp+230h] [rbp+C8h]
  __int16 *v68; // [rsp+238h] [rbp+D0h]
  __int64 v69; // [rsp+240h] [rbp+D8h]
  __int128 *v70; // [rsp+248h] [rbp+E0h]
  int v71; // [rsp+250h] [rbp+E8h]
  int v72; // [rsp+254h] [rbp+ECh]
  int *v73; // [rsp+258h] [rbp+F0h]
  int v74; // [rsp+260h] [rbp+F8h]
  int v75; // [rsp+264h] [rbp+FCh]
  __int64 *v76; // [rsp+268h] [rbp+100h]
  int v77; // [rsp+270h] [rbp+108h]
  int v78; // [rsp+274h] [rbp+10Ch]
  int *v79; // [rsp+278h] [rbp+110h]
  __int64 v80; // [rsp+280h] [rbp+118h]
  int *v81; // [rsp+288h] [rbp+120h]
  __int64 v82; // [rsp+290h] [rbp+128h]
  int *v83; // [rsp+298h] [rbp+130h]
  __int64 v84; // [rsp+2A0h] [rbp+138h]
  int *v85; // [rsp+2A8h] [rbp+140h]
  __int64 v86; // [rsp+2B0h] [rbp+148h]
  int *v87; // [rsp+2B8h] [rbp+150h]
  __int64 v88; // [rsp+2C0h] [rbp+158h]
  int *v89; // [rsp+2C8h] [rbp+160h]
  __int64 v90; // [rsp+2D0h] [rbp+168h]
  __int32 *v91; // [rsp+2D8h] [rbp+170h]
  __int64 v92; // [rsp+2E0h] [rbp+178h]
  __int32 *v93; // [rsp+2E8h] [rbp+180h]
  __int64 v94; // [rsp+2F0h] [rbp+188h]
  unsigned __int32 *v95; // [rsp+2F8h] [rbp+190h]
  __int64 v96; // [rsp+300h] [rbp+198h]
  unsigned __int64 *v97; // [rsp+308h] [rbp+1A0h]
  __int64 v98; // [rsp+310h] [rbp+1A8h]
  __int64 *v99; // [rsp+318h] [rbp+1B0h]
  __int64 v100; // [rsp+320h] [rbp+1B8h]
  __int64 *v101; // [rsp+328h] [rbp+1C0h]
  __int64 v102; // [rsp+330h] [rbp+1C8h]
  __int32 *v103; // [rsp+338h] [rbp+1D0h]
  __int64 v104; // [rsp+340h] [rbp+1D8h]
  __int32 *v105; // [rsp+348h] [rbp+1E0h]
  __int64 v106; // [rsp+350h] [rbp+1E8h]
  __int32 *v107; // [rsp+358h] [rbp+1F0h]
  __int64 v108; // [rsp+360h] [rbp+1F8h]
  __int32 *v109; // [rsp+368h] [rbp+200h]
  __int64 v110; // [rsp+370h] [rbp+208h]
  __int32 *v111; // [rsp+378h] [rbp+210h]
  __int64 v112; // [rsp+380h] [rbp+218h]
  __int64 v113; // [rsp+388h] [rbp+220h] BYREF
  char v114; // [rsp+390h] [rbp+228h]
  __int128 v115; // [rsp+398h] [rbp+230h] BYREF
  int v116; // [rsp+3A8h] [rbp+240h]
  char v117; // [rsp+3ACh] [rbp+244h]
  int v118[4]; // [rsp+3B0h] [rbp+248h] BYREF
  __int128 v119; // [rsp+3C0h] [rbp+258h]
  __int64 v120; // [rsp+3D0h] [rbp+268h]
  char v121; // [rsp+3D8h] [rbp+270h]

  LOBYTE(v1) = 0;
  v2 = 0LL;
  v116 = 0;
  v117 = 0;
  v4 = *(_QWORD *)(a1 + 6224);
  v120 = 0LL;
  v5 = 0;
  v121 = 0;
  v6 = 0;
  v113 = 0LL;
  v114 = 0;
  v55 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v115 = 0LL;
  *(_OWORD *)v118 = 0LL;
  v119 = 0LL;
  if ( v4 )
  {
    v7 = &v55;
    v8 = 0LL;
    v9 = 6LL;
    do
    {
      v8 += 8LL;
      *(_QWORD *)v7 = _InterlockedExchange64((volatile __int64 *)(v4 + v8 + 168), 0LL);
      v7 = (__int128 *)((char *)v7 + 8);
      --v9;
    }
    while ( v9 );
    v10 = _InterlockedExchange((volatile __int32 *)(v4 + 224), 0);
    v11 = _InterlockedExchange((volatile __int32 *)(v4 + 228), 0);
    v12 = _InterlockedExchange((volatile __int32 *)(v4 + 232), 0);
    v13 = _InterlockedExchange64((volatile __int64 *)(v4 + 240), 0LL);
    v31 = _InterlockedExchange((volatile __int32 *)(v4 + 264), 0);
    v30 = _InterlockedExchange((volatile __int32 *)(v4 + 268), 0);
    v29 = _InterlockedExchange((volatile __int32 *)(v4 + 272), 0);
    v28 = _InterlockedExchange((volatile __int32 *)(v4 + 276), 0);
    v27 = _InterlockedExchange((volatile __int32 *)(v4 + 280), 0);
    v48 = _InterlockedExchange64((volatile __int64 *)(v4 + 248), 0LL);
    v47 = _InterlockedExchange64((volatile __int64 *)(v4 + 256), -1LL);
    if ( v12 )
    {
      v2 = v13 / v12;
    }
    v14 = *(_QWORD *)(a1 + 16);
    v54 = *(_OWORD *)(a1 + 5064);
    LOBYTE(v1) = RaidDriverGetName(v14, (__int64)&v53);
    v16 = *(_QWORD *)(a1 + 6000);
    if ( v16 )
    {
      *(_OWORD *)v118 = *(_OWORD *)(v16 + 24);
      v119 = *(_OWORD *)(v16 + 40);
      v120 = *(_QWORD *)(v16 + 56);
      v113 = *(_QWORD *)(v16 + 64);
      v115 = *(_OWORD *)(v16 + 4);
      v1 = *(_DWORD *)(v16 + 20);
      v116 = v1;
      v5 = *(_WORD *)v16;
      v6 = *(_WORD *)(v16 + 2);
    }
    v17 = 0xD6BF94D5E57A42BDuLL;
    if ( (unsigned int)dword_140175178 > 5 )
    {
      LOBYTE(v1) = tlgKeywordOn(v16, 0x400000000000LL, v15, 0LL);
      if ( (_BYTE)v1 )
      {
        v59 = &v49;
        v49 = 0x1000000LL;
        v61 = &v54;
        v32 = *(_DWORD *)(a1 + 56);
        v63 = &v32;
        v60 = 8LL;
        v62 = 16LL;
        v64 = 4LL;
        tlgCreate1Sz_wchar_t((__int64)v65, *((const wchar_t **)&v53 + 1));
        v25 = v5;
        v66 = &v25;
        v67 = 2LL;
        v68 = &v26;
        v22 = v21;
        v26 = v6;
        v69 = 2LL;
        do
        {
          ++v22;
        }
        while ( *((_BYTE *)&v115 + v22) != (_BYTE)v19 );
        v72 = v19;
        v71 = v22 + 1;
        v70 = &v115;
        v23 = v21;
        do
        {
          ++v23;
        }
        while ( *((_BYTE *)v118 + v23) != (_BYTE)v19 );
        v75 = v19;
        v74 = v23 + 1;
        v73 = v118;
        do
        {
          ++v21;
        }
        while ( *((_BYTE *)&v113 + v21) != (_BYTE)v19 );
        v78 = v19;
        v76 = &v113;
        v77 = v21 + 1;
        v80 = 4LL;
        v79 = &v33;
        v33 = (unsigned __int64)(((unsigned __int64)v55 * (unsigned __int128)v20) >> 64) >> 23;
        v82 = 4LL;
        v81 = &v34;
        v34 = (unsigned __int64)((*((unsigned __int64 *)&v55 + 1) * (unsigned __int128)v20) >> 64) >> 23;
        v84 = 4LL;
        v83 = &v35;
        v35 = (unsigned __int64)(((unsigned __int64)v56 * (unsigned __int128)v20) >> 64) >> 23;
        v86 = 4LL;
        v85 = &v36;
        v36 = (unsigned __int64)((*((unsigned __int64 *)&v56 + 1) * (unsigned __int128)v20) >> 64) >> 23;
        v88 = 4LL;
        v87 = &v37;
        v37 = (unsigned __int64)(((unsigned __int64)v57 * (unsigned __int128)v20) >> 64) >> 23;
        v90 = 4LL;
        v89 = &v38;
        v91 = &v39;
        v93 = &v40;
        v95 = &v41;
        v97 = &v50;
        v51 = v48;
        v99 = &v51;
        v52 = v47;
        v101 = &v52;
        v42 = v31;
        v103 = &v42;
        v43 = v30;
        v38 = (unsigned __int64)((*((unsigned __int64 *)&v57 + 1) * (unsigned __int128)v20) >> 64) >> 23;
        v39 = v10;
        v92 = 4LL;
        v40 = v11;
        v94 = 4LL;
        v41 = v12;
        v96 = 4LL;
        v50 = v2;
        v98 = 8LL;
        v100 = 8LL;
        v102 = 8LL;
        v104 = 4LL;
        v105 = &v43;
        v44 = v29;
        v107 = &v44;
        v45 = v28;
        v109 = &v45;
        v46 = v27;
        v111 = &v46;
        v106 = 4LL;
        v108 = 4LL;
        v110 = 4LL;
        v112 = 4LL;
        LOBYTE(v1) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)v118,
                       (unsigned __int8 *)dword_140165DCE,
                       v18,
                       v19,
                       0x1Cu,
                       &v58);
        v17 = 0xD6BF94D5E57A42BDuLL;
      }
    }
    if ( (byte_140176528 & 4) != 0 )
    {
      LOBYTE(v1) = McTemplateK0qjzshhssqqqqqqqqqxxxqqqqq_EtwWriteTransfer(
                     *((_QWORD *)&v55 + 1) / 0x989680uLL,
                     (unsigned __int64)v55 / 0x989680,
                     (unsigned __int64)v56 / 0x989680,
                     *(_DWORD *)(a1 + 56),
                     (__int64)&v54,
                     *((const wchar_t **)&v53 + 1),
                     (const char *)&v115,
                     v5,
                     v6,
                     (const char *)v118,
                     (const char *)&v113,
                     (unsigned __int64)v55 / 0x989680,
                     *((_QWORD *)&v55 + 1) / 0x989680uLL,
                     (unsigned __int64)v56 / 0x989680,
                     *((_QWORD *)&v56 + 1) / 0x989680uLL,
                     (unsigned __int64)(((unsigned __int64)v57 * (unsigned __int128)v17) >> 64) >> 23,
                     (unsigned __int64)((*((unsigned __int64 *)&v57 + 1) * (unsigned __int128)v17) >> 64) >> 23,
                     v10,
                     v11,
                     v12,
                     v2,
                     v48,
                     v47,
                     v31,
                     v30,
                     v29,
                     v28,
                     v27);
    }
  }
  return v1;
}
