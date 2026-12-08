/*
 * XREFs of ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?4U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@$0A@@?$unique_ptr@UAUDIO_DEVICE_MODE_DESCRIPTOR@@U?$default_delete@UAUDIO_DEVICE_MODE_DESCRIPTOR@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$?4U?$default_delete@UMODE_PARAMS@@@std@@$0A@@?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 *     ??1MODE_PARAMS@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??R?$default_delete@UMODE_PARAMS@@@std@@QEBAXPEAUMODE_PARAMS@@@Z
 *     ??R?$default_delete@UStreamGroupParams@@@std@@QEBAXPEAUStreamGroupParams@@@Z
 *     ?Clone@StreamGroupParams@@QEBAJPEAPEAU1@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProcessingModeParameters@CAudioStream@@QEAAJPEAVCProcessingModeParameters@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioStream::SaveStreamGroupCreationParameters(
        void ***this,
        const void **a2,
        struct MODE_PARAMS *a3,
        const char *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  LPVOID *v10; // rdx
  struct StreamGroupParams *v11; // rcx
  void **v12; // rax
  void **v13; // rbx
  __int64 v14; // rdi
  void *v15; // rsi
  __int64 v16; // r14
  void *v17; // rax
  void *v18; // r12
  _DWORD *v19; // rax
  unsigned int i; // ecx
  void *v21; // rcx
  void *v22; // rcx
  MODE_PARAMS *v23; // rbx
  unsigned int v25; // esi
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  LPVOID **v31; // [rsp+28h] [rbp-18h]
  struct StreamGroupParams *v32; // [rsp+30h] [rbp-10h] BYREF
  char v33; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  void *Src; // [rsp+80h] [rbp+40h] BYREF
  MODE_PARAMS *v36; // [rsp+98h] [rbp+58h] BYREF

  v31 = this + 80;
  v32 = 0LL;
  v33 = 1;
  v7 = StreamGroupParams::Clone((StreamGroupParams *)a2, &v32, (__int64)a3, a4);
  if ( v33 )
  {
    v8 = (__int64)v31;
    v10 = *v31;
    v11 = v32;
    *v31 = (LPVOID *)v32;
    if ( v10 )
    {
      std::default_delete<StreamGroupParams>::operator()((__int64)v11, v10);
    }
  }
  if ( v7 < 0 )
  {
    v27 = 2093LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CAudioStream::SetProcessingModeParameters((CAudioStream *)this, a2 + 7, v8, v9);
  if ( v7 < 0 )
  {
    v27 = 2095LL;
    goto LABEL_35;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v12 = (void **)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( !v12 )
  {
    v36 = 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2101LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
    v25 = -2147024882;
LABEL_29:
    std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>((void ***)&v36);
    return v25;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v36 = (MODE_PARAMS *)v12;
  v14 = *((_QWORD *)a3 + 1);
  if ( !v14 )
  {
LABEL_19:
    std::unique_ptr<MODE_PARAMS>::operator=<std::default_delete<MODE_PARAMS>,0>(this + 81, (void ***)&v36);
    v23 = v36;
    if ( v36 )
    {
      MODE_PARAMS::~MODE_PARAMS((void **)v36);
      operator delete(v23, (const struct std::nothrow_t *)0x10);
    }
    return 0LL;
  }
  v15 = 0LL;
  Src = 0LL;
  if ( !*(_QWORD *)(v14 + 24) )
  {
    goto LABEL_10;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &Src,
    0LL);
  v30 = _AllocString<CTCoAllocPolicy>(v29, v28, *(const WCHAR **)(v14 + 24), (IMMDevice *)&Src);
  v25 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2109LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v30);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&Src);
    goto LABEL_29;
  }
  v15 = Src;
LABEL_10:
  Src = *(void **)(v14 + 16);
  v16 = *((unsigned __int16 *)Src + 8);
  v17 = CoTaskMemAlloc(v16 + 18);
  v18 = v17;
  if ( v17 )
  {
    memcpy_0(v17, Src, v16 + 18);
    v19 = operator new[](16LL * *(unsigned int *)(v14 + 64) + 68, (const struct std::nothrow_t *)&std::nothrow);
    Src = v19;
    if ( v19 )
    {
      *v19 = *(_DWORD *)v14;
      v19[1] = *(_DWORD *)(v14 + 4);
      v19[2] = *(_DWORD *)(v14 + 8);
      *((_QWORD *)v19 + 2) = v18;
      *((_QWORD *)v19 + 3) = v15;
      v19[8] = *(_DWORD *)(v14 + 32);
      *(_OWORD *)(v19 + 9) = *(_OWORD *)(v14 + 36);
      v19[13] = *(_DWORD *)(v14 + 52);
      v19[14] = *(_DWORD *)(v14 + 56);
      v19[16] = *(_DWORD *)(v14 + 64);
      for ( i = 0; i < *(_DWORD *)(v14 + 64); ++i )
      {
        *(_OWORD *)&v19[4 * i + 17] = *(_OWORD *)(v14 + 16LL * i + 68);
      }
      std::unique_ptr<AUDIO_DEVICE_MODE_DESCRIPTOR>::operator=<std::default_delete<AUDIO_DEVICE_MODE_DESCRIPTOR>,0>(
        v13 + 1,
        &Src);
      v21 = *v13;
      *v13 = 0LL;
      if ( v21 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = *(void **)a3;
      if ( *(_QWORD *)a3 )
      {
        *v13 = v22;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 8LL))(v22);
      }
      else
      {
        *v13 = 0LL;
      }
      if ( Src )
      {
        operator delete(Src, (const struct std::nothrow_t *)0x58);
      }
      goto LABEL_19;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2117LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
    CoTaskMemFree(v18);
    if ( v15 )
    {
      CoTaskMemFree(v15);
    }
    MODE_PARAMS::~MODE_PARAMS(v13);
    operator delete(v13, (const struct std::nothrow_t *)0x10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2113LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
    if ( v15 )
    {
      CoTaskMemFree(v15);
    }
    std::default_delete<MODE_PARAMS>::operator()(v26, v13);
  }
  return 2147942414LL;
}
