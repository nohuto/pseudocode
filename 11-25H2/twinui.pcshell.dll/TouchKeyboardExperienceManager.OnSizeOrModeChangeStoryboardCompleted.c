/*
 * XREFs of ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 * Callers:
 *     ?OnStoryboardCompleted@HostingAnimationListener@@UEAAXXZ
 * Callees:
 *     ??$SizeOrModeChangeAnimationCompleted@I@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?FindViewInfo@TouchKeyboardExperienceManager@@AEAAJIAEAV?$shared_ptr@UKBViewInfo@@@std@@@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall TouchKeyboardExperienceManager::OnSizeOrModeChangeStoryboardCompleted(__int64 a1, int a2)
{
  volatile __int32 *v4; // rdi
  __int32 v5; // eax
  int v6; // eax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  std::_Ref_count_base *v12; // rsi
  int v13; // [rsp+20h] [rbp-29h]
  int v14; // [rsp+30h] [rbp-19h] BYREF
  std::_Ref_count_base *v15[2]; // [rsp+38h] [rbp-11h] BYREF
  struct tagRECT v16; // [rsp+50h] [rbp+7h] BYREF
  struct tagRECT v17; // [rsp+60h] [rbp+17h] BYREF
  struct tagRECT v18; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v14 = a2;
  TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationCompleted<unsigned int>(&v14);
  *(_OWORD *)v15 = 0LL;
  TouchKeyboardExperienceManager::FindViewInfo((RTL_SRWLOCK *)a1, *(_DWORD *)(a1 + 604), v15);
  if ( *(_DWORD *)(a1 + 608) == 1 )
  {
    v4 = (volatile __int32 *)(a1 + 932);
    if ( *(_BYTE *)(a1 + 936) && *v4 == 1 )
    {
      v5 = 2;
LABEL_24:
      _InterlockedExchange(v4, v5);
      goto LABEL_28;
    }
    if ( *v4 != 1 && !*((_BYTE *)v15[0] + 34) )
    {
      v16 = *(struct tagRECT *)((char *)v15[0] + 120);
      v6 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
             (KeyboardHosting::TabTipAdapter **)a1,
             (const struct tagRECT *)*(unsigned int *)(a1 + 604),
             &v16,
             (struct tagRECT *)((char *)v15[0] + 136));
      v7 = retaddr;
      if ( v6 < 0 )
      {
        v8 = 958LL;
LABEL_22:
        wil::details::in1diag3::_Log_Hr(
          v7,
          v8,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_23;
      }
      goto LABEL_23;
    }
    v9 = *(_QWORD *)(a1 + 808);
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9);
    }
    v10 = 1;
    while ( _InterlockedExchange((volatile __int32 *)(a1 + 832), 1) )
    {
      while ( *(_DWORD *)(a1 + 832) )
      {
        v11 = v10;
        if ( !v10 )
        {
          goto LABEL_16;
        }
        do
        {
          _mm_pause();
          --v11;
        }
        while ( v11 );
        if ( v10 >= 64 )
        {
          v10 = 64;
        }
        else
        {
LABEL_16:
          v10 *= 2;
        }
      }
    }
    v18 = *(struct tagRECT *)(a1 + 836);
    _InterlockedExchange((volatile __int32 *)(a1 + 832), 0);
    v13 = a2;
    v12 = v15[0];
    if ( (int)TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
                a1,
                (__int64)v15[0],
                1,
                &v18,
                v13,
                L"StoryboardCompleted") < 0 )
    {
      v17 = *(struct tagRECT *)((char *)v12 + 120);
      v6 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
             (KeyboardHosting::TabTipAdapter **)a1,
             (const struct tagRECT *)*(unsigned int *)(a1 + 604),
             &v17,
             (struct tagRECT *)((char *)v12 + 136));
      v7 = retaddr;
      if ( v6 < 0 )
      {
        v8 = 951LL;
        goto LABEL_22;
      }
LABEL_23:
      v5 = 0;
      goto LABEL_24;
    }
  }
  else if ( !*(_BYTE *)(a1 + 929) && *(_DWORD *)(a1 + 612) != 1 )
  {
    TouchKeyboardExperienceManager::FireInputPaneHidingEvent(
      (TouchKeyboardExperienceManager *)a1,
      *(_DWORD *)(a1 + 604),
      0);
  }
LABEL_28:
  if ( v15[1] )
  {
    std::_Ref_count_base::_Decref(v15[1]);
  }
}
