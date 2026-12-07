/*
 * XREFs of ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 *     _lambda_258225dc8149c13e7939fe27cb58df84_::operator()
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
  char *i; // r8
  _BYTE *v9; // r9
  char *v10; // rcx
  unsigned int v11; // r10d
  __int64 v12; // rdi
  int v13; // r11d
  __int64 v14; // rsi
  _QWORD *v15; // rax
  int v16; // r11d
  __int64 v17; // rcx
  __int64 v18; // rdx
  char *v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v21; // [rsp+38h] [rbp-28h]
  __int64 v22[2]; // [rsp+40h] [rbp-20h] BYREF
  char v23; // [rsp+50h] [rbp-10h] BYREF

  if ( IsGetDefaultSpatialRenderingModePresent() )
  {
    wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>(&v20);
    v2 = wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::size_address<unsigned int>(
           (__int64)&v20,
           (__int64)v22);
    PlatformSpatialLicenseOverrides = TryGetPlatformSpatialLicenseOverrides(v2 + 8, (__int64)&v20, 0LL);
    wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::size_address_ptr<unsigned int>::~size_address_ptr<unsigned int>(v22);
    if ( PlatformSpatialLicenseOverrides < 0 )
    {
      if ( PlatformSpatialLicenseOverrides != -2147467263 && (unsigned int)CallbackContext > 2 )
      {
        LODWORD(v22[0]) = PlatformSpatialLicenseOverrides;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_1801AD2EA,
          v5,
          v6,
          (__int64)v22);
      }
    }
    else
    {
      if ( (unsigned int)CallbackContext > 5 )
      {
        v22[0] = v21;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          v4,
          byte_1801AD0E6,
          v5,
          v6,
          (__int64)v22);
      }
      v7 = 0;
      i = &v23;
      v9 = (char *)this + 305;
      v10 = (char *)this + 305;
      do
      {
        *i = *v10;
        *v10 = 0;
        ++v7;
        ++i;
        v10 += 72;
      }
      while ( v7 < 7 );
      v11 = 0;
      if ( v21 )
      {
        v12 = 0LL;
        do
        {
          v13 = 0;
          for ( i = 0LL; ; ++i )
          {
            v14 = v13;
            if ( (unsigned __int64)v13 >= 7 )
            {
              break;
            }
            v15 = (_QWORD *)wil::unique_any_array_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::operator[](
                              &v20,
                              v12);
            v17 = *(_QWORD *)((char *)this + 72 * v14 + 308) - *v15;
            if ( !v17 )
            {
              v17 = *(_QWORD *)((char *)this + 72 * v14 + 316) - v15[1];
            }
            if ( !v17 )
            {
              *((_BYTE *)this + 72 * (_QWORD)i + 305) = 1;
              break;
            }
            v13 = v16 + 1;
          }
          v12 = ++v11;
        }
        while ( v11 < v21 );
      }
      v18 = 0LL;
      v19 = &v23;
      while ( *v9 == *v19 )
      {
        v18 = (unsigned int)(v18 + 1);
        v9 += 72;
        ++v19;
        if ( (unsigned int)v18 >= 7 )
        {
          goto LABEL_28;
        }
      }
      if ( *((_QWORD *)this + 5) )
      {
        if ( (unsigned int)CallbackContext > 5 )
        {
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
            (__int64)v19,
            byte_1801ACE17);
        }
        (***((void (__fastcall ****)(_QWORD, __int64, char *))this + 5))(*((_QWORD *)this + 5), v18, i);
      }
    }
LABEL_28:
    wil::unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>::~unique_any_array_ptr<AudioEffectInternal,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::empty_deleter,unsigned __int64>((__int64)&v20);
  }
}
