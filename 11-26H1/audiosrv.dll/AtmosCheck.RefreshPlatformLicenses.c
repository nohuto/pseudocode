/*
 * XREFs of ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 *     _lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()
 * Callees:
 *     ??$size_address@I@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA?AU?$size_address_ptr@I@01@XZ
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??0?$unique_any_array_ptr@UAudioEffectInternal@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??1?$size_address_ptr@I@?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??1?$unique_any_array_ptr@UAudioEffectInternal@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAA@XZ
 *     ??A?$unique_any_array_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Uempty_deleter@3@_K@wil@@QEAAAEAU_GUID@@_K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsGetDefaultSpatialRenderingModePresent
 */

// Hidden C++ exception states: #wind=1
void __fastcall AtmosCheck::RefreshPlatformLicenses(AtmosCheck *this)
{
  __int64 v2; // rax
  int PlatformSpatialLicenseOverrides; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edx
  char *v8; // r8
  _BYTE *v9; // r9
  char *v10; // rcx
  unsigned int v11; // r8d
  __int64 v12; // rdi
  int i; // r11d
  __int64 v14; // r14
  _QWORD *v15; // rax
  __int64 v16; // r10
  int v17; // r11d
  __int64 v18; // rcx
  __int64 v19; // rdx
  char *v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-28h]
  __int64 v23[2]; // [rsp+40h] [rbp-20h] BYREF
  char v24; // [rsp+50h] [rbp-10h] BYREF

  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(&v21);
    v2 = wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::size_address<unsigned int>(
           (__int64)&v21,
           (__int64)v23);
    PlatformSpatialLicenseOverrides = TryGetPlatformSpatialLicenseOverrides(v2 + 8, (__int64)&v21, 0LL);
    wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::size_address_ptr<unsigned int>::~size_address_ptr<unsigned int>(v23);
    if ( PlatformSpatialLicenseOverrides < 0 )
    {
      if ( PlatformSpatialLicenseOverrides != -2147467263 && (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v23[0]) = PlatformSpatialLicenseOverrides;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v4,
          byte_1801C08A3,
          v5,
          v6,
          (__int64)v23);
      }
    }
    else
    {
      if ( (unsigned int)CallbackContext > 5 )
      {
        v23[0] = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          v4,
          byte_1801C06A2,
          v5,
          v6,
          (__int64)v23);
      }
      v7 = 0;
      v8 = &v24;
      v9 = (char *)this + 305;
      v10 = (char *)this + 305;
      do
      {
        *v8 = *v10;
        *v10 = 0;
        ++v7;
        ++v8;
        v10 += 56;
      }
      while ( v7 < 7 );
      v11 = 0;
      if ( v22 )
      {
        v12 = 0LL;
        do
        {
          for ( i = 0; ; i = v17 + 1 )
          {
            v14 = i;
            if ( (unsigned __int64)i >= 7 )
            {
              break;
            }
            v15 = (_QWORD *)wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                              &v21,
                              v12);
            v18 = *(_QWORD *)((char *)this + 56 * v14 + 308) - *v15;
            if ( !v18 )
            {
              v18 = *(_QWORD *)((char *)this + 56 * v14 + 316) - v15[1];
            }
            if ( !v18 )
            {
              *((_BYTE *)this + 56 * v16 + 305) = 1;
              break;
            }
          }
          v12 = ++v11;
        }
        while ( v11 < v22 );
      }
      v19 = 0LL;
      v20 = &v24;
      while ( *v9 == *v20 )
      {
        v19 = (unsigned int)(v19 + 1);
        v9 += 56;
        ++v20;
        if ( (unsigned int)v19 >= 7 )
        {
          goto LABEL_28;
        }
      }
      if ( *((_QWORD *)this + 5) )
      {
        if ( (unsigned int)CallbackContext > 5 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)v20,
            byte_1801C034C);
        }
        (***((void (__fastcall ****)(_QWORD, __int64))this + 5))(*((_QWORD *)this + 5), v19);
      }
    }
LABEL_28:
    wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>((__int64)&v21);
  }
}
