/*
 * XREFs of ?ValidateConnectionFormatMatchesEndpoint@CAudioProcessor2@@AEAAJAEBVCConnectionNode@@PEAUIAudioEndpoint@@@Z
 * Callers:
 *     ?AttachEndpointToConnection@CAudioProcessor2@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@UAPO_REG_PROPERTIES@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioProcessor2::ValidateConnectionFormatMatchesEndpoint(
        CAudioProcessor2 *this,
        const struct CConnectionNode *a2,
        struct IAudioEndpoint *a3)
{
  struct IAudioEndpointVtbl *lpVtbl; // rax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tWAVEFORMATEX **v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  char v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct tWAVEFORMATEX *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  lpVtbl = a3->lpVtbl;
  v9 = &v13;
  v10 = 0LL;
  v11 = 1;
  v5 = ((__int64 (__fastcall *)(struct IAudioEndpoint *, __int64 *))lpVtbl->GetFrameFormat)(a3, &v10);
  wil::details::out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<APO_REG_PROPERTIES,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v9);
  if ( v5 < 0 )
  {
    v6 = 2040LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\engine\\core\\processor\\audioprocessor2.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_13;
  }
  if ( v13->wBitsPerSample >> 3 != *((_DWORD *)a2 + 11)
    || v13->nChannels != *((_DWORD *)a2 + 10)
    || (unsigned int)GetBitsPerSample(v13) != *((_DWORD *)a2 + 12)
    || (float)*(int *)(v7 + 4) != *((float *)a2 + 13) )
  {
    goto LABEL_11;
  }
  if ( *(_WORD *)v7 == 0xFFFE )
  {
    v7 += 24LL;
  }
  if ( *(_WORD *)v7 != *((_WORD *)a2 + 12) )
  {
LABEL_11:
    v5 = -2005139426;
    v6 = 2047LL;
    goto LABEL_12;
  }
  v5 = 0;
LABEL_13:
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v13,
    0LL);
  return (unsigned int)v5;
}
