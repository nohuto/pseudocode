/*
 * XREFs of ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     GreCreateSemaphoreInternal
 *     GreDeleteFastMutex
 *     GreDeleteSemaphore
 *     memmove
 *     PALLOCNOZ
 */

PDEVOBJ *__fastcall PDEVOBJ::PDEVOBJ(PDEVOBJ *this, char *a2, __int64 a3, __int64 a4)
{
  __int64 SessionState; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 **v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  HDEV v19; // rax
  _OWORD *v20; // rcx
  __int128 v21; // xmm1
  HDEV v22; // rcx
  _OWORD *v23; // rax
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int64 v26; // rax
  unsigned int v27; // esi
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  void *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  HDEV v34; // rcx
  _OWORD *v35; // rax
  __int128 v36; // xmm1
  char *SemaphoreInternal; // rax
  __int64 v38; // rdx
  signed __int32 v39; // ett
  signed __int32 v40; // ett
  _QWORD *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  _QWORD *v44; // rax
  _ERESOURCE *v45; // rcx
  char *v46; // rcx
  _BYTE v48[144]; // [rsp+20h] [rbp-A8h] BYREF
  _ERESOURCE *v49; // [rsp+D0h] [rbp+8h] BYREF

  SessionState = W32GetSessionState(this, a2, a3, a4);
  v49 = (_ERESOURCE *)a2;
  v9 = *(_QWORD *)(SessionState + 88);
  *(_QWORD *)this = 0LL;
  if ( a2 && (*((_DWORD *)a2 + 10) & 1) != 0 )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v48, (struct PDEVOBJ *)&v49, v7, v8);
    v13 = PDEV::Allocate(0LL, v10, v11, v12);
    *(_QWORD *)this = v13;
    if ( !v13 )
    {
LABEL_29:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v48, v14, v15, v16);
      return this;
    }
    v17 = 2LL;
    v13[222] = (unsigned __int64 *)*((_QWORD *)a2 + 222);
    v18 = 2LL;
    *(_DWORD *)(*(_QWORD *)this + 1768LL) = 1348756854;
    *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)this;
    *(_QWORD *)(*(_QWORD *)this + 1712LL) = *((_QWORD *)a2 + 214);
    *(_QWORD *)(*(_QWORD *)this + 1720LL) = *((_QWORD *)a2 + 215);
    *(_QWORD *)(*(_QWORD *)this + 1728LL) = *((_QWORD *)a2 + 216);
    *(_QWORD *)(*(_QWORD *)this + 1736LL) = *((_QWORD *)a2 + 217);
    *(_QWORD *)(*(_QWORD *)this + 1744LL) = *((_QWORD *)a2 + 218);
    *(_QWORD *)(*(_QWORD *)this + 1752LL) = *((_QWORD *)a2 + 219);
    *(_QWORD *)(*(_QWORD *)this + 1760LL) = *((_QWORD *)a2 + 220);
    *(_QWORD *)(*(_QWORD *)this + 1784LL) = *((_QWORD *)a2 + 223);
    *(_QWORD *)(*(_QWORD *)this + 1792LL) = *((_QWORD *)a2 + 224);
    *(_QWORD *)(*(_QWORD *)this + 1800LL) = *((_QWORD *)a2 + 225);
    v19 = (HDEV)(a2 + 1808);
    v20 = (_OWORD *)(*(_QWORD *)this + 1808LL);
    do
    {
      *v20 = *(_OWORD *)v19;
      v20[1] = *((_OWORD *)v19 + 1);
      v20[2] = *((_OWORD *)v19 + 2);
      v20[3] = *((_OWORD *)v19 + 3);
      v20[4] = *((_OWORD *)v19 + 4);
      v20[5] = *((_OWORD *)v19 + 5);
      v20[6] = *((_OWORD *)v19 + 6);
      v20 += 8;
      v21 = *((_OWORD *)v19 + 7);
      v19 += 32;
      *(v20 - 1) = v21;
      --v18;
    }
    while ( v18 );
    *v20 = *(_OWORD *)v19;
    v20[1] = *((_OWORD *)v19 + 1);
    v20[2] = *((_OWORD *)v19 + 2);
    *((_QWORD *)v20 + 6) = *((_QWORD *)v19 + 6);
    v22 = (HDEV)(a2 + 2120);
    v23 = (_OWORD *)(*(_QWORD *)this + 2120LL);
    do
    {
      *v23 = *(_OWORD *)v22;
      v23[1] = *((_OWORD *)v22 + 1);
      v23[2] = *((_OWORD *)v22 + 2);
      v23[3] = *((_OWORD *)v22 + 3);
      v23[4] = *((_OWORD *)v22 + 4);
      v23[5] = *((_OWORD *)v22 + 5);
      v23[6] = *((_OWORD *)v22 + 6);
      v23 += 8;
      v24 = *((_OWORD *)v22 + 7);
      v22 += 32;
      *(v23 - 1) = v24;
      --v17;
    }
    while ( v17 );
    *v23 = *(_OWORD *)v22;
    v23[1] = *((_OWORD *)v22 + 1);
    v23[2] = *((_OWORD *)v22 + 2);
    v23[3] = *((_OWORD *)v22 + 3);
    v25 = *(_QWORD *)this;
    *(_OWORD *)(v25 + 2440) = *(_OWORD *)(a2 + 2440);
    *(_OWORD *)(v25 + 2456) = *(_OWORD *)(a2 + 2456);
    *(_OWORD *)(v25 + 2472) = *(_OWORD *)(a2 + 2472);
    *(_OWORD *)(v25 + 2488) = *(_OWORD *)(a2 + 2488);
    *(_OWORD *)(v25 + 2504) = *(_OWORD *)(a2 + 2504);
    *(_OWORD *)(v25 + 2520) = *(_OWORD *)(a2 + 2520);
    *(_QWORD *)(*(_QWORD *)this + 2552LL) = *((_QWORD *)a2 + 319);
    *(_QWORD *)(*(_QWORD *)this + 2560LL) = *((_QWORD *)a2 + 320);
    *(_QWORD *)(*(_QWORD *)this + 2568LL) = *((_QWORD *)a2 + 321);
    *(_QWORD *)(*(_QWORD *)this + 2576LL) = *((_QWORD *)a2 + 322);
    *(_QWORD *)(*(_QWORD *)this + 2640LL) = *((_QWORD *)a2 + 330);
    *(_QWORD *)(*(_QWORD *)this + 2648LL) = *((_QWORD *)a2 + 331);
    *(_QWORD *)(*(_QWORD *)this + 2664LL) = *((_QWORD *)a2 + 333);
    *(_QWORD *)(*(_QWORD *)this + 2672LL) = *((_QWORD *)a2 + 334);
    *(_QWORD *)(*(_QWORD *)this + 2656LL) = *((_QWORD *)a2 + 332);
    *(_DWORD *)(*(_QWORD *)this + 3544LL) = *((_DWORD *)a2 + 886);
    v26 = *((_QWORD *)a2 + 323);
    if ( v26 )
    {
      v27 = *(unsigned __int16 *)(v26 + 68) + *(unsigned __int16 *)(v26 + 70);
      *(_QWORD *)(*(_QWORD *)this + 2584LL) = PALLOCNOZ(v27, 1986356295LL, 0LL);
      v31 = *(void **)(*(_QWORD *)this + 2584LL);
      if ( !v31 )
      {
        goto LABEL_24;
      }
      memmove(v31, *((const void **)a2 + 323), v27);
    }
    v32 = 1456LL;
    *(_DWORD *)(*(_QWORD *)this + 44LL) = *((_DWORD *)a2 + 11);
    *(_QWORD *)(*(_QWORD *)this + 64LL) = *((_QWORD *)a2 + 8);
    *(_QWORD *)(*(_QWORD *)this + 1432LL) = *((_QWORD *)a2 + 179);
    *(_QWORD *)(*(_QWORD *)this + 1440LL) = *((_QWORD *)a2 + 180);
    *(_QWORD *)(*(_QWORD *)this + 1448LL) = *((_QWORD *)a2 + 181);
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = *((_QWORD *)a2 + 318);
    do
    {
      *(_QWORD *)(v32 + *(_QWORD *)this) = *(_QWORD *)&a2[v32];
      v32 += 8LL;
    }
    while ( v32 < 1504 );
    v33 = 6LL;
    *(_QWORD *)(*(_QWORD *)this + 1504LL) = *((_QWORD *)a2 + 188);
    *(_QWORD *)(*(_QWORD *)this + 1700LL) = *(_QWORD *)(a2 + 1700);
    *(_QWORD *)(*(_QWORD *)this + 2592LL) = *((_QWORD *)a2 + 324);
    *(_DWORD *)(*(_QWORD *)this + 2600LL) = *((_DWORD *)a2 + 650);
    *(_DWORD *)(*(_QWORD *)this + 2604LL) = *((_DWORD *)a2 + 651);
    v34 = (HDEV)(a2 + 2680);
    v35 = (_OWORD *)(*(_QWORD *)this + 2680LL);
    do
    {
      *v35 = *(_OWORD *)v34;
      v35[1] = *((_OWORD *)v34 + 1);
      v35[2] = *((_OWORD *)v34 + 2);
      v35[3] = *((_OWORD *)v34 + 3);
      v35[4] = *((_OWORD *)v34 + 4);
      v35[5] = *((_OWORD *)v34 + 5);
      v35[6] = *((_OWORD *)v34 + 6);
      v35 += 8;
      v36 = *((_OWORD *)v34 + 7);
      v34 += 32;
      *(v35 - 1) = v36;
      --v33;
    }
    while ( v33 );
    *v35 = *(_OWORD *)v34;
    v35[1] = *((_OWORD *)v34 + 1);
    v35[2] = *((_OWORD *)v34 + 2);
    v35[3] = *((_OWORD *)v34 + 3);
    if ( *((_DWORD *)a2 + 292) )
    {
      *(_QWORD *)(*(_QWORD *)this + 2792LL) = *((_QWORD *)a2 + 161);
      *(_QWORD *)(*(_QWORD *)this + 2800LL) = *((_QWORD *)a2 + 162);
      *(_QWORD *)(*(_QWORD *)this + 2824LL) = *((_QWORD *)a2 + 164);
      *(_QWORD *)(*(_QWORD *)this + 2832LL) = *((_QWORD *)a2 + 165);
      *(_QWORD *)(*(_QWORD *)this + 2840LL) = *((_QWORD *)a2 + 166);
      *(_QWORD *)(*(_QWORD *)this + 2864LL) = *((_QWORD *)a2 + 167);
      *(_QWORD *)(*(_QWORD *)this + 2928LL) = *((_QWORD *)a2 + 168);
      *(_QWORD *)(*(_QWORD *)this + 3272LL) = *((_QWORD *)a2 + 169);
      *(_QWORD *)(*(_QWORD *)this + 3248LL) = *((_QWORD *)a2 + 170);
      *(_QWORD *)(*(_QWORD *)this + 3240LL) = *((_QWORD *)a2 + 171);
      *(_QWORD *)(*(_QWORD *)this + 3224LL) = *((_QWORD *)a2 + 172);
      *(_QWORD *)(*(_QWORD *)this + 3232LL) = *((_QWORD *)a2 + 174);
      *(_QWORD *)(*(_QWORD *)this + 3000LL) = *((_QWORD *)a2 + 173);
      *(_QWORD *)(*(_QWORD *)this + 3400LL) = *((_QWORD *)a2 + 175);
    }
    PDEV::InitializeClientReferenceCount(*(PDEV **)this, 0LL, v18, v16);
    *(_DWORD *)(*(_QWORD *)this + 12LL) = 1;
    *(_DWORD *)(*(_QWORD *)this + 40LL) = *((_DWORD *)a2 + 10) & 0x20001;
    SemaphoreInternal = GreCreateSemaphoreInternal(0);
    *(_QWORD *)(*(_QWORD *)this + 48LL) = SemaphoreInternal;
    if ( SemaphoreInternal )
    {
      v38 = *(_QWORD *)this;
      _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
      do
      {
        v39 = *(_DWORD *)(v38 + 40);
      }
      while ( v39 != _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 40), v39 & 0xFFFFFFBF, v39) );
      *(_DWORD *)(*(_QWORD *)this + 3548LL) = 0;
      *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
      v28 = *(_QWORD *)this;
      if ( *(_QWORD *)(*(_QWORD *)this + 56LL) )
      {
        _m_prefetchw((const void *)(v28 + 40));
        do
        {
          v40 = *(_DWORD *)(v28 + 40);
        }
        while ( v40 != _InterlockedCompareExchange((volatile signed __int32 *)(v28 + 40), v40 | 0x80000, v40) );
        v41 = (_QWORD *)(*(_QWORD *)this + 2616LL);
        v41[1] = v41;
        *v41 = v41;
        SEMOBJ<19>::SEMOBJ<19>(&v49, (_ERESOURCE **)v9);
        **(_QWORD **)this = *(_QWORD *)(v9 + 3848);
        *(_QWORD *)(v9 + 3848) = *(_QWORD *)this;
        SEMOBJ<19>::vUnlock(&v49, v42, v43);
        v44 = (_QWORD *)(*(_QWORD *)this + 3520LL);
        v44[1] = v44;
        *v44 = v44;
        goto LABEL_29;
      }
    }
LABEL_24:
    v45 = *(_ERESOURCE **)(*(_QWORD *)this + 48LL);
    if ( v45 )
    {
      GreDeleteSemaphore(v45, v28, v29, v30);
    }
    v46 = *(char **)(*(_QWORD *)this + 2584LL);
    if ( v46 )
    {
      GreDeleteFastMutex(v46);
    }
    PDEV::Free(*(struct PDEV **)this, 0LL, v29, v30);
    *(_QWORD *)this = 0LL;
    goto LABEL_29;
  }
  return this;
}
