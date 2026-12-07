/*
 * XREFs of ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$03VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 */

void __fastcall MULTIDEVLOCKOBJ::vLock(MULTIDEVLOCKOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int i; // esi
  __int64 SessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8

  v4 = 0;
  if ( *((_QWORD *)this + 1) && (*(_DWORD *)this & 4) == 0 )
  {
    for ( i = 0; i < *((_DWORD *)this + 1); ++i )
    {
      GreAcquireSemaphore<4,PDEVOBJ>(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL * i), a2, a3);
    }
    SessionState = W32GetSessionState(this, a2, a3, a4);
    GreAcquireSemaphore<6,>(*(_ERESOURCE ***)(SessionState + 88), v8, v9);
    if ( *((_DWORD *)this + 1) )
    {
      do
      {
        GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(*((_QWORD *)this + 1) + 8LL * v4++), v10, v11);
      }
      while ( v4 < *((_DWORD *)this + 1) );
    }
    *(_DWORD *)this |= 4u;
  }
}
