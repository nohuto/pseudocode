/*
 * XREFs of ?HandleTraceCollectorHotKey@CTraceCollector@@QEAAXPEAX@Z @ 0x1400941F8
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005E240 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140008630 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x14003F9C4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x14006370C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140093A34 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 */

void __fastcall CTraceCollector::HandleTraceCollectorHotKey(CTraceCollector *this, PVOID Context)
{
  CUser *v4; // rcx
  unsigned __int16 v5; // dx
  void **v6; // r14
  NTSTATUS v7; // eax
  HANDLE EventW; // rax
  DWORD LastError; // eax
  void *v10; // rdx
  _TP_WAIT *v11; // rcx
  void *v12[5]; // [rsp+20h] [rbp-28h] BYREF
  LARGE_INTEGER Timeout; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = (RTL_SRWLOCK *)(((unsigned __int64)this + 64) & -(__int64)(TryAcquireSRWLockExclusive((PSRWLOCK)this + 8) != 0));
  if ( v14 )
  {
    if ( !*((_QWORD *)Context + 4) || *(_DWORD *)(*((_QWORD *)Context + 2) + 420LL) )
    {
      v6 = (void **)((char *)this + 88);
      if ( !*((_BYTE *)this + 72) )
      {
        if ( (unsigned __int64)(*((_QWORD *)this + 11) - 1LL) > 0xFFFFFFFFFFFFFFFDuLL )
        {
          EventW = CreateEventW(0LL, 1, 0, L"StopTraceCollectionHotKeyEvent");
          v12[0] = EventW;
          if ( v6 != v12 )
          {
            wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
              (void **)this + 11,
              EventW);
            v12[0] = 0LL;
          }
          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v12);
          if ( (((unsigned __int64)*v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          {
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x13u,
                (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids,
                LastError);
            }
            goto LABEL_47;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x12u,
              (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids);
          }
          ResetEvent(*v6);
        }
        v7 = TpAllocWait((PTP_WAIT *)this + 12, StopTraceCollectionCallBack, Context, 0LL);
        if ( v7 >= 0 )
        {
          CTraceCollector::EscalateScenario(this, *(_DWORD *)(*((_QWORD *)Context + 2) + 88LL), 1);
          if ( *((_BYTE *)this + 73) )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x15u,
                (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids);
            }
            *((_WORD *)this + 36) = 0;
          }
          else
          {
            v10 = (void *)*((_QWORD *)this + 11);
            v11 = (_TP_WAIT *)*((_QWORD *)this + 12);
            Timeout.QuadPart = -6000000000LL;
            TpSetWait(v11, v10, &Timeout);
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x16u,
                (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids,
                600);
            }
            *((_BYTE *)this + 72) = 1;
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x14u,
            (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids,
            v7);
        }
        goto LABEL_47;
      }
      SetEvent(*((HANDLE *)this + 11));
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v5 = 17;
        goto LABEL_6;
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v5 = 16;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 15;
LABEL_6:
      WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_477295a357623bbe75406941493e5137_Traceguids);
    }
  }
LABEL_47:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
}
