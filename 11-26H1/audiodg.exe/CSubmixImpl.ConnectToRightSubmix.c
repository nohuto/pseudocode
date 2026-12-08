/*
 * XREFs of ?ConnectToRightSubmix@CSubmixImpl@@UEAAJPEAUISubmix@@W4SUBMIX_CONNECT_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?CreateFormatConverterPipe@CSubmixImpl@@IEAAJPEAUtWAVEFORMATEX@@_J@Z
 *     ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSubmixImpl::ConnectToRightSubmix(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        char a3)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rax
  int v12; // eax
  __int64 *v13; // rax
  __int64 v14; // r12
  _QWORD *v15; // r13
  int v16; // eax
  _QWORD *v17; // rax
  void *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rax
  int FormatConverterPipe; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  void *v25; // rcx
  void *v26; // rcx
  __int64 v27; // rbx
  int v28; // eax
  _QWORD *v29; // [rsp+20h] [rbp-30h]
  void **p_pv; // [rsp+28h] [rbp-28h] BYREF
  void *v31; // [rsp+30h] [rbp-20h] BYREF
  char v32; // [rsp+38h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v33; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  __int64 *v35; // [rsp+90h] [rbp+40h] BYREF
  LPVOID pv; // [rsp+A8h] [rbp+58h] BYREF

  if ( *(_BYTE *)(a1 + 313) )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      514LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)0x8000FFFFLL);
    return v8;
  }
  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 176));
  v33 = v6;
  v35 = 0LL;
  v7 = (**a2)(a2, &GUID_57386a31_7482_4b2f_89c9_c3dcf849c66d, (__int64 *)&v35);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      518LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v7);
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
    }
    goto LABEL_30;
  }
  if ( *(_QWORD *)(a1 + 304) )
  {
    v8 = -2005139410;
    v9 = 523LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)v8);
LABEL_6:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v35);
    CSAutoLock<1>::~CSAutoLock<1>(&v33);
    return v8;
  }
  if ( (a3 & 1) == 0 )
  {
    v27 = *(_QWORD *)(a1 + 232);
    if ( v27 < (*(__int64 (__fastcall **)(__int64 *))(*v35 + 48))(v35) )
    {
      v8 = -2005139386;
      v9 = 528LL;
      goto LABEL_5;
    }
  }
  pv = 0LL;
  v11 = *v35;
  p_pv = &pv;
  v31 = 0LL;
  v32 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64 *, void **))(v11 + 64))(v35, &v31);
  if ( v32 )
  {
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      p_pv,
      v31);
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    v23 = v8;
    v24 = 532LL;
    goto LABEL_27;
  }
  if ( !(unsigned int)CompareWaveFormat(*(const struct tWAVEFORMATEX **)(a1 + 216), (const struct tWAVEFORMATEX *)pv) )
  {
    v19 = (*(__int64 (__fastcall **)(__int64 *))(*v35 + 48))(v35);
    if ( *(_QWORD *)(a1 + 272)
      && *(_QWORD *)(a1 + 288) == v19
      && (unsigned int)CompareWaveFormat(*(const struct tWAVEFORMATEX **)(a1 + 280), (const struct tWAVEFORMATEX *)pv) )
    {
      goto LABEL_14;
    }
    v20 = CSubmixImpl::DeleteExistingFormatConverter((CSubmixImpl *)a1);
    v8 = v20;
    if ( v20 < 0 )
    {
      v23 = (unsigned int)v20;
      v24 = 540LL;
    }
    else
    {
      v21 = (*(__int64 (__fastcall **)(__int64 *))(*v35 + 48))(v35);
      FormatConverterPipe = CSubmixImpl::CreateFormatConverterPipe((CSubmixImpl *)a1, (struct tWAVEFORMATEX *)pv, v21);
      v8 = FormatConverterPipe;
      if ( FormatConverterPipe >= 0 )
      {
        goto LABEL_14;
      }
      v23 = (unsigned int)FormatConverterPipe;
      v24 = 542LL;
    }
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)v23);
LABEL_52:
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      &pv,
      0LL);
    goto LABEL_6;
  }
  v12 = CSubmixImpl::DeleteExistingFormatConverter((CSubmixImpl *)a1);
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      547LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v12);
    v26 = pv;
    pv = 0LL;
    if ( v26 )
    {
      CoTaskMemFree(v26);
    }
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
    }
    goto LABEL_30;
  }
LABEL_14:
  v13 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(&p_pv, a1, (__int64)&v35);
  v14 = *v13;
  v15 = (_QWORD *)v13[1];
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)a1 + 136LL))(a1, v35, 0LL);
  v8 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      557LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v16);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 144LL))(v14, *v15);
    v25 = pv;
    pv = 0LL;
    if ( v25 )
    {
      CoTaskMemFree(v25);
    }
    if ( v35 )
    {
      (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
    }
LABEL_30:
    if ( v6 )
    {
      LeaveCriticalSection(v6);
    }
    return v8;
  }
  (*(void (__fastcall **)(__int64 *, __int64))(*v35 + 72))(v35, a1);
  v17 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(&p_pv, (__int64)&v35, a1);
  v29 = (_QWORD *)*v17;
  p_pv = (void **)v17[1];
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 128LL))(a1) )
  {
    v28 = (*(__int64 (__fastcall **)(__int64 *, __int64))(*v35 + 88))(v35, a1);
    v8 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        571LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v28);
      (*(void (__fastcall **)(_QWORD, void **))(*(_QWORD *)*v29 + 80LL))(*v29, p_pv);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 144LL))(v14, *v15);
      goto LABEL_52;
    }
  }
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=(
    (__int64 *)(a1 + 304),
    (struct IAudioProcessingObject *)a2);
  PublishDeviceGraphWnfState();
  v18 = pv;
  pv = 0LL;
  if ( v18 )
  {
    CoTaskMemFree(v18);
  }
  if ( v35 )
  {
    (*(void (__fastcall **)(__int64 *))(*v35 + 16))(v35);
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
