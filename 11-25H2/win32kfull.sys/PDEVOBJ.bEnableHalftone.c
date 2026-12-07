/*
 * XREFs of ?bEnableHalftone@PDEVOBJ@@QEAAHPEAUtagCOLORADJUSTMENT@@@Z
 * Callers:
 *     ?bCreateHalftoneBrushes@PDEVOBJ@@QEAAHXZ
 *     ?bGetRealizedBrush@@YAHPEAVBRUSH@@PEAVEBRUSHOBJ@@P6AHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@33PEAU_XLATEOBJ@@K@Z@Z
 *     ?EngRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     EngHTBlt
 *     GreCreateHalftonePalette
 * Callees:
 *     ?bCreateHTPalette@PALMEMOBJ@@QEAAHJPEAU_GDIINFO@@@Z
 *     ?bEqualEntries@XEPALOBJ@@QEAAHV1@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     HT_CreateDeviceHalftoneInfo
 */

__int64 __fastcall PDEVOBJ::bEnableHalftone(PDEVOBJ *this, struct tagCOLORADJUSTMENT *a2)
{
  unsigned int v2; // esi
  __int64 v5; // r8
  __int64 v6; // r8
  __int16 v7; // r9
  struct _GRETHREAD *CurrentThread; // rdi
  __int64 v9; // r8
  Gre::Base *v10; // rcx
  struct Gre::Base::SESSION_GLOBALS *v11; // rax
  __int64 v12; // rdx
  signed __int32 v13; // ett
  __int64 v14; // rbx
  struct _GRETHREAD *v16; // rdi
  __int64 v17; // xmm1_8
  signed __int32 v18; // ett
  __int64 *v19; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v20; // [rsp+28h] [rbp-D8h] BYREF
  int v21; // [rsp+30h] [rbp-D0h]
  __int128 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v23; // [rsp+48h] [rbp-B8h]
  int Src; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v25; // [rsp+64h] [rbp-9Ch]
  __int16 v26; // [rsp+66h] [rbp-9Ah]
  __int64 v27; // [rsp+68h] [rbp-98h]
  __int128 v28; // [rsp+70h] [rbp-90h]
  _WORD *v29; // [rsp+80h] [rbp-80h]
  _WORD *v30; // [rsp+88h] [rbp-78h]
  __int16 v31; // [rsp+90h] [rbp-70h]
  __int16 v32; // [rsp+92h] [rbp-6Eh]
  __int16 v33; // [rsp+94h] [rbp-6Ch]
  __int16 v34; // [rsp+96h] [rbp-6Ah]
  __int128 v35; // [rsp+98h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  __int16 v37; // [rsp+B0h] [rbp-50h]
  __int16 v38; // [rsp+B2h] [rbp-4Eh]
  __int16 v39; // [rsp+B4h] [rbp-4Ch]
  char v40; // [rsp+B6h] [rbp-4Ah]
  char v41; // [rsp+B7h] [rbp-49h]
  _WORD v42[8]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v43[24]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = 1;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
  {
    Gre::Base::Globals(this);
  }
  v5 = *(_QWORD *)this;
  v21 = 0;
  v20 = 0LL;
  if ( !PALMEMOBJ::bCreateHTPalette((PALMEMOBJ *)&v20, *(_DWORD *)(v5 + 2360), (struct _GDIINFO *)(v5 + 2120)) )
  {
    goto LABEL_21;
  }
  v6 = *(_QWORD *)this;
  Src = 1213491459;
  v26 = 0;
  v36 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v35 = 0LL;
  v25 = *(_WORD *)(v6 + 2364);
  v40 = *(_BYTE *)(v6 + 2367);
  v41 = 0;
  if ( *(_DWORD *)(v6 + 2356) > 0x12u )
  {
    v7 = 17;
    v26 = 17;
  }
  else
  {
    v7 = *(unsigned __int8 *)(v6 + 2356);
    v26 = v7;
  }
  v31 = (*(_DWORD *)(v6 + 2316) + *(_DWORD *)(v6 + 2312) + *(_DWORD *)(v6 + 2320)) / 3;
  v37 = *(_WORD *)(v6 + 2312);
  v38 = *(_WORD *)(v6 + 2316);
  v39 = *(_WORD *)(v6 + 2320);
  v27 = 0LL;
  v28 = 0LL;
  if ( v7 == 18 )
  {
    if ( (unsigned int)(*(_DWORD *)(v6 + 2392) - 4) <= 0xFC
      && (unsigned int)(*(_DWORD *)(v6 + 2396) - 4) <= 0xFC
      && *(_QWORD *)(v6 + 2400)
      && *(_QWORD *)(v6 + 2408)
      && *(_QWORD *)(v6 + 2416) )
    {
      LODWORD(v22) = 32;
      WORD2(v22) = *(_WORD *)(v6 + 2392);
      WORD3(v22) = *(_WORD *)(v6 + 2396);
      *((_QWORD *)&v22 + 1) = *(_QWORD *)(v6 + 2400);
      v23 = *(_OWORD *)(v6 + 2408);
      *(_QWORD *)&v28 = &v22;
    }
    else
    {
      v26 = 17;
    }
  }
  v43[0] = *(_WORD *)(v6 + 2228);
  v43[1] = *(_WORD *)(v6 + 2232);
  v43[2] = *(_WORD *)(v6 + 2236);
  v43[3] = *(_WORD *)(v6 + 2240);
  v43[4] = *(_WORD *)(v6 + 2244);
  v43[5] = *(_WORD *)(v6 + 2248);
  v43[6] = *(_WORD *)(v6 + 2252);
  v43[7] = *(_WORD *)(v6 + 2256);
  v43[8] = *(_WORD *)(v6 + 2260);
  v43[9] = *(_WORD *)(v6 + 2264);
  v43[10] = *(_WORD *)(v6 + 2268);
  v43[11] = *(_WORD *)(v6 + 2272);
  v43[12] = *(_WORD *)(v6 + 2276);
  v43[13] = *(_WORD *)(v6 + 2280);
  v43[14] = *(_WORD *)(v6 + 2284);
  v43[15] = *(_WORD *)(v6 + 2288);
  v43[16] = *(_WORD *)(v6 + 2292);
  v43[17] = *(_WORD *)(v6 + 2296);
  v43[18] = *(_WORD *)(v6 + 2300);
  v43[19] = *(_WORD *)(v6 + 2304);
  v43[20] = *(_WORD *)(v6 + 2308);
  v29 = v43;
  v42[0] = *(_WORD *)(v6 + 2324);
  v42[1] = *(_WORD *)(v6 + 2328);
  v42[2] = *(_WORD *)(v6 + 2332);
  v42[3] = *(_WORD *)(v6 + 2336);
  v42[4] = *(_WORD *)(v6 + 2340);
  v42[5] = *(_WORD *)(v6 + 2344);
  v30 = v42;
  v32 = *(_WORD *)(v6 + 2160);
  v33 = *(_WORD *)(v6 + 2164);
  v34 = *(_WORD *)(v6 + 2348);
  if ( a2 )
  {
    v17 = *(_QWORD *)&a2->caContrast;
    v35 = *(_OWORD *)&a2->caSize;
    v36 = v17;
  }
  else
  {
    v35 = DefaultCA;
    v36 = 0LL;
  }
  v19 = 0LL;
  CurrentThread = GreGetCurrentThread();
  if ( (int)HT_CreateDeviceHalftoneInfo(&Src, &v19) <= 0 )
  {
    EngSetLastError(8u);
    v16 = GreGetCurrentThread();
    if ( v16
      && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)this)
      && (*((_DWORD *)v16 + 87) || *((_DWORD *)v16 + 88)) )
    {
      *((_QWORD *)v16 + 35) = 0LL;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)this + 1512LL) = 0LL;
    }
