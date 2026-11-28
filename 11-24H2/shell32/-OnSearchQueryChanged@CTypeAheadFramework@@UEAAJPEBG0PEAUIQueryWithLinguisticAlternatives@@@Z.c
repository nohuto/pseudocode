/*
 * XREFs of ?OnSearchQueryChanged@CTypeAheadFramework@@UEAAJPEBG0PEAUIQueryWithLinguisticAlternatives@@@Z @ 0x1805270E0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     McTemplateU0qz_EtwEventWriteTransfer @ 0x1800EFE20 (McTemplateU0qz_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ @ 0x180527800 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AEAAHXZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ @ 0x18052785C (-_CleanUpRunningQueries@CTypeAheadFramework@@AEAAXXZ.c)
 *     ?_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ @ 0x18052876C (-_ProcessNewResults@CTypeAheadFramework@@AEAAJXZ.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054266C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::OnSearchQueryChanged(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IQueryWithLinguisticAlternatives *a4)
{
  unsigned int QueryId; // eax
  __int64 v9; // rcx
  int Error; // ebx
  _QWORD *v11; // rsi
  GUID *v12; // r9
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(a2);
    McTemplateU0qz_EtwEventWriteTransfer(v9, (__int64)&TypeAhead_OnQuery_Info, QueryId, v9);
  }
  if ( *((_BYTE *)this + 44) )
  {
    v11 = (_QWORD *)((char *)this + 248);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 31);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (LPVOID *)this + 31,
              (__int64)a2,
              0xFFFFFFFFFFFFFFFFuLL);
    if ( Error >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 34);
      Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (LPVOID *)this + 34,
                (__int64)a3,
                0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( Error >= 0 )
    {
      CTypeAheadFramework::_CleanUpRunningQueries(this);
      if ( (!*v11 || !*(_WORD *)*v11) && (*((_BYTE *)this + 60) & 8) == 0 )
      {
        *((_DWORD *)this + 117) = 1;
        if ( (unsigned int)CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
          CTypeAheadFramework::_ProcessNewResults(this);
      }
      if ( SetTimer(*((HWND *)this + 37), 1uLL, *((_DWORD *)this + 48), 0LL) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          return (unsigned int)Error;
      }
      v12 = &GUID_85788d00_6807_11d0_b810_00c04fd706ec;
      if ( (*((_BYTE *)this + 60) & 1) == 0 )
        goto LABEL_28;
      v14 = 0LL;
      Error = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, unsigned __int64, GUID *, __int64 *))(**((_QWORD **)this + 13) + 24LL))(
                *((_QWORD *)this + 13),
                a2,
                a4,
                a3,
                25,
                ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                &v14);
      if ( Error >= 0 )
        Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
                  *((_QWORD *)this + 6),
                  v14,
                  &TOID_SearchHistoryResults,
                  -1LL,
                  0x10000000);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
      if ( Error >= 0 )
      {
LABEL_28:
        if ( (*((_BYTE *)this + 60) & 2) != 0 )
        {
          Error = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, GUID *))(**((_QWORD **)this + 14) + 40LL))(
                    *((_QWORD *)this + 14),
                    *((_QWORD *)this + 18),
                    (char *)this + 200,
                    v12);
          if ( Error >= 0 )
          {
            v14 = 0LL;
            Error = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct IQueryWithLinguisticAlternatives *, const unsigned __int16 *, int, unsigned __int64, GUID *, __int64 *))(**((_QWORD **)this + 14) + 24LL))(
                      *((_QWORD *)this + 14),
                      a2,
                      a4,
                      a3,
                      25,
                      ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                      &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
                      &v14);
            if ( Error >= 0 )
              Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int128 *, __int64, int))(**((_QWORD **)this + 6)
                                                                                           + 24LL))(
                        *((_QWORD *)this + 6),
                        v14,
                        &TOID_LocalResults,
                        -1LL,
                        0x10000000);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v14);
          }
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Error;
}
