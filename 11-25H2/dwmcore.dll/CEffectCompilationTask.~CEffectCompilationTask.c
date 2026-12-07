/*
 * XREFs of ??1CEffectCompilationTask@@QEAA@XZ
 * Callers:
 *     ?Release@CEffectCompilationTask@@UEAAKXZ
 * Callees:
 *     ??$_Erase@UEffectDescriptionKey@@@?$_Hash@V?$_Umap_traits@UEffectDescriptionKey@@PEAVCEffectCompilationTask@@V?$_Uhash_compare@UEffectDescriptionKey@@U?$hash@UEffectDescriptionKey@@@std@@U?$equal_to@UEffectDescriptionKey@@@3@@std@@V?$allocator@U?$pair@$$CBUEffectDescriptionKey@@PEAVCEffectCompilationTask@@@std@@@4@$0A@@std@@@std@@AEAA_KAEBUEffectDescriptionKey@@@Z
 *     ??0EffectDescriptionKey@@QEAA@PEBUIEffectDescription@Composition@UI@Windows@@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1?$unique_ptr@VCCompiledEffectCache@@U?$default_delete@VCCompiledEffectCache@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?Cancel_RenderThread@CEffectCompilationTask@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CEffectCompilationTask::~CEffectCompilationTask(CEffectCompilationTask *this)
{
  __int64 v2; // rsi
  const struct Windows::UI::Composition::IEffectDescription **v3; // rdi
  const struct Windows::UI::Composition::IEffectDescription *v4; // rcx
  __int64 v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CEffectCompilationTask::`vftable';
  CEffectCompilationTask::Cancel_RenderThread(this);
  v2 = *((_QWORD *)this + 2);
  v3 = (const struct Windows::UI::Composition::IEffectDescription **)((char *)this + 56);
  if ( !*(_BYTE *)(v2 + 240) )
  {
    EffectDescriptionKey::EffectDescriptionKey((EffectDescriptionKey *)v5, *v3);
    std::_Hash<std::_Umap_traits<EffectDescriptionKey,CEffectCompilationTask *,std::_Uhash_compare<EffectDescriptionKey,std::hash<EffectDescriptionKey>,std::equal_to<EffectDescriptionKey>>,std::allocator<std::pair<EffectDescriptionKey const,CEffectCompilationTask *>>,0>>::_Erase<EffectDescriptionKey>(
      (_QWORD *)(v2 + 96),
      v5);
    *(_BYTE *)(v2 + 242) = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)this + 11);
  std::unique_ptr<CCompiledEffectCache>::~unique_ptr<CCompiledEffectCache>((CCompiledEffectCache **)this + 10);
  v4 = *v3;
  if ( *v3 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(const struct Windows::UI::Composition::IEffectDescription *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 24);
}
