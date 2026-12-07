/*
 * XREFs of ?RefreshLicenseStatus@AtmosCheck@@QEAAJPEBG@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_98875cb7b650817bfd28d2b98d662752__void_::_Do_call
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U1@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@34@Z
 *     ?GetCurrentEndpointsUnderLock@AtmosCheck@@AEAAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 *     ?MapSubtypeToCommonTechIndex@AtmosCheck@@AEBAHPEBG@Z
 *     ?PerformLicenseCheckForSpatialAudioSubtype@AtmosCheck@@AEAAJPEBG0PEA_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AtmosCheck::RefreshLicenseStatus(AtmosCheck *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v2; // rsi
  __int64 v4; // r14
  int v5; // r13d
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v9; // eax
  int CurrentEndpointsUnderLock; // eax
  bool v11; // r15
  __int64 i; // rbx
  char *v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // r12d
  bool v19; // r12
  const wchar_t *v20; // rax
  bool v21; // [rsp+40h] [rbp-49h] BYREF
  bool v22[7]; // [rsp+41h] [rbp-48h] BYREF
  __int128 v23; // [rsp+48h] [rbp-41h] BYREF
  __int64 v24; // [rsp+58h] [rbp-31h]
  const wchar_t *v25; // [rsp+60h] [rbp-29h] BYREF
  const wchar_t *v26; // [rsp+68h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v27; // [rsp+70h] [rbp-19h] BYREF
  const unsigned __int16 *v28; // [rsp+90h] [rbp+7h]
  int v29; // [rsp+98h] [rbp+Fh]
  int v30; // [rsp+9Ch] [rbp+13h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v2 = a2;
  v4 = -1LL;
  v5 = 2;
  if ( CompareStringOrdinal(a2, -1, L"{00000000-0000-0000-0000-000000000000}", -1, 1) != 2 )
  {
    if ( *((_BYTE *)this + 96) )
    {
      if ( *((_BYTE *)this + 249) )
      {
        v9 = AtmosCheck::MapSubtypeToCommonTechIndex(this, v2);
        if ( v9 == -1 )
        {
          v6 = -2147024809;
          v7 = 2557LL;
        }
        else
        {
          if ( *((_BYTE *)this + 56 * v9 + 304) )
          {
            v23 = 0LL;
            v24 = 0LL;
            CurrentEndpointsUnderLock = AtmosCheck::GetCurrentEndpointsUnderLock((__int64)this, &v23);
            v6 = CurrentEndpointsUnderLock;
            if ( CurrentEndpointsUnderLock >= 0 )
            {
              v11 = 0;
              for ( i = v23; i != *((_QWORD *)&v23 + 1); i += 32LL )
              {
                v21 = 0;
                v13 = (char *)i;
                if ( *(_QWORD *)(i + 24) > 7uLL )
                {
                  v13 = *(char **)i;
                }
                v14 = AtmosCheck::PerformLicenseCheckForSpatialAudioSubtype(this, v13, v2, &v21);
                v18 = v14;
                if ( v14 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    2568LL,
                    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
                    (const char *)(unsigned int)v14);
                  if ( (_QWORD)v23 )
                  {
                    std::_Destroy_range<std::allocator<std::wstring>>((void **)v23, *((void ***)&v23 + 1));
                    std::_Deallocate<16>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFE0uLL));
                  }
                  return v18;
                }
                v19 = v21;
                if ( (unsigned int)CallbackContext > 5 )
                {
                  v20 = (const wchar_t *)i;
                  if ( *(_QWORD *)(i + 24) > 7uLL )
                  {
                    v20 = *(const wchar_t **)i;
                  }
                  v25 = v20;
                  v22[0] = v21;
                  v26 = v2;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
                    v15,
                    byte_1801C0C46,
                    v16,
                    v17,
                    &v26,
                    (__int64)v22,
                    &v25,
                    (__int64)&v21);
                }
                v11 = v11 || v19;
              }
              if ( v11 )
              {
                AtmosCheck::UpdateLicenseRefreshTimer(this);
                if ( *((_QWORD *)this + 5) )
                {
                  if ( (unsigned int)CallbackContext > 5 )
                  {
                    if ( v2 )
                    {
                      do
                      {
                        ++v4;
                      }
                      while ( v2[v4] );
                      v5 = 2 * v4 + 2;
                    }
                    else
                    {
                      v2 = &LocaleName;
                    }
                    v28 = v2;
                    v29 = v5;
                    v30 = 0;
                    tlgWriteTransfer_EventWriteTransfer((__int64)&CallbackContext, byte_1801C0459, 0LL, 0LL, 3u, &v27);
                  }
                  (***((void (__fastcall ****)(_QWORD))this + 5))(*((_QWORD *)this + 5));
                }
              }
              if ( (_QWORD)v23 )
              {
                std::_Destroy_range<std::allocator<std::wstring>>((void **)v23, *((void ***)&v23 + 1));
                std::_Deallocate<16>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFE0uLL));
              }
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2562LL,
              (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
              (const char *)(unsigned int)CurrentEndpointsUnderLock);
            if ( (_QWORD)v23 )
            {
              std::_Destroy_range<std::allocator<std::wstring>>((void **)v23, *((void ***)&v23 + 1));
              std::_Deallocate<16>((void *)v23, (struct std::nothrow_t *)((v24 - v23) & 0xFFFFFFFFFFFFFFE0uLL));
            }
            return v6;
          }
          v6 = -2147024809;
          v7 = 2558LL;
        }
      }
      else
      {
        v6 = -2147467259;
        v7 = 2552LL;
      }
    }
    else
    {
      v6 = -2147418113;
      v7 = 2551LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)v6);
    return v6;
  }
  AtmosCheck::RefreshPlatformLicenses(this);
  return 0LL;
}
