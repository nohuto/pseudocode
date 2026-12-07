/*
 * XREFs of ?UpdateActiveMediaAppForSession@CApplicationManager@@QEAAXPEAVCApplication@@H@Z
 * Callers:
 *     ?OnPlayToStreamStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@W4__MIDL___MIDL_itf_audiosrv_0000_0000_0006@@@Z
 *     ?OnSmtcSubscriptionChanged@CApplication@@QEAAXXZ
 *     ?ReevaluateActiveMediaAppStatusForApplication@CApplicationManager@@IEAAXPEAVCApplication@@@Z
 * Callees:
 *     ??$_Copy_memmove@PEAPEAUIAudioAppVolumePolicyChange@@PEAPEAU1@@std@@YAPEAPEAUIAudioAppVolumePolicyChange@@PEAPEAU1@00@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@KV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$unique_ptr@VTSSession@@U?$default_delete@VTSSession@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z
 *     ?HasPlayToStreams@CApplication@@QEAAHXZ
 *     ?IsBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionIdAddActiveMediaApp@@YAJKPEAVCApplication@@@Z
 *     ?TsSessionSendAppManagerNotification@@YAJPEAVTSSession@@@Z
 *     __std_find_trivial_8
 */

// Hidden C++ exception states: #wind=3
void __fastcall CApplicationManager::UpdateActiveMediaAppForSession(
        CApplicationManager *this,
        struct CApplication *a2,
        int a3)
{
  _RTL_CRITICAL_SECTION *v5; // r14
  unsigned int v6; // r15d
  int v7; // ebp
  _QWORD *v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  int v11; // ebp
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // esi
  _RTL_CRITICAL_SECTION *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __m128i *trivial_8; // rax
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+88h] [rbp+20h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v6 = *((_DWORD *)a2 + 53);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
  v7 = 0;
  v8 = (_QWORD *)*((_QWORD *)a2 + 9);
  v9 = 1;
  while ( v8 )
  {
    v10 = v8[2];
    v8 = (_QWORD *)*v8;
    if ( !*(_DWORD *)(v10 + 416) && *(_DWORD *)(v10 + 496) )
    {
      v7 = 1;
      break;
    }
  }
  if ( a2 != (struct CApplication *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
  }
  if ( v7 && *((_DWORD *)a2 + 52) )
  {
    goto LABEL_34;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
  v11 = 0;
  v12 = (_QWORD *)*((_QWORD *)a2 + 9);
  while ( v12 )
  {
    v13 = v12[2];
    v12 = (_QWORD *)*v12;
    if ( !*(_DWORD *)(v13 + 416) && *(_DWORD *)(v13 + 500) )
    {
      v11 = 1;
      break;
    }
  }
  if ( a2 != (struct CApplication *)-32LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)a2 + 32));
  }
  if ( v11 && (unsigned int)CApplication::IsBackgroundAudioCapable(a2) )
  {
LABEL_34:
    v14 = 1;
  }
  else
  {
    v14 = 0;
  }
  if ( !a3 && !(unsigned int)CApplication::HasPlayToStreams(a2) )
  {
    v9 = 0;
  }
  if ( !v14 || v9 )
  {
    v15 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
    v21 = v6;
    EnterCriticalSection(&stru_180069A18);
    v23 = &stru_180069A18;
    std::_Hash<std::_Umap_traits<unsigned long,std::unique_ptr<TSSession>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::unique_ptr<TSSession>>>,0>>::find(
      v16,
      &v22,
      (const unsigned __int8 *)&v21);
    if ( v22 == qword_180069A48 )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v23);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1328LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
        (const char *)0x80070490LL);
    }
    else
    {
      v17 = *(_QWORD *)(v22 + 24);
      LeaveCriticalSection(&stru_180069A18);
      trivial_8 = (__m128i *)_std_find_trivial_8(
                               *(const __m128i **)(v17 + 48),
                               *(const __m128i **)(v17 + 56),
                               (unsigned __int64)a2);
      v19 = *(_QWORD *)(v17 + 56);
      if ( trivial_8 != (__m128i *)v19 )
      {
        std::_Copy_memmove<IAudioAppVolumePolicyChange * *,IAudioAppVolumePolicyChange * *>(
          &trivial_8->m128i_u64[1],
          v19,
          trivial_8);
        *(_QWORD *)(v17 + 56) -= 8LL;
        TsSessionSendAppManagerNotification((__int64 **)v17);
      }
    }
    if ( v15 )
    {
      LeaveCriticalSection(v15);
    }
  }
  else
  {
    TsSessionIdAddActiveMediaApp(v6, a2);
  }
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
}
