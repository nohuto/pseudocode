/*
 * XREFs of ?_SweepParkedUsb4PoFxRefs@MONITOR_MGR@@AEAAXK@Z
 * Callers:
 *     ??1MONITOR_MGR@@UEAA@XZ
 *     ?_DelayedSweepParkedUsb4PoFxRefs@MONITOR_MGR@@SAXU_LUID@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?OnCleanup@Usb4HostRouterPoFxRefv2@DxgMonitor@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

void __fastcall MONITOR_MGR::_SweepParkedUsb4PoFxRefs(MONITOR_MGR *this, unsigned int a2)
{
  _QWORD **v4; // rdi
  _QWORD **v5; // rax
  _QWORD **v6; // rdx
  _QWORD **v7; // r8
  _QWORD **v8; // r9
  _QWORD *i; // rbx
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v10, (MONITOR_MGR *)((char *)this + 112));
  v5 = 0LL;
  while ( 1 )
  {
    v6 = (_QWORD **)*((_QWORD *)this + 13);
    v7 = v4;
    v8 = v5;
    if ( !v6 )
    {
      break;
    }
    *((_QWORD *)this + 13) = *v6;
    if ( *((_DWORD *)v6 + 2) >= a2 )
    {
      v5 = v6;
    }
    else
    {
      v4 = v6;
    }
    if ( *((_DWORD *)v6 + 2) >= a2 )
    {
      v7 = v8;
    }
    *v6 = v7;
  }
  *((_QWORD *)this + 13) = v5;
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v10);
  if ( v4 )
  {
    for ( i = *v4; ; i = (_QWORD *)*i )
    {
      DxgkLogCodePointPacket(
        0x92u,
        *((_DWORD *)v4 - 2),
        0,
        0,
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 16LL) + 412LL));
      DxgMonitor::Usb4HostRouterPoFxRefv2::OnCleanup((DxgMonitor::Usb4HostRouterPoFxRefv2 *)(v4 - 14));
      ReferenceCounted::Release((ReferenceCounted *)(v4 - 14));
      v4 = (_QWORD **)i;
      if ( !i )
      {
        break;
      }
    }
  }
}
