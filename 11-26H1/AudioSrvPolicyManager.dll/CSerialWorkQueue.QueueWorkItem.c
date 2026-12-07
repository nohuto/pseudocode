/*
 * XREFs of ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ?OnRenderCommunicationsStreamStateChanged@CDuckingManager@@QEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ??$make_shared@V?$function@$$A6AXXZ@std@@AEAV12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXXZ@std@@@0@AEAV?$function@$$A6AXXZ@0@@Z
 *     ??0?$function@$$A6AXXZ@std@@QEAA@AEBV01@@Z
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ
 *     ??1?$unique_ptr@U_WorkTask@@U?$default_delete@U_WorkTask@@@std@@@std@@QEAA@XZ
 *     ??4?$shared_ptr@V?$function@$$A6AXXZ@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Initialize@CSerialWorkQueue@@AEAAJXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSerialWorkQueue::QueueWorkItem(CSerialWorkQueue *this, __int64 a2)
{
  signed int v4; // edi
  __int64 v5; // rdx
  _WorkTask *v6; // rax
  _WorkTask *v7; // rsi
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  _TP_WORK *ThreadpoolWork; // rbx
  signed __int32 LastError; // eax
  __int64 v15; // [rsp+20h] [rbp-78h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-70h]
  char v17[104]; // [rsp+30h] [rbp-68h] BYREF
  _WorkTask *v18; // [rsp+B0h] [rbp+18h] BYREF

  v4 = 0;
  if ( !std::_Atomic_storage<bool,1>::load((__int64)this + 80) )
  {
    v4 = CSerialWorkQueue::Initialize((PTP_POOL *)this);
    if ( v4 >= 0 )
    {
      v6 = (_WorkTask *)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        *(_QWORD *)v6 = 0LL;
        *((_QWORD *)v6 + 1) = 0LL;
        *((_QWORD *)v6 + 2) = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      v18 = v7;
      if ( v7 )
      {
        v8 = std::function<void (void)>::function<void (void)>((__int64)v17, a2);
        *((_QWORD *)v7 + 2) = this;
        v9 = std::make_shared<std::function<void (void)>,std::function<void (void)> &>(&v15, v8);
        std::shared_ptr<std::function<void (void)>>::operator=(v7, v9);
        if ( v16 )
        {
          std::_Ref_count_base::_Decref(v16);
        }
        v11 = *(_QWORD *)v7;
        std::_Func_class<void,>::~_Func_class<void,>(v8, v10);
        v4 = v11 == 0 ? 0x8007000E : 0;
        if ( !v11 )
        {
          goto LABEL_18;
        }
        ThreadpoolWork = CreateThreadpoolWork(
                           CSerialWorkQueue::WorkCallback,
                           v7,
                           (PTP_CALLBACK_ENVIRON)((char *)this + 8));
        if ( ThreadpoolWork )
        {
          v4 = 0;
        }
        else
        {
          LastError = GetLastError();
          v4 = LastError;
          if ( LastError > 0 )
          {
            v4 = (unsigned __int16)LastError | 0x80070000;
          }
          if ( v4 < 0 )
          {
            goto LABEL_18;
          }
        }
        v18 = 0LL;
        SubmitThreadpoolWork(ThreadpoolWork);
      }
      else
      {
        v4 = -2147024882;
      }
LABEL_18:
      std::unique_ptr<_WorkTask>::~unique_ptr<_WorkTask>(&v18);
    }
  }
  std::_Func_class<void,>::~_Func_class<void,>(a2, v5);
  return (unsigned int)v4;
}
