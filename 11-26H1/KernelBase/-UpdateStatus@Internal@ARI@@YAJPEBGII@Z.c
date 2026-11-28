/*
 * XREFs of ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C
 * Callers:
 *     UpdatePackageStatus @ 0x180111540 (UpdatePackageStatus.c)
 * Callees:
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90 (-GetStatus@Internal@ARI@@YAJPEBGPEAI@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x1800553D0 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 *     RegSetValueExW @ 0x18006EB30 (RegSetValueExW.c)
 *     ?EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z @ 0x1800701BC (-EtwUpdatePackageStatusSuccess@Internal@ARI@@YAXPEBGII@Z.c)
 *     ?EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z @ 0x180070520 (-EtwUpdatePackageStatusError@Internal@ARI@@YAXPEBGJII@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E5F10 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::UpdateStatus(ARI::Internal *this, const unsigned __int16 *a2, int a3)
{
  int v5; // ebx
  unsigned int *v6; // r8
  unsigned int Status; // edi
  const wchar_t *v8; // r9
  __int64 v9; // r8
  unsigned __int16 *v10; // rax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rcx
  NTSTATUS v13; // eax
  int PersistedRegKeyPath; // eax
  ULONG v15; // ebx
  unsigned __int16 *v16; // rbx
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
  RtlAcquireSRWLockExclusive(&stru_1803B0600);
  v25 = &stru_1803B0600;
  v21 = 0;
  if ( !this || !*(_WORD *)this )
  {
    Status = 87;
    goto LABEL_19;
  }
  Status = ARI::Internal::GetStatus(this, (unsigned __int16 *)&v21, v6);
  if ( Status )
  {
LABEL_19:
    ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)Status, -1, 0xFFFFFFFF, lpData);
    goto LABEL_20;
  }
  *(_DWORD *)Data = a3 | v21 & ~v5;
  if ( *(_DWORD *)Data == v21 )
  {
    RtlReleaseSRWLockExclusive(&stru_1803B0600);
    return 0LL;
  }
  else
  {
    v8 = L"PackageList\\";
    v9 = 140LL;
    v10 = v26;
    v11 = 2147483646LL;
    do
    {
      if ( !v11 )
        break;
      if ( !*v8 )
        break;
      *v10++ = *v8++;
      --v11;
      --v9;
    }
    while ( v9 );
    v12 = v10 - 1;
    if ( v9 )
      v12 = v10;
    *v12 = 0;
    v13 = RtlStringCchCatW(v26, 0x8CuLL, (const unsigned __int16 *)this);
    if ( v13 < 0 )
    {
      v15 = RtlNtStatusToDosErrorNoTeb(v13);
      ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)v15, *(int *)Data, v21, lpData);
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
      v15 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath >= 0 )
      {
        v16 = v24;
        if ( *(_DWORD *)Data )
        {
          hKey = 0LL;
          Status = RegCreateKeyExInternalW(
                     (void *)0xFFFFFFFF80000002LL,
                     v24,
                     0,
                     0LL,
                     0,
                     983359,
                     0LL,
                     (__int64)&hKey,
                     0LL,
                     0LL);
          if ( Status )
            goto LABEL_24;
          Status = RegSetValueExW(hKey, L"PackageStatus", 0, 4u, Data, 4u);
          RegCloseKey(hKey);
        }
        else
        {
          Status = RegDeleteKeyExInternalW(HKEY_LOCAL_MACHINE, v24, 0x100u, 0, 0LL);
          if ( Status == 2 )
          {
            Status = 0;
LABEL_16:
            ARI::Internal::EtwUpdatePackageStatusSuccess(
              this,
              (const unsigned __int16 *)*(unsigned int *)Data,
              v21,
              v17);
LABEL_17:
            Common::GlobalHeap::Free(v16);
LABEL_20:
            RtlReleaseSRWLockExclusive(&stru_1803B0600);
            return Status;
          }
        }
        if ( !Status )
          goto LABEL_16;
LABEL_24:
        ARI::Internal::EtwUpdatePackageStatusError(this, (const unsigned __int16 *)Status, *(int *)Data, v21, lpDataa);
        goto LABEL_17;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15D,
        (int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath);
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&v24);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v25);
    return v15;
  }
}
