/*
 * XREFs of ?SendCommand@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJPEAUIAudioDeviceModule@345@PEAUIBuffer@Streams@Storage@5@PEAPEAU7895@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CD@@StringReference@Internal@Windows@@QEAA@AEAY0CD@$$CBG@Z
 *     ??$ActivateInstance@UIDataWriter@Streams@Storage@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDataWriter@Streams@Storage@1@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?KsSendProperty@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJPEAUKSIDENTIFIER@@KPEAXIPEAK@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::SendCommand(
        Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *this,
        struct Windows::Media::Devices::IAudioDeviceModule *a2,
        struct Windows::Storage::Streams::IBuffer *a3,
        struct Windows::Storage::Streams::IBuffer **a4)
{
  void *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  int v11; // eax
  unsigned int v12; // r12d
  void *v13; // rax
  struct KSIDENTIFIER *v14; // rsi
  int v15; // eax
  __int64 (__fastcall *v16)(struct Windows::Media::Devices::IAudioDeviceModule *, HSTRING *); // rdi
  int v17; // eax
  const unsigned __int16 *v18; // rdx
  __int64 v19; // rcx
  __int64 *v20; // rax
  int ActivationFactory; // eax
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, struct Windows::Storage::Streams::IBuffer *, __int64 *); // r14
  __int64 v24; // r8
  int v25; // eax
  int v26; // eax
  const OLECHAR *StringRawBuffer; // rax
  HRESULT v28; // eax
  RTL_SRWLOCK *v29; // r14
  int v30; // eax
  void *v31; // rax
  int v32; // eax
  __int64 v33; // rcx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  SIZE_T cb; // [rsp+30h] [rbp-69h] BYREF
  HSTRING string; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v40; // [rsp+40h] [rbp-59h] BYREF
  __int64 v41; // [rsp+48h] [rbp-51h] BYREF
  __int64 v42; // [rsp+50h] [rbp-49h] BYREF
  __int64 v43; // [rsp+58h] [rbp-41h] BYREF
  ULONG v44; // [rsp+60h] [rbp-39h] BYREF
  void *v45; // [rsp+68h] [rbp-31h] BYREF
  struct KSIDENTIFIER *v46; // [rsp+70h] [rbp-29h] BYREF
  Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *v47; // [rsp+78h] [rbp-21h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-19h] BYREF
  __int64 v49; // [rsp+98h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v47 = this;
  LODWORD(cb) = 0;
  v40 = 0;
  v44 = 0;
  v46 = 0LL;
  v7 = 0LL;
  v45 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  string = 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      if ( a4 )
      {
        *a4 = 0LL;
        v11 = (*(__int64 (__fastcall **)(struct Windows::Storage::Streams::IBuffer *, unsigned int *))(*(_QWORD *)a3 + 56LL))(
                a3,
                &v40);
        v8 = v11;
        if ( v11 < 0 )
        {
          v10 = (unsigned int)v11;
          v9 = 2551LL;
          goto LABEL_8;
        }
        v12 = v40 + 48;
        v13 = CoTaskMemAlloc(v40 + 48);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          (void **)&v46,
          v13);
        v14 = v46;
        if ( v46 )
        {
          v15 = (*(__int64 (__fastcall **)(struct Windows::Media::Devices::IAudioDeviceModule *, ULONG *))(*(_QWORD *)a2 + 64LL))(
                  a2,
                  &v44);
          v8 = v15;
          if ( v15 < 0 )
          {
            v10 = (unsigned int)v15;
            v9 = 2559LL;
            goto LABEL_8;
          }
          v16 = *(__int64 (__fastcall **)(struct Windows::Media::Devices::IAudioDeviceModule *, HSTRING *))(*(_QWORD *)a2 + 48LL);
          WindowsDeleteString(string);
          string = 0LL;
          v17 = v16(a2, &string);
          v8 = v17;
          if ( v17 < 0 )
          {
            v10 = (unsigned int)v17;
            v9 = 2560LL;
            goto LABEL_8;
          }
          v19 = v43;
          v43 = 0LL;
          if ( v19 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
          }
          v20 = (__int64 *)Windows::Internal::StringReference::StringReference(
                             (HSTRING *)&hstringHeader,
                             (const unsigned __int16 (*)[35])v18);
          ActivationFactory = RoGetActivationFactory(
                                *v20,
                                (__int64)&GUID_11fcbfc8_f93a_471b_b121_f379e349313c,
                                (__int64)&v43);
          v8 = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            v10 = (unsigned int)ActivationFactory;
            v9 = 2561LL;
            goto LABEL_8;
          }
          v22 = v43;
          v23 = *(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IBuffer *, __int64 *))(*(_QWORD *)v43 + 48LL);
          v24 = v42;
          v42 = 0LL;
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v25 = v23(v22, a3, &v42);
          v8 = v25;
          if ( v25 < 0 )
          {
            v10 = (unsigned int)v25;
            v9 = 2562LL;
            goto LABEL_8;
          }
          v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct KSIDENTIFIER *))(*(_QWORD *)v42 + 112LL))(
                  v42,
                  v40,
                  v14 + 2);
          v8 = v26;
          if ( v26 < 0 )
          {
            v10 = (unsigned int)v26;
            v9 = 2563LL;
            goto LABEL_8;
          }
          v14->Set = GUID_c034fdb0_ff75_47c8_aa3c_ee46716b50c6;
          v14->Id = 2;
          v14->Flags = 1;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v28 = CLSIDFromString(StringRawBuffer, &v14[1].Set);
          v8 = v28;
          if ( v28 < 0 )
          {
            v10 = (unsigned int)v28;
            v9 = 2567LL;
            goto LABEL_8;
          }
          v14[1].Id = v44;
          v29 = (RTL_SRWLOCK *)v47;
          v30 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
                  (RTL_SRWLOCK *)v47,
                  v14,
                  v12,
                  0LL,
                  0,
                  (unsigned int *)&cb);
          v8 = v30;
          if ( (!v30 || v30 == -2147024662) && (_DWORD)cb )
          {
            v31 = CoTaskMemAlloc((unsigned int)cb);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              &v45,
              v31);
            v7 = v45;
            if ( !v45 )
            {
              v8 = -2147024882;
              v9 = 2584LL;
              goto LABEL_7;
            }
            v32 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
                    v29,
                    v14,
                    v12,
                    v45,
                    cb,
                    (unsigned int *)&cb);
            v8 = v32;
            if ( v32 < 0 )
            {
              v10 = (unsigned int)v32;
              v9 = 2589LL;
              goto LABEL_8;
            }
          }
          else if ( v30 < 0 )
          {
            v9 = 2593LL;
            goto LABEL_7;
          }
          v33 = v41;
          v41 = 0LL;
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
          v49 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Storage.Streams.DataWriter",
            0x23u,
            0x22u);
          v34 = Windows::Foundation::ActivateInstance<Windows::Storage::Streams::IDataWriter>(v49, &v41);
          v8 = v34;
          if ( v34 >= 0 )
          {
            if ( v7
              && (v35 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *))(*(_QWORD *)v41 + 96LL))(
                          v41,
                          (unsigned int)cb,
                          v7),
                  v8 = v35,
                  v35 < 0) )
            {
              v10 = (unsigned int)v35;
              v9 = 2601LL;
            }
            else
            {
              v36 = (*(__int64 (__fastcall **)(__int64, struct Windows::Storage::Streams::IBuffer **))(*(_QWORD *)v41 + 248LL))(
                      v41,
                      a4);
              v8 = v36;
              if ( v36 >= 0 )
              {
                v8 = 0;
                goto LABEL_48;
              }
              v10 = (unsigned int)v36;
              v9 = 2603LL;
            }
          }
          else
          {
            v10 = (unsigned int)v34;
            v9 = 2597LL;
          }
LABEL_8:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v9,
            (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
            (const char *)v10);
LABEL_48:
          WindowsDeleteString(string);
          string = 0LL;
          goto LABEL_49;
        }
        v8 = -2147024882;
        v9 = 2555LL;
      }
      else
      {
        v8 = -2147467261;
        v9 = 2547LL;
      }
    }
    else
    {
      v8 = -2147024809;
      v9 = 2546LL;
    }
LABEL_7:
    v10 = v8;
    goto LABEL_8;
  }
  v8 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2545LL,
    (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
    (const char *)0x80070057LL);
  WindowsDeleteString(string);
  string = 0LL;
LABEL_49:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v42);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v41);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v43);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v45,
    0LL);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v46,
    0LL);
  return v8;
}
