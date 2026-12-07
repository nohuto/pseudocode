/*
 * XREFs of ?GetAudioModules@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UEAAJPEAU?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@5@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VAudioDeviceModule@Devices@Media@Windows@@PEAUHSTRING__@@AEAKPEAU5@AEAKAEAKPEAVAudioDeviceBrokerDevice@Internal@234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VAudioDeviceModule@Devices@Media@Windows@@@12@$$QEAPEAUHSTRING__@@AEAK011$$QEAPEAVAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@@Z
 *     ?GuidToHString@@YAJU_GUID@@PEAPEAUHSTRING__@@@Z
 *     ?KsSendProperty@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJPEAUKSIDENTIFIER@@KPEAXIPEAK@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::GetAudioModules(
        RTL_SRWLOCK *this,
        __int64 a2)
{
  int v4; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  void *v8; // rax
  unsigned int *v9; // rbx
  int v10; // eax
  unsigned __int64 v11; // r9
  unsigned int *v12; // rsi
  unsigned int i; // r14d
  int v14; // eax
  int v15; // eax
  Windows::Media::Devices::AudioDeviceModule *v16; // rdi
  __int64 v17; // rdx
  void *v18; // [rsp+40h] [rbp-29h] BYREF
  UINT32 length[2]; // [rsp+48h] [rbp-21h] BYREF
  Windows::Media::Devices::AudioDeviceModule *v20; // [rsp+50h] [rbp-19h] BYREF
  HSTRING v21; // [rsp+58h] [rbp-11h] BYREF
  struct _GUID v22; // [rsp+60h] [rbp-9h] BYREF
  struct KSIDENTIFIER v23; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  SIZE_T cb; // [rsp+D8h] [rbp+6Fh] BYREF
  HSTRING string; // [rsp+E0h] [rbp+77h] BYREF
  HSTRING v27; // [rsp+E8h] [rbp+7Fh] BYREF

  v18 = 0LL;
  LODWORD(cb) = 0;
  if ( a2 )
  {
    v23.Set = GUID_c034fdb0_ff75_47c8_aa3c_ee46716b50c6;
    *(&v23.Alignment + 2) = 0x100000001LL;
    v4 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
           this,
           &v23,
           32LL,
           0LL,
           0,
           (unsigned int *)&cb);
    if ( ((int)(v4 + 0x80000000) < 0 || v4 == -2147024662) && (_DWORD)cb )
    {
      v8 = CoTaskMemAlloc((unsigned int)cb);
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v18,
        v8);
      v9 = (unsigned int *)v18;
      if ( !v18 )
      {
        v6 = -2147024882;
        v7 = 2458LL;
        goto LABEL_29;
      }
      memset_0(v18, 0, (unsigned int)cb);
      v10 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
              this,
              &v23,
              32LL,
              v9,
              cb,
              (unsigned int *)&cb);
      v6 = v10;
      if ( v10 < 0 )
      {
        v11 = (unsigned int)v10;
        v7 = 2466LL;
        goto LABEL_30;
      }
      if ( (unsigned int)cb < 8 )
      {
        v6 = -2147418113;
        v7 = 2469LL;
        goto LABEL_29;
      }
      if ( (unsigned int)cb < 8 * (unsigned __int64)v9[1] + 8 )
      {
        v6 = -2147418113;
        v7 = 2471LL;
        goto LABEL_29;
      }
      v12 = v9 + 2;
      for ( i = 0; i < v9[1]; ++i )
      {
        v27 = 0LL;
        string = 0LL;
        *(_QWORD *)length = 0LL;
        WindowsDeleteString(0LL);
        v27 = 0LL;
        v22 = *(struct _GUID *)v12;
        v14 = GuidToHString(&v22, &v27);
        v6 = v14;
        if ( v14 < 0 )
        {
          v17 = 2481LL;
LABEL_25:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v17,
            (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
            (const char *)(unsigned int)v14);
LABEL_26:
          WindowsDeleteString(string);
          string = 0LL;
          WindowsDeleteString(v27);
          v27 = 0LL;
          goto LABEL_31;
        }
        v15 = StringCchLengthW((const unsigned __int16 *)v12 + 14, 128LL, (unsigned __int64 *)length);
        v6 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2482LL,
            (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
            (const char *)(unsigned int)v15);
          WindowsDeleteString(string);
          string = 0LL;
          WindowsDeleteString(v27);
          v27 = 0LL;
          goto LABEL_31;
        }
        WindowsDeleteString(string);
        string = 0LL;
        v14 = WindowsCreateString((PCNZWCH)v12 + 14, length[0], &string);
        v6 = v14;
        if ( v14 < 0 )
        {
          v17 = 2483LL;
          goto LABEL_25;
        }
        *(_QWORD *)length = this;
        v21 = string;
        *(_QWORD *)&v22.Data1 = v27;
        Microsoft::WRL::Details::Make<Windows::Media::Devices::AudioDeviceModule,HSTRING__ *,unsigned long &,HSTRING__ *,unsigned long &,unsigned long &,Windows::Media::Devices::Internal::AudioDeviceBrokerDevice *>(
          &v20,
          (HSTRING *)&v22,
          (int *)v12 + 4,
          &v21,
          v12 + 5,
          v12 + 6,
          (struct Windows::Media::Devices::Internal::IAudioDeviceBrokerDevice **)length);
        v16 = v20;
        if ( !v20 )
        {
          v6 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2491LL,
            (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
            (const char *)0x8007000ELL);
          goto LABEL_26;
        }
        (*(void (__fastcall **)(__int64, Windows::Media::Devices::AudioDeviceModule *))(*(_QWORD *)a2 + 104LL))(a2, v20);
        v12 += 71;
        v20 = 0LL;
        (*(void (__fastcall **)(Windows::Media::Devices::AudioDeviceModule *))(*(_QWORD *)v16 + 16LL))(v16);
        WindowsDeleteString(string);
        string = 0LL;
        WindowsDeleteString(v27);
      }
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        &v18,
        0LL);
    }
    return 0LL;
  }
  v6 = -2147024809;
  v7 = 2429LL;
LABEL_29:
  v11 = v6;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
    (const char *)v11);
LABEL_31:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    &v18,
    0LL);
  return v6;
}
