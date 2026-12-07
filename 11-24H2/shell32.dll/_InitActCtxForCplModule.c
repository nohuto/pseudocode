/*
 * XREFs of ?_InitActCtxForCplModule@@YAPEAXPEBG@Z
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 */

HANDLE __fastcall _InitActCtxForCplModule(char *a1)
{
  __int64 ActCtxW; // rbx
  __int64 v2; // r10
  __int64 v3; // rdi
  unsigned __int64 v4; // rdi
  ACTCTXW pActCtx; // [rsp+20h] [rbp-E8h] BYREF
  __int64 v7; // [rsp+58h] [rbp-B0h]
  WCHAR FileName[264]; // [rsp+68h] [rbp-A0h] BYREF

  ActCtxW = -1LL;
  if ( (int)StringCchCopyW((char *)FileName, 260LL, a1) >= 0 )
  {
    v7 = 0LL;
    v3 = -1LL;
    *(_QWORD *)&pActCtx.wProcessorArchitecture = FileName;
    memset(&pActCtx.lpAssemblyDirectory, 0, 32);
    pActCtx.lpSource = (LPCWSTR)56;
    do
    {
      ++v3;
    }
    while ( FileName[v3] );
    if ( (int)StringCchCatW(FileName, v2, (char *)L".manifest") >= 0 && GetFileAttributesW(FileName) != -1 )
    {
      ActCtxW = (__int64)CreateActCtxW((PCACTCTXW)&pActCtx.lpSource);
    }
    v4 = v3;
    if ( v4 >= 260 )
    {
      _report_rangecheckfailure();
    }
    FileName[v4] = 0;
    if ( ActCtxW == -1 )
    {
      HIDWORD(pActCtx.lpSource) = 8;
      pActCtx.lpApplicationName = (LPCWSTR)123;
      ActCtxW = (__int64)CreateActCtxW((PCACTCTXW)&pActCtx.lpSource);
      if ( ActCtxW == -1 )
      {
        pActCtx.lpApplicationName = (LPCWSTR)124;
        ActCtxW = (__int64)CreateActCtxW((PCACTCTXW)&pActCtx.lpSource);
        if ( ActCtxW == -1 )
        {
          pActCtx.lpApplicationName = (LPCWSTR)2;
          return CreateActCtxW((PCACTCTXW)&pActCtx.lpSource);
        }
      }
    }
  }
  return (HANDLE)ActCtxW;
}
