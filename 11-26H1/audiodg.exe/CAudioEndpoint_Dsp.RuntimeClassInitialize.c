/*
 * XREFs of ?RuntimeClassInitialize@CAudioEndpoint_Dsp@@QEAAJPEAUIUnknown@@PEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callers:
 *     ??$MakeAndInitialize@VCAudioEndpoint_Dsp@@UIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Details@WRL@Microsoft@@YAJPEAPEAUIAudioEndpoint@@AEAPEAUIUnknown@@AEAPEBGAEAPEAUtWAVEFORMATEX@@AEA_J@Z
 * Callees:
 *     ??$GetFactoryFromAudioPumpDspResourceToken@UIDspAudioEndpointFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspAudioEndpointFactory@@@Z
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioEndpoint_Dsp::RuntimeClassInitialize(
        CAudioEndpoint_Dsp *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct tWAVEFORMATEX *a4,
        __int64 a5)
{
  int FactoryFromAudioPumpDspResource; // eax
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 (__fastcall *v12)(__int64, const unsigned __int16 *, struct tWAVEFORMATEX *, __int64, char *); // r14
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v16; // [rsp+30h] [rbp-58h] BYREF
  char *v17; // [rsp+38h] [rbp-50h] BYREF
  struct tWAVEFORMATEX *v18; // [rsp+40h] [rbp-48h] BYREF
  char v19; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = 0LL;
  FactoryFromAudioPumpDspResource = GetFactoryFromAudioPumpDspResourceToken<IDspAudioEndpointFactory>((__int64)a2, &v16);
  v9 = FactoryFromAudioPumpDspResource;
  if ( FactoryFromAudioPumpDspResource < 0 )
  {
    v10 = 66LL;
LABEL_7:
    v14 = (unsigned int)FactoryFromAudioPumpDspResource;
    goto LABEL_8;
  }
  v11 = v16;
  v12 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct tWAVEFORMATEX *, __int64, char *))(*(_QWORD *)v16 + 24LL);
  v13 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  FactoryFromAudioPumpDspResource = v12(v11, a3, a4, a5, (char *)this + 64);
  v9 = FactoryFromAudioPumpDspResource;
  if ( FactoryFromAudioPumpDspResource < 0 )
  {
    v10 = 67LL;
    goto LABEL_7;
  }
  v17 = (char *)this + 48;
  v18 = 0LL;
  v19 = 1;
  v9 = CloneWaveFormat(a4, &v18);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v17);
  if ( v9 >= 0 )
  {
    v9 = 0;
    goto LABEL_12;
  }
  v14 = (unsigned int)v9;
  v10 = 68LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audioendpoint_dsp.cpp",
    (const char *)v14);
LABEL_12:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v16);
  return (unsigned int)v9;
}
