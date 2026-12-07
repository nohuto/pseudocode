/*
 * XREFs of ?DoNavigateAndSelect@CNavigateAndSelectAsync@@QEAAJPEAUIUnknown@@PEAUIShellItem@@@Z
 * Callers:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 * Callees:
 *     ?MarshalToGIT@@YAJPEAUIUnknown@@AEBU_GUID@@PEAK@Z
 *     ?Release@CNavigateAndSelectAsync@@QEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromLastError
 */

__int64 __fastcall CNavigateAndSelectAsync::DoNavigateAndSelect(
        CNavigateAndSelectAsync *this,
        IUnknown *punk,
        struct IUnknown *a3)
{
  HRESULT Error; // ebx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  ppvOut = 0LL;
  Error = IUnknown_QueryService(
            punk,
            (const GUID *const)&SID_SInPlaceBrowser,
            &GUID_000214e2_0000_0000_c000_000000000046,
            &ppvOut);
  if ( Error >= 0 )
  {
    Error = MarshalToGIT(
              (struct IUnknown *)ppvOut,
              &GUID_000214e2_0000_0000_c000_000000000046,
              (unsigned int *)this + 1);
    if ( Error >= 0 )
    {
      Error = MarshalToGIT(a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (unsigned int *)this + 2);
      if ( Error >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this);
        if ( SHCreateThread(CNavigateAndSelectAsync::s_InvokeThreadProc, this, 0x28u, 0LL) )
        {
          Error = 0;
        }
        else
        {
          Error = ResultFromLastError();
          if ( Error < 0 )
          {
            CNavigateAndSelectAsync::Release(this);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Error;
}
