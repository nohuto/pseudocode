/*
 * XREFs of ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 *     ?DrvDisableDisplay@@YAHPEAUHDEV__@@H@Z
 *     ?DrvEnableDisplay@@YAHPEAUHDEV__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 */

void __fastcall DrvBackoutMDEV(struct _MDEV *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // esi
  __int64 v7; // rdx
  _ERESOURCE **v8; // rbx
  __int64 v9; // r8
  unsigned int v10; // eax
  HDEV v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // edi
  HDEV v25; // rsi
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  _ERESOURCE *v32; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v33; // [rsp+50h] [rbp+18h] BYREF

  WdLogSingleEntry1(4LL, (__int64)a1);
  WdLogGlobalForLineNumber = 20412;
  v6 = 0;
  v8 = *(_ERESOURCE ***)(W32GetSessionState(v3, v2, v4, v5) + 88);
  v10 = *((_DWORD *)a1 + 5);
  if ( v10 )
  {
    do
    {
      v33 = (_QWORD *)*((_QWORD *)a1 + 7 * v6 + 5);
      v11 = (HDEV)v33;
      DrvBackoutRedirectionDeviceBitmap(v33);
      GreAcquireSemaphore<19,>(v8, v12, v13);
      if ( *((_DWORD *)v11 + 3) == 1 )
      {
        GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)*v8,
          v14);
        DrvDisableDisplay(v11, 0LL, v15, v16);
        GreAcquireSemaphore<19,>(v8, v17, v18);
      }
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)*v8,
        v14);
      SEMOBJ<19>::SEMOBJ<19>(&v32, v8);
      --*((_DWORD *)v11 + 3);
      SEMOBJ<19>::vUnlock(&v32, v19, v20);
      PDEVOBJ::vUnreferencePdev((HDEV *)&v33, v21, v22, v23);
      v10 = *((_DWORD *)a1 + 5);
      ++v6;
    }
    while ( v6 < v10 );
  }
  v24 = 0;
  if ( v10 )
  {
    do
    {
      v25 = (HDEV)*((_QWORD *)a1 + 7 * v24 + 6);
      if ( v25 )
      {
        GreAcquireSemaphore<19,>(v8, v7, v9);
        if ( *((_DWORD *)v25 + 3) == 1 )
        {
          GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            (__int64)*v8,
            v26);
          DrvEnableDisplay(v25, v27, v28, v29);
          GreAcquireSemaphore<19,>(v8, v30, v31);
        }
        GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          (__int64)*v8,
          v26);
      }
      ++v24;
    }
    while ( v24 < *((_DWORD *)a1 + 5) );
  }
}
