/*
 * XREFs of ?Clone@StreamGroupParams@@QEBAJPEAPEAU1@@Z
 * Callers:
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callees:
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@UStreamGroupParams@@U?$default_delete@UStreamGroupParams@@@std@@@std@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@AEAAX_K@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memcpy_0
 *     memmove_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall StreamGroupParams::Clone(
        StreamGroupParams *this,
        struct StreamGroupParams **a2,
        __int64 a3,
        const char *a4)
{
  struct StreamGroupParams **v4; // r12
  void *v6; // r15
  __int64 v7; // rdi
  void *v8; // rax
  void *v9; // r14
  __int64 v11; // r8
  const char *v12; // r9
  char *v13; // r13
  void **v14; // r14
  char *v15; // rdi
  unsigned __int64 v16; // r15
  char *v17; // rcx
  unsigned __int64 v18; // r12
  char *v19; // rbx
  char *v20; // rdx
  void *v21; // rbx
  char *v22; // rax
  char *v23; // rsi
  char *v24; // rdi
  char *v25; // rdi
  int v26[2]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPVOID pv; // [rsp+70h] [rbp+8h] BYREF
  struct StreamGroupParams **v29; // [rsp+78h] [rbp+10h]
  void *Src; // [rsp+80h] [rbp+18h] BYREF
  void *v31; // [rsp+88h] [rbp+20h] BYREF

  v29 = a2;
  v4 = a2;
  wil::make_cotaskmem_string_nothrow((wil *)&pv, *(char **)this, 0xFFFFFFFFFFFFFFFFuLL, a4);
  v6 = pv;
  if ( pv )
  {
    v7 = *(unsigned __int16 *)(*((_QWORD *)this + 2) + 16LL);
    v8 = CoTaskMemAlloc(v7 + 18);
    v9 = v8;
    v31 = v8;
    if ( v8 )
    {
      memcpy_0(v8, *((const void **)this + 2), v7 + 18);
      v22 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
      v23 = v22;
      Src = v22;
      if ( v22 )
      {
        memset_0(v22, 0, 0x60uLL);
        *(_QWORD *)v23 = 0LL;
        *((_QWORD *)v23 + 2) = 0LL;
        *((_QWORD *)v23 + 7) = 0LL;
        *((_QWORD *)v23 + 8) = 0LL;
        *((_QWORD *)v23 + 9) = 0LL;
        *((_QWORD *)v23 + 10) = 0LL;
        v23[88] = 0;
      }
      else
      {
        v23 = 0LL;
      }
      *(_QWORD *)v26 = v23;
      if ( v23 )
      {
        pv = 0LL;
        CoTaskMemFree(*(LPVOID *)v23);
        *(_QWORD *)v23 = v6;
        v23[49] = *((_BYTE *)this + 49);
        v31 = 0LL;
        CoTaskMemFree(*((LPVOID *)v23 + 2));
        *((_QWORD *)v23 + 2) = v9;
        *((_QWORD *)v23 + 3) = *((_QWORD *)this + 3);
        *((_OWORD *)v23 + 2) = *((_OWORD *)this + 2);
        v23[48] = *((_BYTE *)this + 48);
        v23[50] = *((_BYTE *)this + 50);
        *((_DWORD *)v23 + 2) = *((_DWORD *)this + 2);
        v13 = (char *)this + 56;
        v14 = (void **)(v23 + 56);
        if ( v23 + 56 != (char *)this + 56 )
        {
          v15 = *(char **)v13;
          Src = v15;
          v16 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 8) - (_QWORD)v15) >> 2);
          v17 = (char *)*v14;
          if ( v16 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v23 + 9) - *((_QWORD *)v23 + 7)) >> 2) )
          {
            std::vector<CProcessingModeParameters::AudioEffectState>::_Clear_and_reserve_geometric(
              (__int64)(v23 + 56),
              0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 8) - (_QWORD)v15) >> 2));
            v24 = (char *)*v14;
            memmove_0(*v14, Src, 20 * v16);
            *((_QWORD *)v23 + 8) = &v24[20 * v16];
          }
          else
          {
            v18 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)v23 + 8) - (_QWORD)v17) >> 2);
            if ( v16 > v18 )
            {
              memmove_0(v17, v15, 4 * ((__int64)(*((_QWORD *)v23 + 8) - (_QWORD)v17) >> 2));
              Src = &v15[20 * v18];
              v25 = (char *)*((_QWORD *)v23 + 8);
              memmove_0(v25, Src, 20 * (v16 - v18));
              *((_QWORD *)v23 + 8) = &v25[20 * (v16 - v18)];
            }
            else
            {
              v19 = &v17[4 * ((__int64)(*((_QWORD *)this + 8) - (_QWORD)v15) >> 2)];
              memmove_0(v17, v15, 4 * ((__int64)(*((_QWORD *)v13 + 1) - (_QWORD)v15) >> 2));
              *((_QWORD *)v23 + 8) = v19;
            }
            v4 = v29;
          }
        }
        v23[88] = v13[32];
        v20 = (char *)*((_QWORD *)v13 + 3);
        if ( v20 )
        {
          wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &Src,
            v20,
            v11,
            v12);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
            (void **)v23 + 10,
            &Src);
          if ( Src )
          {
            CoTaskMemFree(Src);
          }
        }
        else
        {
          v21 = (void *)*((_QWORD *)v23 + 10);
          if ( v21 )
          {
            wil::last_error_context::last_error_context((wil::last_error_context *)&pv);
            CoTaskMemFree(v21);
            wil::last_error_context::~last_error_context((wil::last_error_context *)&pv);
          }
          *((_QWORD *)v23 + 10) = 0LL;
        }
        *v4 = (struct StreamGroupParams *)v23;
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          190LL,
          (__int64)"avcore\\audiocore\\server\\AudioSrv\\inc\\CoreAudioInterfacesP.h",
          (const char *)0x8007000ELL);
        std::unique_ptr<StreamGroupParams>::~unique_ptr<StreamGroupParams>((LPVOID **)v26);
        wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
          &v31,
          0LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
        return 2147942414LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        186LL,
        (__int64)"avcore\\audiocore\\server\\AudioSrv\\inc\\CoreAudioInterfacesP.h",
        (const char *)0x8007000ELL);
      CoTaskMemFree(v6);
      return 2147942414LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      182LL,
      (__int64)"avcore\\audiocore\\server\\AudioSrv\\inc\\CoreAudioInterfacesP.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
