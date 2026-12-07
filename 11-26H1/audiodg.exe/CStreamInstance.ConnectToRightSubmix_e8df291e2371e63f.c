/*
 * XREFs of ?ConnectToRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$com_copy_to_nothrow@UISubmixInternal@@AEAPEAUISubmix@@@wil@@YAJAEAPEAUISubmix@@PEAPEAUISubmixInternal@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::ConnectToRightSubmix(signed __int64 this, struct ISubmix *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdi
  char *v8; // rsi
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  _QWORD *v13; // rax
  _QWORD *v14; // r13
  __int64 v15; // r15
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r9
  const struct _tlgProvider_t *v22; // r8
  _QWORD *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, _QWORD *); // [rsp+48h] [rbp-21h] BYREF
  _RTL_CRITICAL_SECTION *v28[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v27 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2;
  v4 = (_RTL_CRITICAL_SECTION *)(this + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 216));
  v28[0] = v4;
  v26 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(struct ISubmix *, GUID *, __int64 *))a2)(
         a2,
         &GUID_57386a31_7482_4b2f_89c9_c3dcf849c66d,
         &v26);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      487LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v5);
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 48LL))(v26);
    v8 = (char *)(this - 8);
    if ( (*(__int64 (__fastcall **)(signed __int64))(*(_QWORD *)(this - 8) + 128LL))(this - 8) != v7 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        490LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)0x80070057LL);
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      goto LABEL_21;
    }
    if ( *(_BYTE *)(this + 256)
      && ((unsigned int)(*(_DWORD *)(this + 104) - 2) > 1
       || !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v26 + 120LL))(v26)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        495LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)0x80070057LL);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v26);
      CSAutoLock<1>::~CSAutoLock<1>(v28);
      return 2147942487LL;
    }
    v9 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v26 + 152LL))(v26, v29);
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(signed __int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v8 + 136LL))(
                      this - 8,
                      v28);
    v11 = *v10 - *v9;
    if ( *v10 == *v9 )
    {
      v11 = v10[1] - v9[1];
    }
    if ( v11 )
    {
      v24 = (_QWORD *)(*(__int64 (__fastcall **)(signed __int64, _QWORD *))(*(_QWORD *)v8 + 136LL))(this - 8, v30);
      v25 = *v24 - *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1;
      if ( *v24 == *(_QWORD *)&GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data1 )
      {
        v25 = v24[1] - *(_QWORD *)GUID_9e90ea20_b493_4fd1_a1a8_7e1361a956cf.Data4;
      }
      if ( v25 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          502LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)0x80070057LL);
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
LABEL_21:
        if ( v4 )
        {
          LeaveCriticalSection(v4);
        }
        return 2147942487LL;
      }
    }
    v12 = (*(__int64 (__fastcall **)(signed __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 56LL))(
            this - 8,
            v26,
            0LL,
            0LL);
    v6 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        505LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v12);
      if ( v26 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    else
    {
      v13 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(
              v30,
              (__int64)&v26,
              this - 8);
      v14 = (_QWORD *)*v13;
      v15 = v13[1];
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 200LL))(
              v26,
              this & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64));
      v6 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          514LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)v16);
        if ( *v14 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 64LL))(v15);
        }
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
      else
      {
        wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)(this + 96));
        v17 = wil::com_copy_to_nothrow<ISubmixInternal,ISubmix * &>(&v27, (_QWORD *)(this + 96));
        v6 = v17;
        if ( v17 >= 0 )
        {
          PublishDeviceGraphWnfState();
          v19 = AudioDgTelemetryProvider::Provider(v18);
          v22 = v19;
          if ( *(_DWORD *)v19 > 4u
            && (*((_DWORD *)v19 + 4) & 0x200LL) != 0
            && (*((_QWORD *)v19 + 3) & 0x200LL) == *((_QWORD *)v19 + 3) )
          {
            v27 = *(__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))(this + 264);
            v28[0] = (_RTL_CRITICAL_SECTION *)a2;
            v29[0] = this - 8;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
              (__int64)v19,
              byte_1400D0261,
              (__int64)v19,
              v21,
              (__int64)v29,
              (__int64)v28,
              (__int64)&v27);
          }
          if ( v26 )
          {
            (*(void (__fastcall **)(__int64, __int64, const struct _tlgProvider_t *))(*(_QWORD *)v26 + 16LL))(
              v26,
              v20,
              v22);
          }
          if ( v4 )
          {
            LeaveCriticalSection(v4);
          }
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          518LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)v17);
        if ( v26 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return v6;
}
