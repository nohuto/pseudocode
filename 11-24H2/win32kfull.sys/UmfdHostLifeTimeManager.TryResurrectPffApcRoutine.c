/*
 * XREFs of ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 * Callers:
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 *     ?QueryFontFile@PDEVOBJ@@QEAAJ_KKKPEAK@Z
 *     ?TryResurrectHff@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     ?TryResurrectUmfdAllocations@UmfdHostLifeTimeManager@@CA_N_KPEAVPFF@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

void __fastcall UmfdHostLifeTimeManager::TryResurrectPffApcRoutine(void *a1, _BYTE *a2, struct PFF *a3)
{
  _QWORD *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = (_QWORD *)(*(_QWORD *)(W32GetSessionState((_DWORD)a1, (_DWORD)a2) + 96) + 4872LL);
    SEMOBJ<17>::SEMOBJ<17>(&v12, (__int64)v5);
    v5[2416] = KeGetCurrentThread();
    if ( a3
      || v5[1943] && (v10 = v5[1943], (a3 = PFTOBJ::HFFToPPFF((PFTOBJ *)&v10)) != 0LL)
      || v5[1942] && (v11[0] = v5[1942], (a3 = PFTOBJ::HFFToPPFF((PFTOBJ *)v11)) != 0LL) )
    {
      if ( a2[24] )
      {
        if ( UmfdHostLifeTimeManager::EnsureUmfdHost(v7, v6, v8, v9) )
        {
          if ( UmfdHostLifeTimeManager::TryResurrectHff((__int64)a2, a3) )
          {
            v13 = *((_QWORD *)a3 + 12);
            if ( (unsigned int)PDEVOBJ::QueryFontFile((PDEVOBJ *)&v13, (__int64)a2, 2u, 0, 0LL) == *((_DWORD *)a3 + 54) )
            {
              if ( UmfdHostLifeTimeManager::TryResurrectUmfdAllocations((__int64)a2, a3) )
              {
                a2[24] = 0;
              }
            }
          }
        }
      }
    }
    v5[2416] = 0LL;
    SEMOBJ<17>::vUnlock(&v12, v6);
  }
}
