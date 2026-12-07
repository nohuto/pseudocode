/*
 * XREFs of ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 * Callers:
 *     ??1MULTIDEVLOCKOBJ@@QEAA@XZ
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall MULTIDEVLOCKOBJ::vUnlock(MULTIDEVLOCKOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int i; // esi
  __int64 SessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8

  v4 = 0;
  if ( *((_QWORD *)this + 1) && (*(_DWORD *)this & 4) != 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 1); ++i )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL * i) + 48LL),
        a3);
    }
    SessionState = W32GetSessionState(this, a2, a3, a4);
    GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v8, v9);
    if ( *((_DWORD *)this + 1) )
    {
      do
      {
        GreReleaseSemaphoreExclusive<4,PDEVOBJ>(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL * v4++), v10, v11);
      }
      while ( v4 < *((_DWORD *)this + 1) );
    }
    *(_DWORD *)this &= ~4u;
  }
}
