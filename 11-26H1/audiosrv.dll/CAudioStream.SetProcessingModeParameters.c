/*
 * XREFs of ?SetProcessingModeParameters@CAudioStream@@QEAAJPEAVCProcessingModeParameters@@@Z
 * Callers:
 *     ?SaveStreamGroupCreationParameters@CAudioStream@@UEAAJPEAUStreamGroupParams@@PEAUMODE_PARAMS@@@Z
 * Callees:
 *     ??$_Copy_memmove_n@PEAUAudioEffectState@CProcessingModeParameters@@PEAU12@@std@@YAPEAUAudioEffectState@CProcessingModeParameters@@PEAU12@_K0@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@AEAAX_K@Z
 *     ?Reset@CProcessingModeParameters@@QEAAXXZ
 */

__int64 __fastcall CAudioStream::SetProcessingModeParameters(
        void **this,
        struct CProcessingModeParameters *a2,
        __int64 a3,
        const char *a4)
{
  struct CProcessingModeParameters *v6; // rsi
  char *v7; // r13
  unsigned __int64 v8; // rdi
  _BYTE *v9; // rbx
  unsigned __int64 v10; // r12
  char *v11; // rcx
  char *v12; // rdx
  void *v13; // rbx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF

  try
  {
    v6 = (struct CProcessingModeParameters *)(this + 72);
    if ( !a2 )
    {
      CProcessingModeParameters::Reset(this + 72);
      return 0LL;
    }
    if ( v6 == a2 )
    {
LABEL_8:
      *((_BYTE *)this + 608) = *((_BYTE *)a2 + 32);
      v12 = (char *)*((_QWORD *)a2 + 3);
      if ( v12 )
      {
        wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          v12,
          a3,
          a4);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          this + 75,
          &pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
      }
      else
      {
        v13 = this[75];
        if ( v13 )
        {
          wil::last_error_context::last_error_context((wil::last_error_context *)&pv);
          CoTaskMemFree(v13);
          wil::last_error_context::~last_error_context((wil::last_error_context *)&pv);
        }
        this[75] = 0LL;
      }
      return 0LL;
    }
    v7 = *(char **)a2;
    v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 2);
    v9 = *(_BYTE **)v6;
    if ( v8 > 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)this[74] - (_BYTE *)this[72]) >> 2) )
    {
      std::vector<CProcessingModeParameters::AudioEffectState>::_Clear_and_reserve_geometric(
        (__int64)v6,
        0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 2));
      v9 = *(_BYTE **)v6;
    }
    else
    {
      v10 = 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)this[73] - v9) >> 2);
      if ( v8 > v10 )
      {
        std::_Copy_memmove_n<CProcessingModeParameters::AudioEffectState *,CProcessingModeParameters::AudioEffectState *>(
          v7,
          0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)this[73] - v9) >> 2),
          this[72]);
        v9 = (_BYTE *)*((_QWORD *)v6 + 1);
        v8 -= v10;
        v11 = &v7[20 * v10];
        goto LABEL_7;
      }
    }
    v11 = v7;
LABEL_7:
    std::_Copy_memmove_n<CProcessingModeParameters::AudioEffectState *,CProcessingModeParameters::AudioEffectState *>(
      v11,
      v8,
      v9);
    *((_QWORD *)v6 + 1) = &v9[20 * v8];
    goto LABEL_8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x80E,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
                           a4);
  }
  return result;
}
