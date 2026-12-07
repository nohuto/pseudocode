/*
 * XREFs of ?GetProcessWorkingDirectoryByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIQueryHelper@KnownGameList@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?GetProcessWorkingDirectoryByPID@Common@@YAJK_NPEAGPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CQueryKnownGameList::GetProcessWorkingDirectoryByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rax
  unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rdi
  const struct std::nothrow_t *v12; // rdx
  const struct std::nothrow_t *v13; // rdx
  int ProcessWorkingDirectoryByPID; // esi
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rdi
  const struct std::nothrow_t *v17; // rdx
  __int64 v18; // rax
  unsigned __int16 *v19; // r12
  const struct std::nothrow_t *v20; // rdx
  const struct std::nothrow_t *v21; // rdx
  const struct std::nothrow_t *v22; // rdx
  unsigned __int16 v23[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v24; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      959LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v25 = 0LL;
  wil::EnterCriticalSection((_RTL_CRITICAL_SECTION **)&v24, this + 19);
  Microsoft::WRL::ComPtr<KnownGameList::IQueryHelper>::operator=(&v25, (__int64 *)&this[18].SpinCount);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v24);
  v7 = v25;
  if ( v25 )
  {
    *(_DWORD *)v23 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)v25 + 40LL))(
           v25,
           a2,
           0LL,
           v23);
    if ( (v8 & 0x80000000) != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return v8;
    }
    v9 = 2LL * *(unsigned int *)v23;
    if ( !is_mul_ok(*(unsigned int *)v23, 2uLL) )
    {
      v9 = -1LL;
    }
    v10 = (unsigned __int16 *)operator new[](v9, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    v24 = v10;
    if ( !v10 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        975LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v24, v12);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return v8;
    }
    ProcessWorkingDirectoryByPID = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v7 + 40LL))(
                                     v7,
                                     a2,
                                     v10,
                                     v23);
    if ( ProcessWorkingDirectoryByPID < 0 )
    {
      std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v24, v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      return (unsigned int)ProcessWorkingDirectoryByPID;
    }
    v24 = 0LL;
    *a3 = v11;
  }
  else
  {
    *(_DWORD *)v23 = 260;
    v15 = (unsigned __int16 *)operator new[](520LL, (const struct std::nothrow_t *)&std::nothrow);
    v16 = v15;
    v24 = v15;
    if ( !v15 )
    {
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        988LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v24, v17);
      return v8;
    }
    ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(a2, 1, (char *)v15, v23);
    if ( ProcessWorkingDirectoryByPID == -2147024774 )
    {
      v18 = 2LL * *(unsigned int *)v23;
      if ( !is_mul_ok(*(unsigned int *)v23, 2uLL) )
      {
        v18 = -1LL;
      }
      v19 = (unsigned __int16 *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
      v24 = v19;
      operator delete(v16, v20);
      if ( !v19 )
      {
        v8 = ProcessWorkingDirectoryByPID - 108;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          996LL,
          (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (const char *)(unsigned int)(ProcessWorkingDirectoryByPID - 108));
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v24, v21);
        return v8;
      }
      ProcessWorkingDirectoryByPID = Common::GetProcessWorkingDirectoryByPID(a2, 1, (char *)v19, v23);
      v16 = v19;
    }
    if ( ProcessWorkingDirectoryByPID < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1002LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)ProcessWorkingDirectoryByPID);
      std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v24, v22);
      return (unsigned int)ProcessWorkingDirectoryByPID;
    }
    v24 = 0LL;
    *a3 = v16;
  }
  std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v24, v13);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return 0LL;
}
