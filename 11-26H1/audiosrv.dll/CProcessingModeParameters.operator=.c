/*
 * XREFs of ??4CProcessingModeParameters@@QEAAAEAV0@AEBV0@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CBaseStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 *     ?SetProcessingModeParameters@CBaseStreamGroupProxy@@UEAAJPEAVCProcessingModeParameters@@@Z
 *     ?UpdatePMPOnStreamGroup@CSharedStreamGroupProxy@@UEAAJAEBVCProcessingModeParameters@@@Z
 * Callees:
 *     ??$_Copy_memmove_n@PEAUAudioEffectState@CProcessingModeParameters@@PEAU12@@std@@YAPEAUAudioEffectState@CProcessingModeParameters@@PEAU12@_K0@Z
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@UAudioEffectState@CProcessingModeParameters@@V?$allocator@UAudioEffectState@CProcessingModeParameters@@@std@@@std@@AEAAX_K@Z
 */

__int64 __fastcall CProcessingModeParameters::operator=(__int64 a1, char **a2, __int64 a3, const char *a4)
{
  char *v6; // r12
  char *v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r14
  char *v10; // rcx
  char *v11; // rdx
  void *v12; // rbx
  LPVOID pv; // [rsp+40h] [rbp+8h] BYREF

  if ( (char **)a1 != a2 )
  {
    v6 = *a2;
    v7 = *(char **)a1;
    v8 = 0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 2);
    if ( v8 > 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2) )
    {
      std::vector<CProcessingModeParameters::AudioEffectState>::_Clear_and_reserve_geometric(
        a1,
        0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 2));
      v7 = *(char **)a1;
    }
    else
    {
      v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 2);
      if ( v8 > v9 )
      {
        std::_Copy_memmove_n<CProcessingModeParameters::AudioEffectState *,CProcessingModeParameters::AudioEffectState *>(
          v6,
          0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v7) >> 2),
          *(void **)a1);
        v7 = *(char **)(a1 + 8);
        v10 = &v6[20 * v9];
        v8 -= v9;
        goto LABEL_5;
      }
    }
    v10 = v6;
LABEL_5:
    std::_Copy_memmove_n<CProcessingModeParameters::AudioEffectState *,CProcessingModeParameters::AudioEffectState *>(
      v10,
      v8,
      v7);
    *(_QWORD *)(a1 + 8) = &v7[20 * v8];
  }
  *(_BYTE *)(a1 + 32) = *((_BYTE *)a2 + 32);
  v11 = a2[3];
  if ( v11 )
  {
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v11,
      a3,
      a4);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)(a1 + 24),
      &pv);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  else
  {
    v12 = *(void **)(a1 + 24);
    if ( v12 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&pv);
      CoTaskMemFree(v12);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&pv);
    }
    *(_QWORD *)(a1 + 24) = 0LL;
  }
  return a1;
}
