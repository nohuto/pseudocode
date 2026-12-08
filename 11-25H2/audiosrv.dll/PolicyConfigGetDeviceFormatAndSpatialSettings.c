/*
 * XREFs of PolicyConfigGetDeviceFormatAndSpatialSettings
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_4a543277d9c921e33bd9dfb8d5328f97_::operator()
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 PolicyConfigGetDeviceFormatAndSpatialSettings(__int64 a1, __int64 a2, unsigned int a3, ...)
{
  _TP_TIMER **v5; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  _TP_TIMER **v9; // rax
  __int64 v10; // rdx
  int v11; // ebx
  _QWORD *v12; // rax
  bool v13; // zf
  __int64 v14; // rax
  __int64 (__fastcall *v15)(CPolicyConfig *, __int64, _QWORD, __int64 *, int *, unsigned int *, __int64 *); // rax
  __int64 v16; // rdx
  void *v17; // rax
  _OWORD *v18; // rdx
  _OWORD *v19; // rax
  unsigned int *v20; // rcx
  __int64 v21; // rax
  void *v22; // r9
  void *Src; // [rsp+48h] [rbp-71h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-69h] BYREF
  _OWORD *v26; // [rsp+58h] [rbp-61h] BYREF
  void *v27; // [rsp+60h] [rbp-59h] BYREF
  void *v28; // [rsp+68h] [rbp-51h] BYREF
  _OWORD **v29; // [rsp+70h] [rbp-49h] BYREF
  int v30[2]; // [rsp+78h] [rbp-41h] BYREF
  char v31; // [rsp+80h] [rbp-39h]
  void **p_Src; // [rsp+88h] [rbp-31h] BYREF
  __int64 v33; // [rsp+90h] [rbp-29h] BYREF
  char v34; // [rsp+98h] [rbp-21h]
  _QWORD v35[3]; // [rsp+A0h] [rbp-19h] BYREF
  char v36; // [rsp+B8h] [rbp-1h]
  void **v37; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+Fh] BYREF
  char v39; // [rsp+D0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+47h]
  _QWORD *v41; // [rsp+120h] [rbp+67h] BYREF
  _QWORD *v42; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned int *v43; // [rsp+130h] [rbp+77h]
  _QWORD *v44; // [rsp+138h] [rbp+7Fh] BYREF
  va_list va3; // [rsp+140h] [rbp+87h] BYREF
  va_list va; // [rsp+120h] [rbp+67h]
  va_list va1; // [rsp+128h] [rbp+6Fh]
  va_list va2; // [rsp+138h] [rbp+7Fh]

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v41 = va_arg(va1, _QWORD *);
  va_copy(va2, va1);
  v42 = va_arg(va2, _QWORD *);
  v43 = va_arg(va2, unsigned int *);
  va_copy(va3, va2);
  v44 = va_arg(va3, _QWORD *);
  v28 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v9 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"PolicyConfigGetDeviceFormatAndSpatialSettings",
           pftDueTime);
  }
  else
  {
    v9 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v28, v9);
  if ( v41 )
  {
    *v41 = 0LL;
    if ( !v42 )
    {
      v10 = 2914LL;
      goto LABEL_8;
    }
    *v42 = 0LL;
    v12 = v44;
    if ( v44 )
    {
      *v44 = 0LL;
      v12 = v44;
    }
    Src = 0LL;
    va_copy((va_list)v35, va);
    v13 = v12 == 0LL;
    v26 = 0LL;
    va_copy((va_list)&v35[1], va1);
    v27 = 0LL;
    va_copy((va_list)&v35[2], va2);
    v25 = 0;
    v14 = *(_QWORD *)g_PolicyConfig;
    v33 = 0LL;
    v34 = 1;
    *(_QWORD *)v30 = 0LL;
    v15 = *(__int64 (__fastcall **)(CPolicyConfig *, __int64, _QWORD, __int64 *, int *, unsigned int *, __int64 *))(v14 + 272);
    v31 = 1;
    if ( v13 )
    {
      v29 = &v26;
      p_Src = &Src;
      v11 = v15(g_PolicyConfig, a2, a3, &v33, v30, &v25, 0LL);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v29);
      if ( v11 < 0 )
      {
        v16 = 2958LL;
        goto LABEL_14;
      }
    }
    else
    {
      v38 = 0LL;
      p_Src = &v27;
      v39 = 1;
      v29 = &v26;
      v37 = &Src;
      v11 = v15(g_PolicyConfig, a2, a3, &v38, v30, &v25, &v33);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v37);
      wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v29);
      wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_Src);
      if ( v11 < 0 )
      {
        v16 = 2950LL;
        goto LABEL_14;
      }
    }
    v17 = MIDL_user_allocate(*((unsigned __int16 *)Src + 8) + 18LL);
    *v41 = v17;
    if ( v17 )
    {
      memcpy_0(v17, Src, *((unsigned __int16 *)Src + 8) + 18LL);
      v18 = MIDL_user_allocate(0x48uLL);
      *v42 = v18;
      if ( v18 )
      {
        v19 = v26;
        v20 = v43;
        *v18 = *v26;
        v18[1] = v19[1];
        v18[2] = v19[2];
        v18[3] = v19[3];
        *((_QWORD *)v18 + 8) = *((_QWORD *)v19 + 8);
        v21 = v25;
        if ( v20 )
        {
          *v20 = v25;
        }
        if ( v44 )
        {
          v22 = MIDL_user_allocate(834 * v21);
          *v44 = v22;
          if ( !v22 )
          {
            v11 = -2147024882;
            v16 = 2979LL;
            goto LABEL_14;
          }
          memcpy_0(v22, v27, 834LL * v25);
        }
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v27,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v26,
          0LL);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &Src,
          0LL);
        v11 = 0;
        goto LABEL_28;
      }
      v11 = -2147024882;
      v16 = 2968LL;
    }
    else
    {
      v11 = -2147024882;
      v16 = 2964LL;
    }
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)(unsigned int)v11);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &v27,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v26,
      0LL);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &Src,
      0LL);
    v36 = 0;
    lambda_4a543277d9c921e33bd9dfb8d5328f97_::operator()((__int64)v35);
    goto LABEL_28;
  }
  v10 = 2911LL;
LABEL_8:
  v11 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
    (const char *)0x80004003LL);
LABEL_28:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v28);
  return (unsigned int)v11;
}
