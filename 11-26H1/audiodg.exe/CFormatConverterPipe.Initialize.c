/*
 * XREFs of ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 * Callers:
 *     ?CreateFormatConverterPipe@CSubmixImpl@@IEAAJPEAUtWAVEFORMATEX@@_J@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Reset@CFormatConverterPipe@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFormatConverterPipe::Initialize(
        void **this,
        struct IDeviceGraphObjectCache *a2,
        const struct tWAVEFORMATEX *a3,
        const struct FORMAT_CONVERTER_PIPE_DESCRIPTOR *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  CPipeInstance *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  void *v14; // rdx
  void *v15; // [rsp+20h] [rbp-38h] BYREF
  struct CPipeInstance *v16; // [rsp+28h] [rbp-30h] BYREF
  void **v17; // [rsp+30h] [rbp-28h] BYREF
  struct tWAVEFORMATEX *v18; // [rsp+38h] [rbp-20h] BYREF
  char v19; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+30h]

  CFormatConverterPipe::Reset((CFormatConverterPipe *)this);
  v16 = 0LL;
  v8 = CPipeInstance::CreateFormatConverterPipeInstance(a2, a4, &v16);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = v16;
    v12 = CPipeInstance::Initialize(v16);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = CPipeInstance::ConnectAPOs(v11, 0LL);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v15 = 0LL;
        v17 = &v15;
        v18 = 0LL;
        v19 = 1;
        v9 = CloneWaveFormat(a3, &v18);
        wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
        if ( (v9 & 0x80000000) == 0 )
        {
          v16 = 0LL;
          *this = v11;
          v14 = v15;
          v15 = 0LL;
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            this + 1,
            v14);
          this[2] = (void *)*((_QWORD *)a4 + 3);
          *((_BYTE *)this + 24) = 0;
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v15,
            0LL);
          v9 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            51LL,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
            (const char *)v9);
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v15,
            0LL);
        }
        goto LABEL_13;
      }
      v13 = 48LL;
    }
    else
    {
      v13 = 47LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v12);
LABEL_13:
    ATL::CAutoPtr<CPipeInstance>::Free(&v16);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    46LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)v8);
  if ( v16 )
  {
    CPipeInstance::`scalar deleting destructor'(v16);
  }
  return v9;
}
