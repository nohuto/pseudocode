/*
 * XREFs of ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEBUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAUIUnknown@@PEAPEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCDeviceGraphObjectCache@@UIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Details@WRL@Microsoft@@YAJPEAPEAUIDeviceGraphObjectCache@@AEAPEAUIUnknown@@AEB_JAEBMAEBIAEAPEBU_tlgProvider_t@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??4?$com_ptr_t@UIDeviceGraphObjectCache@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?GetObjectCacheForEndpoint_UnderLock@CDeviceGraphObjectCacheManager@@AEAA?AV?$com_ptr_t@UIDeviceGraphObjectCache@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@AEAAJPEBGPEAUIDeviceGraphObjectCache@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint(
        CDeviceGraphObjectCacheManager *this,
        const unsigned __int16 *a2,
        const struct OBJECTCACHE_INITIALIZATION_PARAMS *a3,
        struct IUnknown *a4,
        struct IDeviceGraphObjectCache **a5)
{
  const wchar_t *v8; // rax
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  _DWORD *v15; // rcx
  RTL_SRWLOCK *v16; // rdi
  __int64 *ObjectCacheForEndpoint_UnderLock; // rax
  struct IDeviceGraphObjectCache *v18; // rbx
  __int64 *v19; // rax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rax
  struct IDeviceGraphObjectCache *v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26[2]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-C0h] BYREF
  struct IUnknown *v28; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v29[104]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v28 = a4;
  *a5 = 0LL;
  v25 = 0LL;
  v8 = L"1";
  if ( !*((_DWORD *)a3 + 4) )
  {
    v8 = L"0";
  }
  v9 = StringCchPrintfW(v29, 0x64uLL, L"%s%s", a2, v8);
  v12 = v9;
  if ( v9 < 0 )
  {
    v13 = (unsigned int)v9;
    v14 = 517LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)v13);
    goto LABEL_26;
  }
  v15 = (_DWORD *)*((_QWORD *)this + 12);
  if ( *v15 > 4u )
  {
    v27 = v29;
    *(_QWORD *)v26 = *(_QWORD *)a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      (__int64)v15,
      byte_1400D0040,
      v10,
      v11,
      (__int64)v26,
      (void **)&v27);
  }
  v16 = (RTL_SRWLOCK *)((char *)this + 88);
  AcquireSRWLockShared((PSRWLOCK)this + 11);
  ObjectCacheForEndpoint_UnderLock = CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock(
                                       (__int64)this,
                                       v26,
                                       (__int64)v29);
  wil::com_ptr_t<IDeviceGraphObjectCache,wil::err_returncode_policy>::operator=(
    (__int64 *)&v25,
    ObjectCacheForEndpoint_UnderLock);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v26);
  if ( this != (CDeviceGraphObjectCacheManager *)-88LL )
  {
    ReleaseSRWLockShared((PSRWLOCK)this + 11);
  }
  v18 = v25;
  if ( v25 )
  {
LABEL_20:
    v23 = (__int64)v18 + 48;
    if ( !v18 )
    {
      v23 = 56LL;
    }
    if ( *(struct IUnknown **)v23 == a4 )
    {
      v25 = 0LL;
      *a5 = v18;
      v12 = 0;
      goto LABEL_26;
    }
    v12 = -2147418113;
    v13 = 2147549183LL;
    v14 = 551LL;
    goto LABEL_24;
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 11);
  v19 = CDeviceGraphObjectCacheManager::GetObjectCacheForEndpoint_UnderLock((__int64)this, v26, (__int64)v29);
  wil::com_ptr_t<IDeviceGraphObjectCache,wil::err_returncode_policy>::operator=((__int64 *)&v25, v19);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v26);
  v18 = v25;
  if ( v25 )
  {
    goto LABEL_18;
  }
  v20 = Microsoft::WRL::Details::MakeAndInitialize<CDeviceGraphObjectCache,IDeviceGraphObjectCache,IUnknown * &,__int64 const &,float const &,unsigned int const &,_tlgProvider_t const * &>(
          &v25,
          &v28,
          (__int64 *)a3,
          (float *)a3 + 2,
          (unsigned int *)a3 + 3,
          (const struct _tlgProvider_t **)this + 12,
          0LL);
  v12 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      545LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v20);
    if ( this != (CDeviceGraphObjectCacheManager *)-88LL )
    {
      ReleaseSRWLockExclusive((PSRWLOCK)this + 11);
    }
    goto LABEL_26;
  }
  v18 = v25;
  v21 = CDeviceGraphObjectCacheManager::SaveObjectCacheForEndpoint(
          this,
          v29,
          (__int64 (__fastcall ***)(struct IDeviceGraphObjectCache *, GUID *, __int64 *))v25);
  v22 = v21;
  if ( v21 >= 0 )
  {
LABEL_18:
    if ( v16 )
    {
      ReleaseSRWLockExclusive(v16);
    }
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    546LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)v21);
  if ( v16 )
  {
    ReleaseSRWLockExclusive(v16);
  }
  v12 = v22;
LABEL_26:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v25);
  return v12;
}
