/*
 * XREFs of ?RegisterAudioStateMonitor@AudioStateMonitorManager@@QEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 * Callers:
 *     ?RegisterAudioStateMonitor@CProcess@@UEAAJPEAW4AUDIO_DIRECTION@@PEAW4_AUDIO_STREAM_CATEGORY@@PEBGPEA_K@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$emplace@AEA_KPEAUAudioStateMonitor@@@?$_Hash@V?$_Umap_traits@_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@4@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@std@@@std@@@std@@_N@1@AEA_K$$QEAPEAUAudioStateMonitor@@@Z
 *     ??$Generate@_K@RandomExGenerator@wil@@QEAAJPEA_K@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4434AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1AudioStateMonitor@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2256211259@@@details@wil@@QEAA_NXZ
 *     ?DeriveAudioServerStreamCategory@@YAJW4_AUDIO_STREAM_CATEGORY@@KPEAK@Z
 *     ?find@?$_Hash@V?$_Umap_traits@_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$unique_ptr@UAudioStateMonitor@@U?$default_delete@UAudioStateMonitor@@@wistd@@@wistd@@@std@@@std@@@std@@@2@AEB_K@Z
 *     ?GetSoundLevelForExtendedAudioCategory@AudioStateMonitorManager@@AEAA?AW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@PEAW4AUDIO_DIRECTION@@PEAKPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AudioStateMonitorManager::RegisterAudioStateMonitor(
        AudioStateMonitorManager *this,
        enum AUDIO_DIRECTION *a2,
        enum _AUDIO_STREAM_CATEGORY *a3,
        unsigned __int16 *a4,
        unsigned __int64 *a5)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  _DWORD *v12; // rax
  void *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // rdx
  unsigned int *v21; // r8
  int v22; // eax
  __int64 v23; // r8
  void *v24; // rcx
  int SoundLevelForExtendedAudioCategory; // ebx
  _DWORD *v26; // rax
  void *v27; // rcx
  int v28; // r12d
  _DWORD *v29; // rbx
  unsigned int v30; // eax
  int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  ULONG *v34; // rax
  int v35; // eax
  _BYTE *v36; // rbx
  _DWORD *v37; // rax
  unsigned int v38; // eax
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned __int64 v42; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v43; // [rsp+70h] [rbp-19h] BYREF
  int v44; // [rsp+74h] [rbp-15h] BYREF
  unsigned int v45; // [rsp+78h] [rbp-11h] BYREF
  _RTL_CRITICAL_SECTION *v46; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int16 *v47; // [rsp+88h] [rbp-1h] BYREF
  _BYTE *v48; // [rsp+90h] [rbp+7h] BYREF
  _BYTE *v49; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v50[3]; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]
  _QWORD *v52; // [rsp+E8h] [rbp+5Fh] BYREF

  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v46 = v9;
  v10 = operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *v10 = 0LL;
    v10[1] = 0LL;
    v10[2] = 0LL;
    v10[3] = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  v49 = v11;
  if ( !v11 )
  {
    v18 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\audiostatemonitormanager\\audiostatemonitormanager.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_61;
  }
  if ( a2 )
  {
    v12 = operator new[](4uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      *v12 = *(_DWORD *)a2;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = (void *)*v11;
    *v11 = v12;
    if ( v13 )
    {
      operator delete(v13, (const struct std::nothrow_t *)4);
    }
    if ( !*v11 )
    {
      v14 = 85LL;
LABEL_58:
      v18 = -2147024882;
      v19 = 2147942414LL;
      goto LABEL_59;
    }
  }
  if ( a4 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)v11 + 2,
      0LL);
    v17 = _AllocString<CTCoAllocPolicy>(v16, v15, a4, v11 + 2);
    v18 = v17;
    if ( v17 < 0 )
    {
      v19 = (unsigned int)v17;
      v14 = 90LL;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\audiostatemonitormanager\\audiostatemonitormanager.cpp",
        (const char *)v19);
      AudioStateMonitor::~AudioStateMonitor((AudioStateMonitor *)v11);
      operator delete(v11, (const struct std::nothrow_t *)0x20);
LABEL_61:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v46);
      return v18;
    }
  }
  if ( a3 )
  {
    v21 = (unsigned int *)operator new[](4uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v21 )
    {
      v14 = 97LL;
      goto LABEL_58;
    }
    *v21 = 0;
    v22 = DeriveAudioServerStreamCategory(*a3, v20, v21);
    v18 = v22;
    if ( v22 < 0 )
    {
      v19 = (unsigned int)v22;
      v14 = 98LL;
      goto LABEL_59;
    }
    v24 = (void *)v11[1];
    v11[1] = v23;
    if ( v24 )
    {
      operator delete(v24, (const struct std::nothrow_t *)4);
    }
  }
  SoundLevelForExtendedAudioCategory = AudioStateMonitorManager::GetSoundLevelForExtendedAudioCategory(
                                         (__int64)this,
                                         a2,
                                         (int *)v11[1],
                                         a4);
  v26 = operator new[](4uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v26 )
  {
    *v26 = SoundLevelForExtendedAudioCategory;
  }
  else
  {
    v26 = 0LL;
  }
  v27 = (void *)v11[3];
  v11[3] = v26;
  if ( v27 )
  {
    operator delete(v27, (const struct std::nothrow_t *)4);
  }
  if ( !v11[3] )
  {
    v14 = 105LL;
    goto LABEL_58;
  }
  v28 = -1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2256211259>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2256211259>::GetImpl'::`2'::impl) )
  {
    v29 = (_DWORD *)*((_QWORD *)this + 2);
    if ( *v29 > 4u && tlgKeywordOn(*((_QWORD *)this + 2), 0x80000LL) )
    {
      v42 = (unsigned __int64)v11;
      LODWORD(v52) = *(_DWORD *)v11[3];
      v47 = a4;
      if ( a3 )
      {
        v30 = *a3;
      }
      else
      {
        v30 = -1;
      }
      v43 = v30;
      if ( a2 )
      {
        v31 = *(_DWORD *)a2;
      }
      else
      {
        v31 = -1;
      }
      v44 = v31;
      v45 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 40LL))(*((_QWORD *)this + 17));
      v48 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 72LL))(*((_QWORD *)this + 17));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        (__int64)v29,
        byte_18005CADD,
        v32,
        v33,
        &v48,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (_BYTE **)&v47,
        (__int64)&v52,
        (__int64)&v42);
    }
  }
  v42 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2256211259>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2256211259>::GetImpl'::`2'::impl) )
  {
LABEL_40:
    v34 = (ULONG *)((char *)this + 144);
    while ( 1 )
    {
      v35 = wil::RandomExGenerator::Generate<unsigned __int64>(v34, &v42);
      v18 = v35;
      if ( v35 < 0 )
      {
        break;
      }
      v36 = (_BYTE *)v42;
      v34 = (ULONG *)((char *)this + 144);
      if ( v42 )
      {
        if ( *std::_Hash<std::_Umap_traits<unsigned __int64,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>>>,0>>::find(
                (_QWORD *)this + 8,
                &v52,
                (const unsigned __int8 *)&v42) == *((_QWORD *)this + 9) )
        {
          goto LABEL_47;
        }
        goto LABEL_40;
      }
    }
    v19 = (unsigned int)v35;
    v14 = 128LL;
    goto LABEL_59;
  }
  v36 = v11;
  v42 = (unsigned __int64)v11;
LABEL_47:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2256211259>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2256211259>::GetImpl'::`2'::impl) )
  {
    v37 = (_DWORD *)*((_QWORD *)this + 2);
    v50[0] = (__int64)v37;
    if ( *v37 > 4u && tlgKeywordOn((__int64)v37, 0x80000LL) )
    {
      v48 = v36;
      LODWORD(v52) = *(_DWORD *)v11[3];
      v47 = a4;
      if ( a3 )
      {
        v38 = *a3;
      }
      else
      {
        v38 = -1;
      }
      v45 = v38;
      if ( a2 )
      {
        v28 = *(_DWORD *)a2;
      }
      v44 = v28;
      v43 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 40LL))(*((_QWORD *)this + 17));
      v49 = (_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 72LL))(*((_QWORD *)this + 17));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v50[0],
        byte_18005CA57,
        v39,
        v40,
        &v49,
        (__int64)&v43,
        (__int64)&v44,
        (__int64)&v45,
        (_BYTE **)&v47,
        (__int64)&v52,
        (__int64)&v48);
    }
  }
  v49 = 0LL;
  v52 = v11;
  std::_Hash<std::_Umap_traits<unsigned __int64,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,wistd::unique_ptr<AudioStateMonitor,wistd::default_delete<AudioStateMonitor>>>>,0>>::emplace<unsigned __int64 &,AudioStateMonitor *>(
    (float *)this + 16,
    (__int64)v50,
    (unsigned __int8 *)&v42,
    &v52);
  *a5 = v42;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v46);
  return 0LL;
}
