/*
 * XREFs of ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 * Callers:
 *     ?_CreateMonitorSnapshot@CVirtualDesktopSwitch@@AEAAJPEAVCWindowData@@UtagRECT@@_NPEAPEAVCAnimationComponent@@@Z
 *     ?_CreateSingleGutterAnimationComponent@CTransitionVisualController@@IEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUFakeGutterInfo@1@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 *     ?CreateBitmapAnimationComponent@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@HAEBUtagRECT@@_N2PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?CreateNullAnimationComponentWithWindow@CTransitionVisualController@@QEAAJPEAVCWindowData@@HPEAVCStoryboard@@_NPEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ?_LogEvent@CAnimationComponent@@IEAAXW4AnimationComponentEvent@1@@Z
 */

__int64 __fastcall CAnimationComponent::CAnimationComponent(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // [rsp+28h] [rbp-30h]
  int v15; // [rsp+70h] [rbp+18h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  CBaseObject::CBaseObject((CBaseObject *)a1);
  v8 = a5;
  *(_QWORD *)a1 = &CAnimationComponent::`vftable';
  *(_QWORD *)(a1 + 16) = v9;
  *(_DWORD *)(a1 + 24) = v10;
  *(_DWORD *)(a1 + 28) = a4;
  *(_DWORD *)(a1 + 60) = 0x80000000;
  *(_WORD *)(a1 + 66) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  *(_WORD *)(a1 + 72) = 256;
  *(_BYTE *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = v8;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  v15 = 0;
  if ( v9 && (unsigned int)GetWindowBand(v7, (__int64)&v15) )
  {
    *(_BYTE *)(a1 + 136) = v15 == 1;
  }
  *(_DWORD *)(a1 + 56) = 0;
  if ( a4 >= 0 )
  {
    v11 = *(unsigned int *)(v8 + 72);
    LODWORD(v14) = 4;
    v12 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 139);
    LODWORD(a5) = 0;
    v16 = 0;
    if ( (int)GetThemeAnimationProperty(v12, v11, (unsigned int)a4, 5LL, (__int64)&v16, v14, (__int64)&a5) >= 0 )
    {
      *(_DWORD *)(a1 + 56) = v16;
    }
  }
  CAnimationComponent::_LogEvent(a1, 0);
  return a1;
}
