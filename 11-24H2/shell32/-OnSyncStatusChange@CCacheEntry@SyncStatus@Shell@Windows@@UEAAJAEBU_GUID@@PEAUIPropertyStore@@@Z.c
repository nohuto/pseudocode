/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAJAEBU_GUID@@PEAUIPropertyStore@@@Z @ 0x1800AFEF0
 * Callers:
 *     ?OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1800AE430 (-OnSyncStatusChange@CSyncIntegrationManager@@UEAAJAEBU_GUID@@PEAUIShellItem@@W4SYNC_PROVIDER_SYN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800349F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     IPropertyStore_GetUInt32 @ 0x1800B03AC (IPropertyStore_GetUInt32.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ @ 0x18058B990 (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x18058B9F8 (McTemplateU0zq_EventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  bool v6; // r15
  char v7; // si
  int v8; // ebx
  _RTL_CRITICAL_SECTION *v9; // r14
  __m128i v10; // xmm6
  unsigned __int64 v11; // rax
  unsigned int v12; // r15d
  __int64 v13; // rcx
  void *v15; // [rsp+38h] [rbp-69h] BYREF
  PROPVARIANT propvar2; // [rsp+40h] [rbp-61h] BYREF
  PROPVARIANT propvar1; // [rsp+58h] [rbp-49h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp-31h] BYREF
  void *ppv[2]; // [rsp+88h] [rbp-19h] BYREF
  __int128 v20; // [rsp+98h] [rbp-9h] BYREF
  int v21; // [rsp+A8h] [rbp+7h]

  v6 = 1;
  v7 = 0;
  v8 = 0;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v10 = *(__m128i *)((char *)this + 24);
  *(__m128i *)ppv = v10;
  if ( v9 )
    LeaveCriticalSection(v9);
  v11 = v10.m128i_i64[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v10.m128i_i64[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v11 = _mm_srli_si128(v10, 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
  if ( v11 && !(unsigned __int8)_(a2, ppv) )
  {
    EnterCriticalSection(v9);
    LODWORD(ppv[0]) = 0;
    LODWORD(v15) = 0;
    if ( (int)IPropertyStore_GetUInt32(a3, &PKEY_Sync_ItemState, ppv) >= 0
      && (int)IPropertyStore_GetUInt32(*((_QWORD *)this + 2), &PKEY_Sync_ItemState, &v15) >= 0 )
    {
      v6 = LODWORD(ppv[0]) > (unsigned int)v15;
    }
    if ( v9 )
      LeaveCriticalSection(v9);
    if ( !v6 )
      return (unsigned int)v8;
  }
  EnterCriticalSection(v9);
  LODWORD(ppv[0]) = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, void **))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), ppv);
  v12 = 0;
  if ( v8 < 0 )
  {
LABEL_18:
    (*(void (__fastcall **)(_QWORD, __int128 *, __int64))(**((_QWORD **)this + 2) + 80LL))(
      *((_QWORD *)this + 2),
      &PKEY_Sync_ItemState,
      2LL);
    goto LABEL_19;
  }
  while ( v12 < LODWORD(ppv[0]) )
  {
    v20 = 0LL;
    v21 = 0;
    propvar1.vt = 0;
    LODWORD(v15) = 2;
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))(**((_QWORD **)this + 2) + 32LL))(
           *((_QWORD *)this + 2),
           v12,
           &v20);
    if ( v8 < 0 )
      goto LABEL_17;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, void **))(**((_QWORD **)this + 2) + 72LL))(
           *((_QWORD *)this + 2),
           &v20,
           &propvar1,
           &v15);
    if ( v8 < 0 )
      goto LABEL_17;
    propvar2.vt = 0;
    v8 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a3->lpVtbl->GetValue)(
           a3,
           &v20,
           &propvar2);
    if ( v8 < 0 )
    {
      pvar.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
        v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             &v20,
             &pvar,
             0LL);
      PropVariantClear(&pvar);
      goto LABEL_16;
    }
    if ( propvar1.vt == 1 )
    {
      if ( propvar2.vt != 1 )
        goto LABEL_30;
    }
    else if ( propvar1.vt != propvar2.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
    {
LABEL_30:
      v7 = 1;
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, _QWORD))(**((_QWORD **)this + 2) + 88LL))(
             *((_QWORD *)this + 2),
             &v20,
             &propvar2,
             0LL);
      if ( v8 >= 0 && (unsigned int)operator==(&v20, &PKEY_Sync_LastSyncedMessage) )
        *((_QWORD *)this + 12) = GetTickCount64();
      goto LABEL_16;
    }
    if ( (_DWORD)v15 )
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, _QWORD))(**((_QWORD **)this + 2) + 80LL))(
             *((_QWORD *)this + 2),
             &v20,
             0LL);
LABEL_16:
    PropVariantClear(&propvar2);
LABEL_17:
    PropVariantClear(&propvar1);
    ++v12;
    if ( v8 < 0 )
      goto LABEL_18;
  }
  if ( v7 )
  {
    *((_BYTE *)this + 104) = 1;
    *(struct _GUID *)((char *)this + 24) = *a2;
  }
LABEL_19:
  *((_QWORD *)this + 11) = GetTickCount64();
  if ( v9 )
    LeaveCriticalSection(v9);
  if ( v8 >= 0 )
  {
    if ( v7 )
      Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 5), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv) >= 0 )
    {
      v15 = 0LL;
      if ( ((*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], 2147844096LL, &v15) >= 0
         || (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], 2147647488LL, &v15) >= 0)
        && (Microsoft_Windows_Shell_CoreEnableBits & 0x200000000LL) != 0 )
      {
        McTemplateU0zq_EventWriteTransfer(
          v13,
          &Shell32_SyncIntegration_SyncStatusProvider_SyncNotifyFail,
          v15,
          (unsigned int)v8);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  }
  return (unsigned int)v8;
}
