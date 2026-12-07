/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??R_lambda_c7ba1c90de93f93b997352eee763ed54_@@QEBAJXZ
 *     ?GetActionSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?SaveToRegistry@ThemeMRU@@AEAAXXZ
 *     SystemSettings::DataModel::_anonymous_namespace_::BuildHKLMSettingPath
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

_QWORD *__fastcall std::wstring::append(_QWORD *Src, _WORD *a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  _QWORD *v7; // rsi
  __int64 v8; // rbp
  __int64 v9; // r13
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char *v14; // rsi
  size_t v15; // r8
  char *v16; // r14
  void *v17; // rbp
  unsigned __int64 v19; // [rsp+60h] [rbp+8h] BYREF
  void *v20; // [rsp+70h] [rbp+18h] BYREF

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  v5 = Src[3];
  v6 = Src[2];
  if ( v2 <= v5 - v6 )
  {
    v7 = Src;
    Src[2] = v6 + v2;
    if ( v5 > 7 )
    {
      v7 = (_QWORD *)*Src;
    }
    memmove_0((char *)v7 + 2 * v6, a2, 2 * v2);
    *((_WORD *)v7 + v6 + v2) = 0;
    return Src;
  }
  v8 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v6 < v2 )
  {
    std::_Xlen_string();
  }
  v9 = v6 + v2;
  v10 = (v6 + v2) | 7;
  if ( v10 > 0x7FFFFFFFFFFFFFFELL || (v11 = v5 >> 1, v5 > 0x7FFFFFFFFFFFFFFELL - (v5 >> 1)) )
  {
    v12 = -2LL;
LABEL_17:
    v13 = std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v12);
    goto LABEL_18;
  }
  v8 = v11 + v5;
  if ( v10 >= v11 + v5 )
  {
    v8 = (v6 + v2) | 7;
  }
  if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v12 = 2 * (v8 + 1);
  if ( v12 >= 0x1000 )
  {
    goto LABEL_17;
  }
  if ( !v12 )
  {
    v14 = 0LL;
    goto LABEL_22;
  }
  v13 = (unsigned __int64)operator new(v12);
LABEL_18:
  v14 = (char *)v13;
LABEL_22:
  Src[2] = v9;
  v15 = 2 * v6;
  Src[3] = v8;
  v16 = &v14[2 * v6];
  if ( v5 <= 7 )
  {
    memcpy_0(v14, Src, v15);
    memcpy_0(v16, a2, 2 * v2);
    *(_WORD *)&v14[2 * v9] = 0;
  }
  else
  {
    v17 = (void *)*Src;
    memcpy_0(v14, (const void *)*Src, v15);
    memcpy_0(v16, a2, 2 * v2);
    v20 = v17;
    *(_WORD *)&v14[2 * v9] = 0;
    v19 = 2 * v5 + 2;
    if ( v19 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v20, &v19);
      v17 = v20;
    }
    operator delete(v17);
  }
  *Src = v14;
  return Src;
}
