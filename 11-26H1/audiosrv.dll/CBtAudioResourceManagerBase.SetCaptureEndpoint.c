/*
 * XREFs of ?SetCaptureEndpoint@CBtAudioResourceManagerBase@@UEAAJPEAVCEndpointCharacteristics@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$com_weak_query_nothrow@AEAPEAVCEndpointCharacteristics@@@wil@@YAJAEAPEAVCEndpointCharacteristics@@PEAPEAUIWeakReference@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBtAudioResourceManagerBase::SetCaptureEndpoint(
        CBtAudioResourceManagerBase *this,
        struct CEndpointCharacteristics *a2)
{
  IMMDevice *v4; // rbx
  const WCHAR *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct CEndpointCharacteristics *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v4 = (IMMDevice *)((char *)this + 56);
  v5 = (const WCHAR *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    if ( CompareStringOrdinal(v5, -1, *((LPCWCH *)a2 + 6), -1, 1) != 2 )
    {
      v8 = -2147418113;
      v9 = 102LL;
      goto LABEL_4;
    }
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v4->lpVtbl,
      0LL);
    v8 = _AllocString<CTCoAllocPolicy>(v7, v6, *((const wchar_t **)a2 + 6), v4);
    if ( v8 < 0 )
    {
      v9 = 98LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btaudioresourcemanagerbase.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  v11 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v8 = wil::com_weak_query_nothrow<CEndpointCharacteristics * &>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v13,
         (_QWORD *)this + 10);
  if ( v8 < 0 )
  {
    v9 = 104LL;
    goto LABEL_4;
  }
  return 0LL;
}
