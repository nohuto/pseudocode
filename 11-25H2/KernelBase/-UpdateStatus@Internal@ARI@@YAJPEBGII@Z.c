/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304
 * Callers:
 *     UpdatePackageStatus @ 0x18010E7D0 (UpdatePackageStatus.c)
 * Callees:
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x180043FF0 (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 *     RegSetValueExW @ 0x180047280 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x1800A85DC (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     RegDeleteKeyExInternalW @ 0x1800A9CA0 (RegDeleteKeyExInternalW.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // ebx
  unsigned int *v6; // r8
  unsigned int Status; // edi
  __int64 v8; // r8
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // ax
  unsigned __int16 *v11; // rax
  NTSTATUS v12; // eax
  int PersistedRegKeyPath; // eax
  ULONG v14; // ebx
  unsigned __int16 *v15; // rbx
  unsigned int v16; // eax
  struct _EVENT_DATA_DESCRIPTOR *v17; // r9
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  unsigned int lpDataa; // [rsp+20h] [rbp-E0h]
  unsigned int v21; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[4]; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v24; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_SRWLOCK *v25; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v26[144]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v5 = (int)a2;
  RtlAcquireSRWLockExclusive(&stru_1803AF748);
  v25 = &stru_1803AF748;
  v21 = 0;
  if ( !this || !*(_WORD *)this )
  {
    Status = 87;
    goto LABEL_20;
  }
  Status = ARI::Internal::GetStatus(this, (unsigned __int16 *)&v21, v6);
  if ( Status )
  {
LABEL_20:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)Status, -1, 0xFFFFFFFF, lpData);
    goto LABEL_21;
  }
  *(_DWORD *)Data = a3 | v21 & ~v5;
  if ( *(_DWORD *)Data == v21 )
  {
    RtlReleaseSRWLockExclusive(&stru_1803AF748);
    return 0LL;
  }
  else
  {
    v8 = 140LL;
    v9 = v26;
    do
    {
      if ( v8 == -2147483506 )
        break;
      v10 = *(unsigned __int16 *)((char *)v9 + (char *)L"PackageList\\" - (char *)v26);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v8;
    }
    while ( v8 );
    v11 = v9 - 1;
    if ( v8 )
      v11 = v9;
    *v11 = 0;
    v12 = RtlStringCchCatW(v26, 140LL, (char *)this);
    if ( v12 < 0 )
    {
      v14 = RtlNtStatusToDosErrorNoTeb(v12);
      ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)v14, *(int *)Data, v21, lpData);
    }
    else
    {
      v24 = 0LL;
      hKey = (HKEY)v26;
      PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                              (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                              (const unsigned __int16 **)&hKey,
                              1uLL,
                              &v24);
      v14 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath >= 0 )
      {
        v15 = v24;
        if ( *(_DWORD *)Data )
        {
          hKey = 0LL;
          Status = RegCreateKeyExInternalW((void *)0xFFFFFFFF80000002LL, v24, 0, 0LL, 0, 0xF013Fu, 0LL, &hKey, 0LL);
          if ( Status )
            goto LABEL_23;
          Status = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
          RegCloseKey(hKey);
        }
        else
        {
          lpDataa = 0;
          v16 = RegDeleteKeyExInternalW(-2147483646LL, v24, 256LL, 0LL);
          Status = 0;
          if ( v16 != 2 )
            Status = v16;
        }
        if ( !Status )
        {
          ARI::Internal::EtwUpdatePackageStatusSuccess(this, (const unsigned __int16 *)*(unsigned int *)Data, v21, v17);
LABEL_18:
          Common::GlobalHeap::Free(v15);
LABEL_21:
          RtlReleaseSRWLockExclusive(&stru_1803AF748);
          return Status;
        }
LABEL_23:
        ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)Status, *(int *)Data, v21, lpDataa);
        goto LABEL_18;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v24);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v25);
    return v14;
  }
}
