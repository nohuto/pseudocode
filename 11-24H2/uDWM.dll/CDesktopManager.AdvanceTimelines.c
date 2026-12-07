/*
 * XREFs of ?AdvanceTimelines@CDesktopManager@@AEAAXN@Z
 * Callers:
 *     ?UpdateGlobalTime@CDesktopManager@@AEAAJNPEA_N@Z
 * Callees:
 *     ??_E?$CTimeline@M@@UEAAPEAXI@Z
 *     ?UpdateAfterTickWorker@CTimelineBase@@AEAAXXZ
 *     ?UpdateBeforeTickResultWorker@CTimelineBase@@AEAAX_N@Z
 *     ?UpdateBeforeTickWorker@CTimelineBase@@AEAAJPEAUWindowsAnimation@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CDesktopManager::AdvanceTimelines(CDesktopManager *this, double a2, __int64 a3)
{
  __int64 v3; // rdx
  double v5; // xmm6_8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  _SINGLE_LIST_ENTRY *j; // rbx
  _SINGLE_LIST_ENTRY *Next; // rcx
  char v11; // si
  struct _SINGLE_LIST_ENTRY *v12; // rdi
  _SINGLE_LIST_ENTRY *v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rcx
  _SINGLE_LIST_ENTRY *i; // rdi
  CIconicAnimatedVisual *v17; // rcx
  CIconicAnimatedVisual *(__fastcall *v18)(CIconicAnimatedVisual *, char); // rax
  int v19; // eax
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmAnimationRecalc_Start,
      a3,
      1u,
      &v20);
  }
  if ( CDesktopManager::s_fTimelineDirty )
  {
    Next = CDesktopManager::s_listTimeline.Next;
    v11 = 1;
    v12 = &CDesktopManager::s_listTimeline;
    CDesktopManager::s_fTimelineDirty = 0;
    if ( CDesktopManager::s_listTimeline.Next )
    {
      do
      {
        v13 = Next - 2;
        if ( LODWORD(Next[-1].Next) )
        {
          if ( v11 )
          {
            if ( BYTE1(v13[9].Next) )
            {
              v19 = CTimelineBase::UpdateBeforeTickWorker(
                      (CTimelineBase *)&Next[-2],
                      (CDesktopManager *)((char *)this + 264));
              Next = v12->Next;
              if ( v19 < 0 )
              {
                v11 = 0;
              }
            }
          }
          v12 = Next;
        }
        else
        {
          if ( Next )
          {
            v12->Next = Next->Next;
          }
          if ( Next != (_SINGLE_LIST_ENTRY *)16 )
          {
            v17 = (CIconicAnimatedVisual *)&Next[-2];
            v18 = (CIconicAnimatedVisual *(__fastcall *)(CIconicAnimatedVisual *, char))v13->Next->Next;
            if ( v18 == CTimeline<float>::`vector deleting destructor' )
            {
              CTimeline<float>::`vector deleting destructor'(v17, 1);
            }
            else
            {
              v18(v17, 1);
            }
          }
        }
        Next = v12->Next;
      }
      while ( v12->Next );
    }
    v14 = *((_QWORD *)this + 35);
    if ( v14 && v11 && (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 96LL))(v14, v3, 0LL) < 0 )
    {
      v11 = 0;
    }
    v15 = *((_QWORD *)this + 35);
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      *((_QWORD *)this + 35) = 0LL;
    }
    for ( i = CDesktopManager::s_listTimeline.Next; i; i = i->Next )
    {
      if ( BYTE1(i[7].Next) )
      {
        CTimelineBase::UpdateBeforeTickResultWorker((CTimelineBase *)&i[-2], v11);
      }
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 9)
                                                          + 72LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9),
         2LL)
    && (GetKeyState(16) & 0xFF80) != 0 )
  {
    v5 = a2 / 20.0;
  }
  v8 = *((_QWORD *)this + 33);
  *((double *)this + 32) = v5 + *((double *)this + 32);
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 72LL))(v8, v6, 0LL);
  }
  for ( j = CDesktopManager::s_listTimeline.Next; j; j = j->Next )
  {
    if ( !LOBYTE(j[7].Next) )
    {
      CTimelineBase::UpdateAfterTickWorker((CTimelineBase *)&j[-2]);
    }
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      &Microsoft_Windows_Dwm_Udwm_Provider_Context,
      &UdwmAnimationRecalc_Stop,
      v7,
      1u,
      &v20);
  }
}
