/*
 * XREFs of ?vLoadFontFileView@@YAXPEAGKPEAPEAUFONTFILEVIEW@@KPEAPEAXPEAKPEAUtagDESIGNVECTOR@@KPEA_KPEAPEAUHDEV__@@PEAUFNTCHECKSUM@@HPEAH@Z
 * Callers:
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BJ@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BJ@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?EnsureUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     UmfdLoadFontFileView
 */

void __fastcall vLoadFontFileView(
        unsigned __int16 *a1,
        __int64 a2,
        struct FONTFILEVIEW **a3,
        __int64 a4,
        void **a5,
        unsigned int *a6,
        struct tagDESIGNVECTOR *a7,
        unsigned int a8,
        unsigned __int64 *a9,
        HDEV *a10,
        struct FNTCHECKSUM *a11,
        int a12,
        int *a13)
{
  unsigned int v13; // ebx
  unsigned int v15; // esi
  int v17; // edx
  int v18; // ecx
  __int64 SessionState; // rax
  __int64 v20; // [rsp+70h] [rbp-18h] BYREF

  v13 = a4;
  v15 = a2;
  UmfdHostLifeTimeManager::EnsureUmfdHost((__int64)a1, a2, (__int64)a3, a4);
  SessionState = W32GetSessionState(v18, v17);
  SEMOBJ<25>::SEMOBJ<25>(&v20, *(_QWORD *)(SessionState + 96) + 4872LL);
  *((_DWORD *)a11 + 1) = 0;
  *(_DWORD *)a11 = 0;
  UmfdLoadFontFileView(a1, v15, a3, v13, (char)a5, (char)a6, a7, a8, (__int64 *)a9, a10, (unsigned int *)a11, a12, a13);
  if ( v20 )
  {
    GreReleaseSemaphoreCommon<25,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v20);
  }
}
