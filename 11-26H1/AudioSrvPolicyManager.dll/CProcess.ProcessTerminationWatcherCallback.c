/*
 * XREFs of ?ProcessTerminationWatcherCallback@CProcess@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

void __fastcall CProcess::ProcessTerminationWatcherCallback(
        struct _TP_CALLBACK_INSTANCE *a1,
        volatile int *a2,
        struct _TP_WAIT *a3)
{
  volatile int *v3; // r8
  Microsoft::WRL::Details *v4; // rcx
  int v5; // eax
  int v6[2]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v7[10]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  volatile signed __int32 *v9; // [rsp+88h] [rbp+10h] BYREF

  *(_QWORD *)v6 = a2;
  v3 = a2;
  v4 = (Microsoft::WRL::Details *)(a2 + 5);
  if ( a2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, a2);
  }
  if ( v3 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, a2);
  }
  v9 = 0LL;
  v7[0] = off_1800515F8;
  v7[1] = v3;
  v7[7] = v7;
  v5 = QueueGenericWorkItem((__int64)v7);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3656LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\application.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>(&v9);
  wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)v6);
}
