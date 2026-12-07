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

void __fastcall MULTIDEVLOCKOBJ::vUnlock(MULTIDEVLOCKOBJ *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  unsigned int i; // esi
  __int64 SessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8

  v3 = 0;
  if ( *((_QWORD *)this + 1) && (*(_DWORD *)this & 4) != 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 1); ++i )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL * i) + 48LL),
        a3);
    }
    SessionState = W32GetSessionState(this);
    GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(SessionState + 88), v7, v8);
    if ( *((_DWORD *)this + 1) )
    {
      do
      {
        GreReleaseSemaphoreExclusive<4,PDEVOBJ>(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL * v3++), v9, v10);
      }
      while ( v3 < *((_DWORD *)this + 1) );
    }
    *(_DWORD *)this &= ~4u;
  }
}