LABEL_21:
    v2 = 0;
    goto LABEL_18;
  }
  if ( CurrentThread
    && (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)this)
    && (*((_DWORD *)CurrentThread + 87) || *((_DWORD *)CurrentThread + 88)) )
  {
    v11 = Gre::Base::Globals(v10);
    *((_QWORD *)CurrentThread + 35) = v19;
    *((_DWORD *)CurrentThread + 90) = *((_DWORD *)v11 + 910);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)this + 1512LL) = v19;
  }
  v12 = *(_QWORD *)this;
  _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
  do
  {
    v13 = *(_DWORD *)(v12 + 40);
  }
  while ( v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 40), v13 & 0xFFFFFDFF, v13) );
  v14 = *(_QWORD *)this;
  if ( (*(_DWORD *)(v14 + 40) & 1) == 0
    && (unsigned int)XEPALOBJ::bEqualEntries((__int64 *)&v20, *(_QWORD *)(v14 + 1792)) )
  {
    _m_prefetchw((const void *)(v14 + 40));
    do
    {
      v18 = *(_DWORD *)(v14 + 40);
    }
    while ( v18 != _InterlockedCompareExchange((volatile signed __int32 *)(v14 + 40), v18 | 0x200, v18) );
  }
  LOBYTE(v9) = 8;
  *v19 = *v20;
  HmgSetOwner(*v20, 0LL, v9);
  v21 = 1;
LABEL_18:
  PALMEMOBJ::~PALMEMOBJ((__int64)&v20);
  return v2;
}
