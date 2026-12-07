/*
 * XREFs of ??1?$ActivityData@VThemeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

void __fastcall wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ThemeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rcx
  void *v3; // rbx
  HANDLE ProcessHeap; // rax
  void **v5; // rsi
  void *v6; // rbx
  HANDLE v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  void (*v10)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  BOOL fPending; // [rsp+50h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+58h] [rbp+10h] BYREF

  v2 = *(volatile signed __int32 **)(a1 + 232);
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *(void **)(a1 + 232);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    *(_QWORD *)(a1 + 232) = 0LL;
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  v5 = (void **)(a1 + 56);
  if ( *(_BYTE *)(a1 + 64) )
  {
    v6 = *v5;
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v6);
    *(_BYTE *)(a1 + 64) = 0;
  }
  *v5 = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    Context = 0LL;
    fPending = 0;
    if ( __std_init_once_begin_initialize(&`ThemeSettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
      && fPending )
    {
      v11 = &`ThemeSettingsLogging::Instance'::`2'::wrapper;
      Context = &qword_18042D558;
      qword_18042D558 = (__int64)&ImmersiveColorTelemetry::`vftable';
      qword_18042D560 = 0LL;
      byte_18042D568 = 0;
      dword_18042D56C = 0;
      qword_18042D570 = (__int64)&`ThemeSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(_lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
      v12 = 0;
      wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v11, v9, v10);
    }
    _tlgWriteActivityAutoStop<70368744177664,5>(*((_DWORD **)Context + 1), a1 + 8, v8);
  }
  *(_DWORD *)a1 = 3;
}
