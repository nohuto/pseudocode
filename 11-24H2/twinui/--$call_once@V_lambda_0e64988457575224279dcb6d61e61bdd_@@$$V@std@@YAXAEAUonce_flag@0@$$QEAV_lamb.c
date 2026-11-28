/*
 * XREFs of ??$call_once@V_lambda_0e64988457575224279dcb6d61e61bdd_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_0e64988457575224279dcb6d61e61bdd_@@@Z @ 0x1801EB048
 * Callers:
 *     ??0task_options@Concurrency@@QEAA@XZ @ 0x1801EBE34 (--0task_options@Concurrency@@QEAA@XZ.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801F2C3C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1801F6648 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 * Callees:
 *     atexit @ 0x180111440 (atexit.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 *     ??1_Init_once_completer@std@@QEAA@XZ @ 0x1801EC818 (--1_Init_once_completer@std@@QEAA@XZ.c)
 */

void __fastcall std::call_once<_lambda_0e64988457575224279dcb6d61e61bdd_,>(__int64 a1, __int64 a2)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  _RTL_RUN_ONCE *v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+28h] [rbp-10h]
  int v5; // [rsp+2Ch] [rbp-Ch]
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  v7 = HIDWORD(a2);
  fPending = 0;
  if ( !__std_init_once_begin_initialize(
          &`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag,
          0,
          &fPending,
          0LL) )
    abort();
  if ( fPending )
  {
    v5 = 0;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v3 = &`Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_Flag;
    if ( __TSS0__1___GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV__shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 4LL) )
    {
      Init_thread_header(&__TSS0__1___GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV__shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA);
      if ( __TSS0__1___GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV__shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA == -1 )
      {
        atexit(`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::`dynamic atexit destructor for '_S_scheduler'');
        Init_thread_footer(&__TSS0__1___GetStaticAmbientSchedulerStorage_details_Concurrency__YAPEAV__shared_ptr_Uscheduler_interface_Concurrency___std__XZ_4HA);
      }
    }
    v4 = 0;
    `Concurrency::details::_GetStaticAmbientSchedulerRef'::`2'::_S_scheduler_address = (__int64)&`Concurrency::details::_GetStaticAmbientSchedulerStorage'::`2'::_S_scheduler;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v3);
  }
}
