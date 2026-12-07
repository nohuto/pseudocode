/*
 * XREFs of ?QueueWaitItemInternal@CSerialWorkQueue@@AEAAJPEAXP6AXPEAU_TP_CALLBACK_INSTANCE@@0PEAU_TP_WAIT@@J@ZV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@5@@Z
 * Callers:
 *     ?QueueRecurringWaitItem@CSerialWorkQueue@@QEAAJPEAXV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@3@@Z
 * Callees:
 *     ??$?4U?$default_delete@U_WaitTask@@@std@@$0A@@?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@U_WaitTask@@@std@@QEBAXPEAU_WaitTask@@@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?Initialize@_WaitTask@@QEAAJPEAXV?$function@$$A6AXXZ@std@@PEAVCSerialWorkQueue@@@Z
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSerialWorkQueue::QueueWaitItemInternal(
        CSerialWorkQueue *this,
        HANDLE h,
        __int64 a3,
        __int64 a4,
        PTP_WAIT **a5)
{
  int v8; // edi
  __int64 v9; // rdx
  PTP_WAIT *v10; // rax
  __int64 v11; // rcx
  PTP_WAIT *v12; // rbx
  __int64 v13; // rax
  PTP_WAIT ThreadpoolWait; // rax
  _TP_WAIT *v15; // rsi
  signed int LastError; // eax
  _BYTE v18[104]; // [rsp+20h] [rbp-68h] BYREF
  PTP_WAIT *v19; // [rsp+90h] [rbp+8h] BYREF
  PTP_WAIT *v20; // [rsp+A0h] [rbp+18h]
  __int64 v21; // [rsp+A8h] [rbp+20h]

  v21 = a4;
  v8 = 0;
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 80) )
  {
    goto LABEL_17;
  }
  v8 = CSerialWorkQueue::Initialize((PTP_POOL *)this);
  if ( v8 < 0 )
  {
    goto LABEL_17;
  }
  v10 = (PTP_WAIT *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  v20 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
    v10[4] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  v19 = v12;
  if ( v12 )
  {
    v13 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v18, a4);
    v8 = _WaitTask::Initialize((__int64)v12, h, v13, (__int64)this);
    if ( v8 >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait(
                         CSerialWorkQueue::RecurringWaitCallback,
                         v12,
                         (PTP_CALLBACK_ENVIRON)((char *)this + 8));
      v15 = ThreadpoolWait;
      if ( ThreadpoolWait )
      {
        v8 = 0;
        *v12 = ThreadpoolWait;
      }
      else
      {
        LastError = GetLastError();
        v8 = LastError;
        if ( LastError > 0 )
        {
          v8 = (unsigned __int16)LastError | 0x80070000;
        }
        *v12 = 0LL;
        if ( v8 < 0 )
        {
          goto LABEL_15;
        }
      }
      SetThreadpoolWait(v15, h, 0LL);
      std::unique_ptr<_WaitTask>::operator=<std::default_delete<_WaitTask>,0>(a5, &v19);
      v12 = v19;
    }
  }
  else
  {
    v8 = -2147024882;
  }
LABEL_15:
  if ( v12 )
  {
    std::default_delete<_WaitTask>::operator()(v11, v12);
  }
LABEL_17:
  std::_Func_class<void,>::_Tidy(a4, v9);
  return (unsigned int)v8;
}
