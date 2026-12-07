/*
 * XREFs of ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callers:
 *     ?Initialize@CProcessSubmix@@UEAAJPEAUPROCESS_SUBMIX_DESCRIPTOR@@PEAUIUnknown@@@Z
 *     ?Initialize@CStreamGroup@@UEAAJPEAUSTREAM_GROUP_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?GetDeviceGraphObjectCache@@YAJPEAUIUnknown@@PEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?NewNode@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@AEAAPEAVCNode@12@AEBQEAVCSubmixImpl@@PEAV312@1@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateSubmixDescriptor@@YAJPEAUSUBMIX_DESCRIPTOR@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSubmixImpl::Initialize(
        CSubmixImpl *this,
        struct SUBMIX_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IAudioGraphCallback *a4)
{
  int DeviceGraphObjectCache; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  size_t v11; // rcx
  const struct tWAVEFORMATEX **v12; // r15
  void *v13; // rax
  void **v14; // rbx
  void *v15; // rax
  __int64 v16; // rcx
  CPipeInstance **v17; // rbx
  int SubmixPipeInstance; // edi
  __int64 v19; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 *v23; // rax
  ATL::CAtlException *v24; // rbx
  char *v25; // [rsp+30h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v26; // [rsp+38h] [rbp-60h] BYREF
  ATL::CAtlException *v27; // [rsp+40h] [rbp-58h] BYREF
  char *v28; // [rsp+48h] [rbp-50h] BYREF
  struct tWAVEFORMATEX *v29; // [rsp+50h] [rbp-48h] BYREF
  char v30; // [rsp+58h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DeviceGraphObjectCache = ValidateSubmixDescriptor(a2);
  if ( DeviceGraphObjectCache >= 0 )
  {
    *((_QWORD *)this + 29) = *((_QWORD *)a2 + 7);
    *((_OWORD *)this + 15) = *(_OWORD *)((char *)a2 + 68);
    *((_DWORD *)this + 64) = *(_DWORD *)a2;
    *((_BYTE *)this + 16) = *((_BYTE *)a2 + 12);
    *((_BYTE *)this + 313) = *((_BYTE *)a2 + 13);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 1,
      0LL);
    DeviceGraphObjectCache = _AllocString<CTCoAllocPolicy>(
                               v11,
                               v10,
                               *((const wchar_t **)a2 + 4),
                               (const wchar_t **)this + 1);
    if ( DeviceGraphObjectCache < 0 )
    {
      v9 = 256LL;
      goto LABEL_3;
    }
    v12 = (const struct tWAVEFORMATEX **)((char *)this + 216);
    v13 = CoTaskMemAlloc(*((unsigned int *)a2 + 10));
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)this + 27,
      v13);
    if ( !*((_QWORD *)this + 27) )
    {
      DeviceGraphObjectCache = -2147024882;
      v9 = 259LL;
      goto LABEL_3;
    }
    memcpy_0(*((void **)this + 27), *((const void **)a2 + 6), *((unsigned int *)a2 + 10));
    v14 = (void **)((char *)this + 224);
    if ( *((_DWORD *)a2 + 4) )
    {
      v15 = CoTaskMemAlloc(*((unsigned int *)a2 + 4));
      wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)this + 28,
        v15);
      if ( !*v14 )
      {
        DeviceGraphObjectCache = -2147024882;
        v9 = 265LL;
        goto LABEL_3;
      }
      memcpy_0(*v14, *((const void **)a2 + 3), *((unsigned int *)a2 + 4));
    }
    else
    {
      v28 = (char *)this + 224;
      v29 = 0LL;
      v30 = 1;
      DeviceGraphObjectCache = CloneWaveFormat(*v12, &v29);
      wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v28);
      if ( DeviceGraphObjectCache < 0 )
      {
        v9 = 271LL;
        goto LABEL_3;
      }
    }
    if ( !*((_BYTE *)this + 313) )
    {
      v16 = *((_QWORD *)this + 33);
      *((_QWORD *)this + 33) = 0LL;
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                                 a3,
                                 *((const unsigned __int16 **)a2 + 4),
                                 *((_QWORD *)a2 + 7),
                                 *((unsigned __int8 *)a2 + 12),
                                 (struct tWAVEFORMATEX *)*v12,
                                 (struct IDeviceGraphObjectCache **)this + 33);
      if ( DeviceGraphObjectCache < 0 )
      {
        v9 = 277LL;
        goto LABEL_3;
      }
      if ( *((_BYTE *)a2 + 84) )
      {
        v17 = (CPipeInstance **)((char *)this + 24);
        SubmixPipeInstance = CPipeInstance::CreateSubmixPipeInstance(
                               *((struct IDeviceGraphObjectCache **)this + 33),
                               a2,
                               (struct CPipeInstance **)this + 3);
        if ( SubmixPipeInstance < 0 )
        {
          v19 = 283LL;
LABEL_22:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v19,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
            (const char *)(unsigned int)SubmixPipeInstance);
          return (unsigned int)SubmixPipeInstance;
        }
        SubmixPipeInstance = CPipeInstance::Initialize(*v17);
        if ( SubmixPipeInstance < 0 )
        {
          v19 = 284LL;
          goto LABEL_22;
        }
        SubmixPipeInstance = CPipeInstance::ConnectAPOs(*v17, a4);
        if ( SubmixPipeInstance < 0 )
        {
          v19 = 285LL;
          goto LABEL_22;
        }
        *((_DWORD *)this + 79) = *((_DWORD *)*v17 + 36);
      }
    }
    EnterCriticalSection(&g_CritSecSubmixList);
    v26 = &g_CritSecSubmixList;
    try
    {
      v25 = (char *)this;
      v23 = ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::NewNode(
              v21,
              (__int64 *)&v25,
              v22,
              SubmixList);
      if ( SubmixList )
      {
        *(_QWORD *)(SubmixList + 8) = v23;
      }
      else
      {
        qword_1400E5C40 = (__int64)v23;
      }
      SubmixList = (__int64)v23;
    }
    catch ( ATL::CAtlException *v27 )
    {
      v24 = v27;
      if ( *(_DWORD *)v27 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v25) = *(_DWORD *)v24;
      DeviceGraphObjectCache = (int)v25;
      if ( (int)v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          296LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_34;
      }
    }
    DeviceGraphObjectCache = 0;
LABEL_34:
    CSAutoLock<1>::~CSAutoLock<1>(&v26);
    return (unsigned int)DeviceGraphObjectCache;
  }
  v9 = 248LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)DeviceGraphObjectCache);
  return (unsigned int)DeviceGraphObjectCache;
}
