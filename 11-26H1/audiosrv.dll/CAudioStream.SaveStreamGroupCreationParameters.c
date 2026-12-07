/*
 * XREFs of ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UMODE_PARAMS@@U?$default_delete@UMODE_PARAMS@@@std@@@std@@QEAA@XZ
 *     ??1MODE_PARAMS@@QEAA@XZ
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
        void **this,
        struct StreamGroupParams *a2,
        struct MODE_PARAMS *a3,
        const char *a4)
{
  int v7; // ebx
  __int64 v8; // r8
  const char *v9; // r9
  LPVOID *v10; // rdx
  struct StreamGroupParams *v11; // rcx
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rdi
  __int64 v15; // rsi
  __int64 *i; // rbx
  void *v17; // r14
  unsigned __int16 *v18; // rbx
  void *v19; // rax
  void *v20; // r13
  char *v21; // rax
  char *v22; // rcx
  __int64 v23; // rdx
  void *v24; // rax
  void *v25; // rcx
  void **v26; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  LPVOID **v33; // [rsp+20h] [rbp-20h]
  struct StreamGroupParams *v34; // [rsp+28h] [rbp-18h] BYREF
  char v35; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  size_t Size; // [rsp+80h] [rbp+40h] BYREF
  void **v38; // [rsp+98h] [rbp+58h] BYREF

  v33 = (LPVOID **)(this + 77);
  v34 = 0LL;
  v35 = 1;
  v7 = StreamGroupParams::Clone(a2, &v34, (__int64)a3, a4);
  if ( v35 )
  {
    v8 = (__int64)v33;
    v10 = *v33;
    v11 = v34;
    *v33 = (LPVOID *)v34;
    if ( v10 )
    {
      std::default_delete<StreamGroupParams>::operator()((__int64)v11, v10);
    }
  }
  if ( v7 < 0 )
  {
    v29 = 2067LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = CAudioStream::SetProcessingModeParameters(this, (struct StreamGroupParams *)((char *)a2 + 56), v8, v9);
  if ( v7 < 0 )
  {
    v29 = 2069LL;
    goto LABEL_35;
  }
  if ( !a3 )
  {
    return 0LL;
  }
  v12 = (__int64 *)operator new[](0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v12;
  if ( !v12 )
  {
    v38 = 0LL;
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2075LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
LABEL_29:
    std::unique_ptr<MODE_PARAMS>::~unique_ptr<MODE_PARAMS>(&v38);
    return (unsigned int)v7;
  }
  *v12 = 0LL;
  v12[1] = 0LL;
  v38 = (void **)v12;
  v15 = *((_QWORD *)a3 + 1);
  i = v12;
  if ( !v15 )
  {
LABEL_19:
    v26 = (void **)this[78];
    this[78] = i;
    if ( v26 )
    {
      std::default_delete<MODE_PARAMS>::operator()(v13, v26);
    }
    return 0LL;
  }
  v17 = 0LL;
  Size = 0LL;
  if ( !*(_QWORD *)(v15 + 24) )
  {
    goto LABEL_10;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&Size,
    0LL);
  v32 = _AllocString<CTCoAllocPolicy>(v31, v30, *(const wchar_t **)(v15 + 24), &Size);
  v7 = v32;
  if ( v32 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2083LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v32);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&Size);
    goto LABEL_29;
  }
  v17 = (void *)Size;
LABEL_10:
  v18 = *(unsigned __int16 **)(v15 + 16);
  Size = v18[8] + 18LL;
  v19 = CoTaskMemAlloc(Size);
  v20 = v19;
  if ( v19 )
  {
    memcpy_0(v19, v18, Size);
    v21 = (char *)operator new[](16LL * *(unsigned int *)(v15 + 64) + 68, (const struct std::nothrow_t *)&std::nothrow);
    v22 = v21;
    if ( v21 )
    {
      *(_DWORD *)v21 = *(_DWORD *)v15;
      *((_DWORD *)v21 + 1) = *(_DWORD *)(v15 + 4);
      *((_DWORD *)v21 + 2) = *(_DWORD *)(v15 + 8);
      *((_QWORD *)v21 + 2) = v20;
      *((_QWORD *)v21 + 3) = v17;
      *((_DWORD *)v21 + 8) = *(_DWORD *)(v15 + 32);
      *(_OWORD *)(v21 + 36) = *(_OWORD *)(v15 + 36);
      *((_DWORD *)v21 + 13) = *(_DWORD *)(v15 + 52);
      *((_DWORD *)v21 + 14) = *(_DWORD *)(v15 + 56);
      *((_DWORD *)v21 + 16) = *(_DWORD *)(v15 + 64);
      v23 = 0LL;
      for ( i = v14; (unsigned int)v23 < *(_DWORD *)(v15 + 64); v23 = (unsigned int)(v23 + 1) )
      {
        *(_OWORD *)&v21[16 * (unsigned int)v23 + 68] = *(_OWORD *)(v15 + 16LL * (unsigned int)v23 + 68);
      }
      v24 = (void *)v14[1];
      v14[1] = (__int64)v22;
      if ( v24 )
      {
        operator delete(v24, (const struct std::nothrow_t *)0x58);
      }
      v25 = (void *)*v14;
      *v14 = 0LL;
      if ( v25 )
      {
        (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 16LL))(v25, v23);
      }
      v13 = *(_QWORD *)a3;
      if ( *(_QWORD *)a3 )
      {
        *v14 = v13;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 8LL))(v13, v23);
      }
      else
      {
        *v14 = 0LL;
      }
      goto LABEL_19;
    }
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2091LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
    CoTaskMemFree(v20);
    if ( v17 )
    {
      CoTaskMemFree(v17);
    }
    MODE_PARAMS::~MODE_PARAMS((void **)v14);
    operator delete(v14, (const struct std::nothrow_t *)0x10);
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2087LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)0x8007000ELL);
    if ( v17 )
    {
      CoTaskMemFree(v17);
    }
    std::default_delete<MODE_PARAMS>::operator()(v28, (void **)v14);
  }
  return (unsigned int)v7;
}
