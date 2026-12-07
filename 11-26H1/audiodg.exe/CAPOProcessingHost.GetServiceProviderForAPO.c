/*
 * XREFs of ?GetServiceProviderForAPO@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObject@@PEAPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?find@?$_Hash@V?$_Umap_traits@PEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@PEAUIAudioProcessingObject@@U?$hash@PEAUIAudioProcessingObject@@@std@@U?$equal_to@PEAUIAudioProcessingObject@@@3@@std@@V?$allocator@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUIAudioProcessingObject@@V?$com_ptr_t@VCAPOProcessingHostObject@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBQEAUIAudioProcessingObject@@@Z
 *     ?GetServiceProvider@CAPOProcessingHostObject@@QEAAJPEAPEAUIServiceProvider@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAPOProcessingHost::GetServiceProviderForAPO(
        CAPOProcessingHost *this,
        struct IAudioProcessingObject *a2,
        struct IServiceProvider **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  int ServiceProvider; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  struct IAudioProcessingObject *v11; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v12 = v3;
  std::_Hash<std::_Umap_traits<IAudioProcessingObject *,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>,std::_Uhash_compare<IAudioProcessingObject *,std::hash<IAudioProcessingObject *>,std::equal_to<IAudioProcessingObject *>>,std::allocator<std::pair<IAudioProcessingObject * const,wil::com_ptr_t<CAPOProcessingHostObject,wil::err_returncode_policy>>>,0>>::find(
    (__int64)this + 184,
    &v10,
    (const unsigned __int8 *)&v11);
  if ( v10 == *((_QWORD *)this + 24) )
  {
    v7 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      139LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)0x80070490LL);
    CSAutoLock<1>::~CSAutoLock<1>(&v12);
    return v7;
  }
  ServiceProvider = CAPOProcessingHostObject::GetServiceProvider(*(CAPOProcessingHostObject **)(v10 + 24), a3);
  v7 = ServiceProvider;
  if ( ServiceProvider < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghost.cpp",
      (const char *)(unsigned int)ServiceProvider);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return v7;
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
