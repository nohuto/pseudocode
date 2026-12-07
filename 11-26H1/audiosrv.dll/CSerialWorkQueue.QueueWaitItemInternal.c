/*
 * XREFs of ?QueueWaitItemInternal@CSerialWorkQueue@@AEAAJPEAXP6AXPEAU_TP_CALLBACK_INSTANCE@@0PEAU_TP_WAIT@@J@ZV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@5@@Z
 * Callers:
 *     ?QueueRecurringWaitItem@CSerialWorkQueue@@QEAAJPEAXV?$function@$$A6AXXZ@std@@AEAV?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@3@@Z
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@U_WaitTask@@@std@@QEBAXPEAU_WaitTask@@@Z
 *     ?Initialize@_WaitTask@@QEAAJPEAXV?$function@$$A6AXXZ@std@@PEAVCSerialWorkQueue@@@Z
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?reset@?$unique_ptr@U_WaitTask@@U?$default_delete@U_WaitTask@@@std@@@std@@QEAAXPEAU_WaitTask@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSerialWorkQueue::QueueWaitItemInternal(
        CSerialWorkQueue *this,
        HANDLE h,
        __int64 a3,
        __int64 a4,
        PTP_WAIT **a5)
{
  int v8; // esi
  __int64 v9; // rdx
  PTP_WAIT *v10; // rax
  __int64 v11; // rcx
  PTP_WAIT *v12; // rdi
  PTP_WAIT *v13; // rbx
  __int64 v14; // rax
  PTP_WAIT ThreadpoolWait; // rax
  _TP_WAIT *v16; // rbp
  signed int LastError; // eax
  char v19[104]; // [rsp+20h] [rbp-68h] BYREF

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
  v10 = (PTP_WAIT *)operator new[](0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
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
  v13 = v12;
  if ( v12 )
  {
    v14 = std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)v19, a4);
    v8 = _WaitTask::Initialize((__int64)v12, h, v14, (__int64)this);
    if ( v8 >= 0 )
    {
      ThreadpoolWait = CreateThreadpoolWait(
                         CSerialWorkQueue::RecurringWaitCallback,
                         v12,
                         (PTP_CALLBACK_ENVIRON)((char *)this + 8));
      v16 = ThreadpoolWait;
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
      SetThreadpoolWait(v16, h, 0LL);
      v13 = 0LL;
      std::unique_ptr<_WaitTask>::reset(a5, v12);
    }
  }
  else
  {
    v8 = -2147024882;
  }
LABEL_15:
  if ( v13 )
  {
    std::default_delete<_WaitTask>::operator()(v11, v13);
  }
LABEL_17:
  std::_Func_class<void,>::~_Func_class<void,>(a4, v9);
  return (unsigned int)v8;
}
