/*
 * XREFs of ?GetPositionAndSizeOptions@TabTipAdapterPolicy@KeyboardHosting@@AEAAJPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?CheckRequest@TabTipAdapterPolicy@KeyboardHosting@@AEAA_NAEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetShellState@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@PEAE1PEAW4CoreKeyboardModality@45678@PEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@Foundation@8@@Z
 * Callees:
 *     ??$_Try_emplace@AEBI$$V@?$map@IURelativePositionOnScreen@KeyboardHosting@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIURelativePositionOnScreen@KeyboardHosting@@@std@@PEAX@std@@_N@1@AEBI@Z
 *     ??4MonitorInformation@KeyboardHosting@@QEAAAEAU01@AEBU01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFloatingBottomPosition@TabTipAdapterPolicy@KeyboardHosting@@AEAAXPEAUPoint@Foundation@Windows@@I@Z
 *     ?GetForegroundAppRect@ViewRectHelper@KeyboardHosting@@SAJAEAURect@Foundation@Windows@@@Z
 *     ?GetPositionAndSizeOptions@PositionAndSizeOptionsProvider@KeyboardHosting@@UEAAJURect@Foundation@Windows@@00_NPEAPEAU?$IVectorView@UCoreKeyboardPositionAndSizeOption@Core@Text@Internal@UI@Windows@@@Collections@45@@Z
 *     ?Instance@TouchKeyboardExperienceTelemetryLogger@@KAPEAV1@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?LoadFloatingBottomPositionFromRegistryIfNecessary@TabTipAdapterPolicy@KeyboardHosting@@AEAAXI@Z
 *     ?MonitorInfoUsedForCreatingOptions_@TouchKeyboardExperienceTelemetryLogger@@QEBAX_KAEBURect@Foundation@Windows@@I01I01I_N2@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::GetPositionAndSizeOptions(
        KeyboardHosting::TabTipAdapterPolicy *this,
        struct Windows::Foundation::Rect *a2)
{
  char *v2; // rbx
  bool v4; // cf
  RTL_SRWLOCK *v5; // rsi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  unsigned int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  unsigned __int64 v12; // r12
  unsigned int v13; // r13d
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int64 v17; // rcx
  __int128 v18; // xmm0
  unsigned __int64 v19; // r14
  unsigned int v20; // r15d
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  TouchKeyboardExperienceTelemetryLogger *v24; // rcx
  RTL_SRWLOCK *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  int ForegroundAppRect; // eax
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  char v31; // al
  __int64 v32; // rcx
  __int128 v33; // xmm0
  int PositionAndSizeOptions; // ebx
  __int64 v35; // rdx
  HMONITOR v37; // rax
  const char *v38; // r9
  struct Windows::Foundation::Rect *v39; // [rsp+28h] [rbp-D8h]
  unsigned int v40; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v41[2]; // [rsp+68h] [rbp-98h] BYREF
  PSRWLOCK v42[2]; // [rsp+70h] [rbp-90h] BYREF
  POINT pt[2]; // [rsp+80h] [rbp-80h] BYREF
  PSRWLOCK v44[2]; // [rsp+90h] [rbp-70h] BYREF
  struct Windows::Foundation::Rect *v45; // [rsp+A0h] [rbp-60h]
  _BYTE mi[44]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v47; // [rsp+DCh] [rbp-24h]
  __int128 v48; // [rsp+ECh] [rbp-14h]
  int v49; // [rsp+FCh] [rbp-4h]
  unsigned __int64 v50; // [rsp+100h] [rbp+0h]
  unsigned int v51; // [rsp+108h] [rbp+8h]
  __int128 v52; // [rsp+10Ch] [rbp+Ch]
  _OWORD v53[3]; // [rsp+11Ch] [rbp+1Ch] BYREF
  int v54; // [rsp+14Ch] [rbp+4Ch]
  POINT v55; // [rsp+150h] [rbp+50h]
  unsigned int v56; // [rsp+158h] [rbp+58h]
  __int128 v57; // [rsp+15Ch] [rbp+5Ch]
  _OWORD v58[3]; // [rsp+16Ch] [rbp+6Ch] BYREF
  int v59; // [rsp+19Ch] [rbp+9Ch]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  *(_QWORD *)a2 = 0LL;
  v2 = (char *)this + 232;
  v4 = *((_BYTE *)this + 620) != 0;
  v45 = a2;
  v5 = (RTL_SRWLOCK *)((char *)this + 408);
  v44[0] = (PSRWLOCK)((char *)this + (v4 ? 0x58 : 0) + 232);
  v42[0] = (PSRWLOCK)((char *)this + (-(__int64)(*((_BYTE *)this + 568) != 0) & 0xFFFFFFFFFFFFFF50uLL) + 408);
  AcquireSRWLockShared((PSRWLOCK)this + 29);
  v6 = *(_OWORD *)(v2 + 20);
  pt[0] = *(POINT *)(v2 + 8);
  v7 = *(_OWORD *)(v2 + 36);
  v55 = pt[0];
  v8 = *((_DWORD *)v2 + 4);
  v57 = v6;
  v41[0] = v8;
  v9 = *(_OWORD *)(v2 + 52);
  v56 = v8;
  v59 = 0;
  v58[0] = v7;
  v10 = *(_OWORD *)(v2 + 68);
  v58[1] = v9;
  v58[2] = v10;
  if ( v2 )
  {
    ReleaseSRWLockShared((PSRWLOCK)v2);
  }
  AcquireSRWLockShared(v5);
  v11 = *(_OWORD *)((char *)this + 428);
  v12 = *((_QWORD *)this + 52);
  v13 = *((_DWORD *)this + 106);
  v50 = v12;
  v51 = v13;
  v54 = 0;
  v14 = *(_OWORD *)((char *)this + 444);
  v52 = v11;
  v15 = *(_OWORD *)((char *)this + 460);
  v53[0] = v14;
  v16 = *(_OWORD *)((char *)this + 476);
  v53[1] = v15;
  v53[2] = v16;
  if ( v5 )
  {
    ReleaseSRWLockShared(v5);
  }
  AcquireSRWLockShared((PSRWLOCK)this + 40);
  v18 = *(_OWORD *)((char *)this + 340);
  v19 = *((_QWORD *)this + 41);
  v20 = *((_DWORD *)this + 84);
  *(_QWORD *)mi = v19;
  *(_DWORD *)&mi[8] = v20;
  v49 = 0;
  v21 = *(_OWORD *)((char *)this + 356);
  *(_OWORD *)&mi[12] = v18;
  v22 = *(_OWORD *)((char *)this + 372);
  *(_OWORD *)&mi[28] = v21;
  v23 = *(_OWORD *)((char *)this + 388);
  v47 = v22;
  v48 = v23;
  if ( this != (KeyboardHosting::TabTipAdapterPolicy *)-320LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 40);
  }
  if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled(v17) )
  {
    TouchKeyboardExperienceTelemetryLogger::Instance();
    TouchKeyboardExperienceTelemetryLogger::MonitorInfoUsedForCreatingOptions_(
      v24,
      *(_QWORD *)pt,
      (const struct Windows::Foundation::Rect *)v58,
      v41[0],
      v12,
      (const struct Windows::Foundation::Rect *)v53,
      v13,
      v19,
      (const struct Windows::Foundation::Rect *)&mi[28],
      v20,
      *((_BYTE *)this + 620),
      *((_BYTE *)this + 568));
  }
  v25 = (RTL_SRWLOCK *)*((_QWORD *)this + 27);
  KeyboardHosting::MonitorInformation::operator=(v25 + 5, v44[0]);
  KeyboardHosting::MonitorInformation::operator=(v25 + 16, v42[0]);
  KeyboardHosting::MonitorInformation::operator=(v25 + 27, v5);
  v40 = *((_DWORD *)this + 170);
  KeyboardHosting::TabTipAdapterPolicy::LoadFloatingBottomPositionFromRegistryIfNecessary(this, v40, v26, v27);
  if ( !*(_BYTE *)(*(_QWORD *)std::map<unsigned int,KeyboardHosting::RelativePositionOnScreen>::_Try_emplace<unsigned int const &,>(
                                (__int64 *)this + 73,
                                (__int64)v42,
                                &v40)
                 + 40LL) )
  {
    goto LABEL_10;
  }
  *(_QWORD *)v41 = 0LL;
  KeyboardHosting::TabTipAdapterPolicy::GetFloatingBottomPosition(this, (struct Windows::Foundation::Point *)v41, v40);
  pt[0].x = (int)*(float *)v41;
  pt[0].y = (int)*(float *)&v41[1];
  v37 = MonitorFromPoint(pt[0], 2u);
  if ( !v37 )
  {
    PositionAndSizeOptions = -2147418113;
    v35 = 1019LL;
    goto LABEL_14;
  }
  memset(mi, 0, 40);
  *(_DWORD *)mi = 40;
  if ( !GetMonitorInfoW(v37, (LPMONITORINFO)mi) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x3FE,
             (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
             v38);
  }
LABEL_10:
  *(_OWORD *)v42 = 0LL;
  ForegroundAppRect = KeyboardHosting::ViewRectHelper::GetForegroundAppRect((struct Windows::Foundation::Rect *)v42);
  if ( ForegroundAppRect < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1026LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)ForegroundAppRect);
  }
  v29 = *(_OWORD *)v42;
  v30 = *((_OWORD *)this + 9);
  v31 = *((_BYTE *)this + 627);
  v39 = v45;
  v32 = *((_QWORD *)this + 27);
  *((_OWORD *)this + 12) = *(_OWORD *)v42;
  *(_OWORD *)v42 = v29;
  v33 = *((_OWORD *)this + 11);
  *(_OWORD *)&pt[0].x = v30;
  *(_OWORD *)v44 = v33;
  PositionAndSizeOptions = KeyboardHosting::PositionAndSizeOptionsProvider::GetPositionAndSizeOptions(
                             v32,
                             (__int32 *)pt,
                             (float *)v44,
                             (float *)v42,
                             v31,
                             v39);
  if ( PositionAndSizeOptions < 0 )
  {
    v35 = 1029LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      (const char *)(unsigned int)PositionAndSizeOptions);
    return (unsigned int)PositionAndSizeOptions;
  }
  return 0LL;
}
