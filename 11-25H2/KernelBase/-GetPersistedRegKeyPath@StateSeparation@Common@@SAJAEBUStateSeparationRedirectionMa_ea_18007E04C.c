/*
 * XREFs of ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E04C
 * Callers:
 *     ?IncrementStatusVersion@Internal@ARI@@YAJXZ @ 0x180045A58 (-IncrementStatusVersion@Internal@ARI@@YAJXZ.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180123A48 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     GetProcAddress @ 0x180009F50 (GetProcAddress.c)
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B2014 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockShared@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x1800E6788 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1800F83D8 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?Find@?$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z @ 0x1801229E0 (-Find@-$GenericMap@PEBGPEBG@Common@@QEAAPEBGPEBG@Z.c)
 *     ?CreateCacheMapIfNeeded@Common@@YAJXZ @ 0x180123BEC (-CreateCacheMapIfNeeded@Common@@YAJXZ.c)
 *     ?Insert@?$GenericMap@PEBGPEBG@Common@@QEAAJPEBG0@Z @ 0x180152AD0 (-Insert@-$GenericMap@PEBGPEBG@Common@@QEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StateSeparation::GetPersistedRegKeyPath(
        const struct Common::StateSeparationRedirectionMapping *a1,
        unsigned __int16 **a2)
{
  unsigned int IsStateSeparationEnabled; // ebx
  __int64 v5; // rcx
  Common *v6; // rcx
  int CacheMapIfNeeded; // eax
  __int64 v8; // rcx
  unsigned int v9; // esi
  Common *v10; // rax
  unsigned __int16 **v11; // r8
  HMODULE Library; // rax
  HMODULE v13; // rbx
  const unsigned __int16 *v14; // rdx
  int v15; // eax
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  Common *v20; // rax
  unsigned __int16 **v21; // r8
  int v22; // eax
  __int64 v23; // rdx
  FARPROC GetPersistedRegistryLocationW; // rax
  __int64 (__fastcall *v25)(_QWORD, _QWORD, _QWORD, _QWORD); // rsi
  __int64 v26; // rdx
  __int64 v27; // rcx
  unsigned __int16 *v28; // rdi
  unsigned int v29; // eax
  const unsigned __int16 *v30; // rdx
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  unsigned __int16 *v36; // rcx
  int v37; // [rsp+20h] [rbp-60h]
  bool v38; // [rsp+30h] [rbp-50h] BYREF
  _DWORD Size[5]; // [rsp+34h] [rbp-4Ch] BYREF
  int v40; // [rsp+48h] [rbp-38h]
  void *v41; // [rsp+50h] [rbp-30h] BYREF
  __int128 v42; // [rsp+58h] [rbp-28h] BYREF
  int v43; // [rsp+68h] [rbp-18h]
  _RTL_SRWLOCK *v44; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v38 = 0;
  IsStateSeparationEnabled = Common::StateSeparation::GetIsStateSeparationEnabled(&v38);
  if ( (IsStateSeparationEnabled & 0x80000000) != 0 )
  {
    v19 = 277LL;
    goto LABEL_12;
  }
  if ( !v38 )
  {
    v17 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
    v40 = 0;
    *(_OWORD *)&Size[1] = 0LL;
    v18 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&Size[1], v17);
    IsStateSeparationEnabled = v18;
    if ( v18 >= 0 )
      goto LABEL_8;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)v18,
      v37);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&Size[1]);
    v19 = 281LL;
    goto LABEL_12;
  }
  RtlAcquireSRWLockShared(&stru_1803AF768);
  v41 = &stru_1803AF768;
  if ( Table )
  {
    v20 = (Common *)Common::GenericMap<unsigned short const *,unsigned short const *>::Find(v5, *(_QWORD *)a1);
    if ( v20 )
    {
      v22 = Common::CopyStringToOutput(v20, (const unsigned __int16 *)a2, v21);
      IsStateSeparationEnabled = v22;
      if ( v22 >= 0 )
        IsStateSeparationEnabled = 0;
      else
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x122,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v22,
          v37);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v41);
      return IsStateSeparationEnabled;
    }
  }
  RtlReleaseSRWLockShared(&stru_1803AF768);
  RtlAcquireSRWLockExclusive(&stru_1803AF768);
  v44 = &stru_1803AF768;
  CacheMapIfNeeded = Common::CreateCacheMapIfNeeded(v6);
  v9 = CacheMapIfNeeded;
  if ( CacheMapIfNeeded < 0 )
  {
    v23 = 297LL;
  }
  else
  {
    v10 = (Common *)Common::GenericMap<unsigned short const *,unsigned short const *>::Find(v8, *(_QWORD *)a1);
    if ( !v10 )
    {
      Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
      v13 = Library;
      if ( !Library )
      {
LABEL_7:
        RtlReleaseSRWLockExclusive(&stru_1803AF768);
        v14 = (const unsigned __int16 *)*((_QWORD *)a1 + 1);
        v40 = 0;
        *(_OWORD *)&Size[1] = 0LL;
        v15 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&Size[1], v14);
        IsStateSeparationEnabled = v15;
        if ( v15 >= 0 )
        {
LABEL_8:
          *a2 = *(unsigned __int16 **)&Size[3];
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x31,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v15,
          v37);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&Size[1]);
        v19 = 357LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)IsStateSeparationEnabled,
          v37);
        return IsStateSeparationEnabled;
      }
      GetPersistedRegistryLocationW = GetProcAddress(Library, "GetPersistedRegistryLocationW");
      v25 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))GetPersistedRegistryLocationW;
      if ( !GetPersistedRegistryLocationW )
      {
        FreeLibrary(v13);
        goto LABEL_7;
      }
      v26 = *((_QWORD *)a1 + 1);
      v27 = *(_QWORD *)a1;
      Size[0] = 0;
      v28 = 0LL;
      v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))GetPersistedRegistryLocationW)(
              v27,
              v26,
              0LL,
              0LL);
      if ( v29 == 234 )
      {
        v41 = 0LL;
        Common::GlobalHeap::Alloc(Size[0], &v41);
        v28 = (unsigned __int16 *)v41;
        if ( !v41 )
        {
          v9 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x14A,
            (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
            (const char *)0x8007000ELL,
            (int)Size);
LABEL_35:
          v36 = 0LL;
LABEL_37:
          Common::GlobalHeap::Free(v36);
          FreeLibrary(v13);
          goto LABEL_43;
        }
        Common::GlobalHeap::Free(0LL);
        v29 = v25(*(_QWORD *)a1, *((_QWORD *)a1 + 1), v28, Size[0]);
      }
      if ( v29 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x153,
               (int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
               (const char *)v29);
        v36 = v28;
        goto LABEL_37;
      }
      *a2 = v28;
      v30 = *(const unsigned __int16 **)a1;
      v42 = 0LL;
      v43 = 0;
      v31 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&v42, v30);
      v9 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x158,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v31,
          (int)Size);
LABEL_34:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v42);
        goto LABEL_35;
      }
      v32 = *a2;
      v40 = 0;
      *(_OWORD *)&Size[1] = 0LL;
      v33 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)&Size[1], v32);
      v9 = v33;
      if ( v33 < 0 )
      {
        v35 = 346LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v35,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)(unsigned int)v33,
          (int)Size);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&Size[1]);
        goto LABEL_34;
      }
      v33 = Common::GenericMap<unsigned short const *,unsigned short const *>::Insert(
              v34,
              *((_QWORD *)&v42 + 1),
              *(_QWORD *)&Size[3]);
      v9 = v33;
      if ( v33 < 0 )
      {
        v35 = 347LL;
        goto LABEL_39;
      }
      *((_QWORD *)&v42 + 1) = 0LL;
      LODWORD(v42) = 0;
      v43 = 0;
      *(_QWORD *)&Size[3] = 0LL;
      Size[1] = 0;
      v40 = 0;
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&Size[1]);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v42);
      Common::GlobalHeap::Free(0LL);
      FreeLibrary(v13);
LABEL_42:
      v9 = 0;
      goto LABEL_43;
    }
    CacheMapIfNeeded = Common::CopyStringToOutput(v10, (const unsigned __int16 *)a2, v11);
    v9 = CacheMapIfNeeded;
    if ( CacheMapIfNeeded >= 0 )
      goto LABEL_42;
    v23 = 305LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)CacheMapIfNeeded,
    v37);
LABEL_43:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v44);
  return v9;
}
