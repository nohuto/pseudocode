/*
 * XREFs of ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z
 * Callers:
 *     ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@U?$default_delete@$$BY0A@UDISPLAYCONFIG_PATH_INFO@@@std@@@std@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetProcessImageInfoByPID@Common@@YAJKPEAGPEAK01@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CQueryKnownGameList::GetProcessNameByPID(
        _RTL_CRITICAL_SECTION *this,
        DWORD a2,
        const unsigned __int16 **a3)
{
  unsigned __int16 *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // rdi
  unsigned __int16 *SpinCount; // rsi
  void *v9; // rax
  void *v10; // r12
  unsigned __int16 *v11; // rdi
  int ProcessImageInfoByPID; // esi
  unsigned int v14; // edi
  const struct std::nothrow_t *v15; // rdx
  __int64 v16; // rax
  unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rdi
  const struct std::nothrow_t *v19; // rdx
  const struct std::nothrow_t *v20; // rdx
  const struct std::nothrow_t *v21; // rdx
  const struct std::nothrow_t *v22; // rdx
  __int64 v23; // rax
  const struct std::nothrow_t *v24; // rdx
  unsigned __int16 v25[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v26; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      869LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v6 = 0LL;
  v27 = 0LL;
  v7 = this + 19;
  EnterCriticalSection(this + 19);
  SpinCount = (unsigned __int16 *)this[18].SpinCount;
  if ( SpinCount )
  {
    v26 = SpinCount;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
    v6 = SpinCount;
    v27 = SpinCount;
  }
  if ( v7 )
  {
    LeaveCriticalSection(v7);
  }
  if ( v6 )
  {
    *(_DWORD *)v25 = 0;
    v14 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
            v6,
            a2,
            0LL,
            v25);
    if ( (v14 & 0x80000000) == 0 )
    {
      v16 = 2LL * *(unsigned int *)v25;
      if ( !is_mul_ok(*(unsigned int *)v25, 2uLL) )
      {
        v16 = -1LL;
      }
      v17 = (unsigned __int16 *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
      v18 = v17;
      v26 = v17;
      if ( v17 )
      {
        ProcessImageInfoByPID = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v6 + 24LL))(
                                  v6,
                                  a2,
                                  v17,
                                  v25);
        if ( ProcessImageInfoByPID >= 0 )
        {
          v26 = 0LL;
          *a3 = v18;
          std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v26, v20);
          goto LABEL_11;
        }
        std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v26, v20);
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
        return (unsigned int)ProcessImageInfoByPID;
      }
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        885LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)0x8007000ELL);
      std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v26, v19);
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v14;
  }
  *(_DWORD *)v25 = 260;
  v9 = operator new[](520LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = (unsigned __int16 *)v9;
  v26 = (unsigned __int16 *)v9;
  if ( !v9 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      898LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v26, v22);
    return v14;
  }
  ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, (char *)v9, v25, 0LL, 0LL);
  if ( ProcessImageInfoByPID != -2147024774 )
  {
    goto LABEL_9;
  }
  v23 = 2LL * *(unsigned int *)v25;
  if ( !is_mul_ok(*(unsigned int *)v25, 2uLL) )
  {
    v23 = -1LL;
  }
  v11 = (unsigned __int16 *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
  v26 = v11;
  operator delete(v10, v24);
  if ( !v11 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      904LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)0x8007000ELL);
    std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v26, v15);
    return v14;
  }
  ProcessImageInfoByPID = Common::GetProcessImageInfoByPID(a2, (char *)v11, v25, 0LL, 0LL);
LABEL_9:
  if ( ProcessImageInfoByPID < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      908LL,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)(unsigned int)ProcessImageInfoByPID);
    std::unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>::~unique_ptr<DISPLAYCONFIG_PATH_INFO [0]>((void **)&v26, v21);
    return (unsigned int)ProcessImageInfoByPID;
  }
  *a3 = v11;
LABEL_11:
  if ( v6 )
  {
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return 0LL;
}
