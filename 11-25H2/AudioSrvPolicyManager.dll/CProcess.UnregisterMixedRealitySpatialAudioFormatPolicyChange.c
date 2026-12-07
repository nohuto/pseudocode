/*
 * XREFs of ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CProcess@@QEAAJPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 * Callers:
 *     ?UnregisterMixedRealitySpatialAudioFormatPolicyChange@CApplicationManager@@QEAAJKPEAUIMixedRealitySpatialAudioFormatPolicyChange@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CProcess::UnregisterMixedRealitySpatialAudioFormatPolicyChange(
        CProcess *this,
        struct IMixedRealitySpatialAudioFormatPolicyChange *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  struct IMixedRealitySpatialAudioFormatPolicyChange **v5; // r8
  struct IMixedRealitySpatialAudioFormatPolicyChange **v6; // rax
  struct IMixedRealitySpatialAudioFormatPolicyChange **i; // rcx
  char v8; // cl
  unsigned int v9; // ebx
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 752);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 752));
  v5 = (struct IMixedRealitySpatialAudioFormatPolicyChange **)*((_QWORD *)this + 101);
  v6 = (struct IMixedRealitySpatialAudioFormatPolicyChange **)*((_QWORD *)this + 100);
  v11 = v2;
  while ( v6 != v5 && *v6 != a2 )
  {
    ++v6;
  }
  if ( v6 != v5 )
  {
    for ( i = v6 + 1; i != v5; ++i )
    {
      if ( *i != a2 )
      {
        *v6++ = *i;
      }
    }
  }
  if ( v6 == *((struct IMixedRealitySpatialAudioFormatPolicyChange ***)this + 101) )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    *((_QWORD *)this + 101) = v6;
  }
  v9 = v8 != 0 ? 0x80070490 : 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  return v9;
}
