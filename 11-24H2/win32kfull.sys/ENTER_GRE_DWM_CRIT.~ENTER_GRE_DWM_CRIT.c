/*
 * XREFs of ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 * Callers:
 *     GreDesktopSwitch
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreSfmCloseCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$05@@QEAAXXZ
 */

void __fastcall ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT(ENTER_GRE_DWM_CRIT *this)
{
  __int64 v1; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx

  v1 = *((_QWORD *)this + 7);
  if ( v1 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v1);
    *((_QWORD *)this + 7) = 0LL;
  }
  v3 = *((_QWORD *)this + 6);
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  SEMOBJ<6>::vUnlock((__int64 *)this + 5);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
    *((_QWORD *)this + 4) = 0LL;
  }
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
    *((_QWORD *)this + 3) = 0LL;
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v6);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( *((_BYTE *)this + 8) )
  {
    GreReleaseSemaphoreShared<1,>(*(__int64 **)this);
    *((_BYTE *)this + 8) = 0;
  }
}
