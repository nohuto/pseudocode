/*
 * XREFs of ?GrepRectBlt@@YAHAEAVXDCOBJ@@PEAVERECTL@@@Z
 * Callers:
 *     ?GrepRectangle@@YAHAEAVXDCOBJ@@HHHH@Z
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKBLTOBJ@@QEAA@XZ
 *     ??1BLTRECORD@@QEAA@XZ
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepRectBlt(struct XDCOBJ *a1, struct ERECTL *a2)
{
  __int64 v2; // r8
  __int64 v5; // rbx
  char v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ebx
  __int128 v13; // xmm0
  __int64 v14; // rax
  _QWORD *v15; // rcx
  unsigned int v16; // esi
  struct SURFACE *v17; // rbx
  __int64 v18; // rax
  __int64 v20; // [rsp+30h] [rbp-D0h]
  _QWORD *v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  int v25; // [rsp+60h] [rbp-A0h]
  _OWORD v26[2]; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v27[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  __int16 v29; // [rsp+B0h] [rbp-50h]
  DC *v30; // [rsp+C0h] [rbp-40h] BYREF
  int v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int v34; // [rsp+E0h] [rbp-20h]
  _OWORD v35[2]; // [rsp+E8h] [rbp-18h] BYREF
  _OWORD v36[2]; // [rsp+108h] [rbp+8h] BYREF
  char v37; // [rsp+128h] [rbp+28h]
  __int64 v38; // [rsp+130h] [rbp+30h]
  _QWORD *v39; // [rsp+140h] [rbp+40h] BYREF
  int v40; // [rsp+148h] [rbp+48h]
  __int64 v41; // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  int v43; // [rsp+160h] [rbp+60h]
  _OWORD v44[2]; // [rsp+168h] [rbp+68h] BYREF
  _OWORD v45[2]; // [rsp+188h] [rbp+88h] BYREF
  char v46; // [rsp+1A8h] [rbp+A8h]
  struct SURFACE *v47; // [rsp+1B0h] [rbp+B0h]
  _BYTE v48[352]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v49[16]; // [rsp+320h] [rbp+220h] BYREF
  __int64 v50; // [rsp+330h] [rbp+230h]
  __int64 v51; // [rsp+338h] [rbp+238h]
  __int64 v52; // [rsp+350h] [rbp+250h]
  __int64 v53; // [rsp+360h] [rbp+260h]
  __int64 v54; // [rsp+370h] [rbp+270h]
  __int128 v55; // [rsp+3A0h] [rbp+2A0h]
  __int64 v56; // [rsp+3D8h] [rbp+2D8h]
  int v57; // [rsp+3E0h] [rbp+2E0h]
  int v58; // [rsp+3E4h] [rbp+2E4h]

  v2 = *(_QWORD *)a1;
  v53 = 0LL;
  v58 = 0;
  v5 = gaMix[*(_BYTE *)(*(_QWORD *)(v2 + 976) + 212LL) & 0xF];
  v6 = gajRop3[v5];
  if ( (*(_DWORD *)(v2 + 36) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulate(a1, a2);
  }
  DEVLOCKBLTOBJ::DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v48);
  DEVLOCKBLTOBJ::bLock((DEVLOCKBLTOBJ *)v48, (__int64 **)a1);
  if ( (unsigned int)XDCOBJ::bFullScreen(a1) )
  {
    v16 = 1;
    goto LABEL_26;
  }
  if ( !(_DWORD)v7 )
  {
    goto LABEL_28;
  }
  v8 = *(_QWORD *)a1;
  v52 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
  v50 = *(_QWORD *)(v52 + 128);
  v51 = *(_QWORD *)(v8 + 88);
  if ( (v6 & 0xE8) == 0 )
  {
    v54 = 0LL;
    goto LABEL_12;
  }
  v54 = v8 + 1200;
  v9 = *(_QWORD *)(v8 + 976);
  if ( (*(_DWORD *)(v9 + 152) & 0x1000) != 0 )
  {
    GreDCSelectBrush(v8, *(_QWORD *)(v9 + 160));
  }
  v10 = *(_QWORD *)(*(_QWORD *)a1 + 976LL);
  v11 = *(_DWORD *)(v10 + 152);
  if ( (v11 & 1) != 0 || (*(_DWORD *)(*(_QWORD *)a1 + 316LL) & 1) != 0 )
  {
    LODWORD(v20) = 1;
    *(_DWORD *)(v10 + 152) = v11 & 0xFFFFFFFE;
    *(_DWORD *)(*(_QWORD *)a1 + 316LL) &= ~1u;
    EBRUSHOBJ::vInitBrush(v54, *(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)a1 + 136LL), v51, v50, v52, v20);
  }
  v7 = v54;
  if ( (*(_DWORD *)(v54 + 120) & 0x100) != 0 )
  {
LABEL_28:
    v16 = 0;
    goto LABEL_26;
  }
  v8 = *(_QWORD *)a1;
  v56 = *(_QWORD *)(*(_QWORD *)a1 + 1192LL);
  if ( (*(_DWORD *)(v54 + 120) & 0x8000) != 0 && *(_BYTE *)(*(_QWORD *)(v8 + 976) + 213LL) == 1 )
  {
    v12 = v5 | 0xAA00;
    goto LABEL_13;
  }
LABEL_12:
  v12 = ((_DWORD)v5 << 8) | v5;
LABEL_13:
  if ( (*(_DWORD *)(v8 + 36) & 0xE0) != 0 )
  {
    XDCOBJ::vAccumulateTight(a1, a2);
  }
  v13 = *(_OWORD *)a2;
  v14 = *((_QWORD *)a1 + 2);
  v57 = v12;
  v55 = v13;
  v23 = v14;
  v24 = 0LL;
  v21 = 0LL;
  v22 = 0;
  v25 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v26);
  UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v27);
  v15 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v28 = *v15;
  }
  else
  {
    v28 = 0LL;
  }
  v21 = v15;
  v29 = 256;
  v17 = XDCOBJ::pSurfaceEff(a1);
  v41 = v23;
  v42 = 0LL;
  v39 = 0LL;
  v40 = 0;
  v43 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v44);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v45);
  v18 = *((_QWORD *)a1 + 2);
  v39 = v21;
  v46 = 0;
  v47 = v17;
  v32 = v18;
  v33 = 0LL;
  v30 = 0LL;
  v31 = 0;
  v34 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v35);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v36);
  v30 = *(DC **)a1;
  v37 = 0;
  v38 = 0LL;
  v16 = BLTRECORD::bBitBlt((BLTRECORD *)v49, &v30, (struct BLTRECORD::PROXYDCOBJ *)&v39, v6);
  if ( v37 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v30);
  }
  v30 = 0LL;
  PopThreadGuardedObject((__int64)v36);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v30);
  PopThreadGuardedObject((__int64)v35);
  if ( v46 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v39);
  }
  v39 = 0LL;
  PopThreadGuardedObject((__int64)v45);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v39);
  PopThreadGuardedObject((__int64)v44);
  if ( (_BYTE)v29 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
  }
  v21 = 0LL;
  PopThreadGuardedObject((__int64)v27);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v21);
  PopThreadGuardedObject((__int64)v26);
LABEL_26:
  DEVLOCKBLTOBJ::~DEVLOCKBLTOBJ((DEVLOCKBLTOBJ *)v48, v7);
  BLTRECORD::~BLTRECORD((BLTRECORD *)v49);
  return v16;
}
