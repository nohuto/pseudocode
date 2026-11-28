/*
 * XREFs of ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18004C2C0
 * Callers:
 *     CreationThreadDispatcher::RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___ @ 0x18004C13C (CreationThreadDispatcher--RunAsync__lambda_47e0a4637c685b9a2b9e1afe66a1c66d___.c)
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@@012@@Z @ 0x18004CA18 (--$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x18004CA3C (--1CEdgeUiManager@@MEAA@XZ.c)
 *     ??1BackTracker@@UEAA@XZ @ 0x1800C28EC (--1BackTracker@@UEAA@XZ.c)
 *     ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x180101DD8 (--1EnterpriseChromeServiceProvider@@UEAA@XZ.c)
 *     ??1LauncherContract@@UEAA@XZ @ 0x180312EB8 (--1LauncherContract@@UEAA@XZ.c)
 *     ??1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ @ 0x180314CD8 (--1AsyncCallResult@WinRTInAppBackHandler@@UEAA@XZ.c)
 *     ??1TabletModeController@@UEAA@XZ @ 0x18035A778 (--1TabletModeController@@UEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadDispatcher@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004C2F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreationThreadD.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreationThreadDispatcher,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
