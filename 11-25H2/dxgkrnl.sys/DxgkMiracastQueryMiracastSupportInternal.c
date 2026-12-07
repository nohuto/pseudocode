/*
 * XREFs of DxgkMiracastQueryMiracastSupportInternal
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 *     DpiFdoHandleStopDevice
 *     DpiFdoStartAdapter
 *     DpiMiracastFindDisplayAdapterFdo
 *     DxgkMiracastStartMiracastSession
 *     DxgkNetDispQueryMiracastDisplayDeviceSupport
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?IsMiniportListMutexOwnedByCurrentThread@@YAEXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     DpiEnableD3Requests
 *     DpiMiracastFindDisplayAdapterFdoIhv
 *     DpiMiracastFindRenderAdapterForSession
 *     DpiMiracastGetForcedMode
 *     DpiMiracastQueryMiracastSupportForFDO
 */

__int64 __fastcall DxgkMiracastQueryMiracastSupportInternal(__int64 a1)
{
  char v2; // bl
  char v3; // r14
  bool v4; // r12
  __int64 v5; // rdi
  int ForcedMode; // eax
  int v7; // esi
  __int64 RenderAdapterForSession; // rax
  __int64 v9; // r15
  int MiracastSupportForFDO; // edi
  char v12; // bp
  PVOID v13; // rsi
  char v14; // r15
  PVOID Tag; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( !IsMiniportListMutexOwnedByCurrentThread() )
  {
    AcquireMiniportListMutex();
    v2 = 1;
  }
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  ForcedMode = DpiMiracastGetForcedMode();
  v7 = ForcedMode;
  if ( ForcedMode != 3 )
  {
    if ( ForcedMode != 1 )
    {
      RenderAdapterForSession = DpiMiracastFindRenderAdapterForSession();
      v9 = RenderAdapterForSession;
      if ( RenderAdapterForSession )
      {
        LODWORD(Tag) = 0;
        MiracastSupportForFDO = DpiMiracastQueryMiracastSupportForFDO(RenderAdapterForSession, (__int64)&Tag);
        if ( MiracastSupportForFDO < 0 )
        {
          if ( v2 )
          {
            ReleaseMiniportListMutex();
          }
          return (unsigned int)MiracastSupportForFDO;
        }
        v12 = BYTE1(Tag);
        v5 = *(_QWORD *)(v9 + 2696);
        v4 = (_BYTE)Tag != 0;
        if ( (_BYTE)Tag )
        {
          if ( BYTE1(Tag) )
          {
            goto LABEL_24;
          }
        }
        if ( v7 == 2 )
        {
          goto LABEL_24;
        }
      }
    }
    Tag = 0LL;
    if ( (int)DpiMiracastFindDisplayAdapterFdoIhv((__int64 *)&Tag) >= 0 )
    {
      v13 = Tag;
      if ( Tag )
      {
        LODWORD(Tag) = 0;
        v14 = 0;
        v12 = 0;
        if ( (int)DpiMiracastQueryMiracastSupportForFDO((__int64)v13, (__int64)&Tag) >= 0 )
        {
          v12 = BYTE3(Tag);
          v14 = BYTE2(Tag);
          if ( BYTE2(Tag) )
          {
            v5 = *((_QWORD *)v13 + 337);
            v3 = 1;
          }
        }
        if ( *((_BYTE *)v13 + 484) )
        {
          DpiEnableD3Requests(*((_QWORD *)v13 + 3));
        }
        ExReleaseResourceLite(*((PERESOURCE *)v13 + 21));
        KeLeaveCriticalRegion();
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)v13 + 2, v13, 0x20u);
        if ( v14 )
        {
          goto LABEL_24;
        }
      }
    }
    if ( v4 )
    {
      v12 = 0;
      v3 = 0;
LABEL_24:
      DWORD1(xmmword_14016D418) = dword_14016D374;
      LOBYTE(xmmword_14016D418) = v12;
      BYTE8(xmmword_14016D418) = v3;
      *(_QWORD *)((char *)&xmmword_14016D418 + 12) = v5;
      if ( a1 )
      {
        *(_OWORD *)a1 = xmmword_14016D418;
        *(_DWORD *)(a1 + 16) = dword_14016D428;
      }
      if ( v2 )
      {
        ReleaseMiniportListMutex();
      }
      return 0LL;
    }
    xmmword_14016D418 = 0LL;
    dword_14016D428 = 0;
  }
  if ( v2 )
  {
    ReleaseMiniportListMutex();
  }
  return 3221225659LL;
}
