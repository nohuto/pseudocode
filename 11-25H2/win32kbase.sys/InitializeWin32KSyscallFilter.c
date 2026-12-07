/*
 * XREFs of InitializeWin32KSyscallFilter
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?CreateWin32KFilterBitmap@@YAJKQEBQEBDHKPEAE@Z
 *     ?FreeWin32KSyscallFilter@@YAXXZ
 *     _guard_dispatch_icall
 *     FastGetProfileDwordEx
 *     IsCurrentSessionHostServiceSession
 */

__int64 InitializeWin32KSyscallFilter()
{
  int v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 Win32kBaseApiSetTable; // rdx
  unsigned int (*v6)(void); // rax
  __int64 v7; // rcx
  unsigned int v8; // ebp
  __int64 UserSessionState; // rax
  __int64 v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r14
  PVOID Pool2; // rax
  PVOID v18; // rax
  unsigned int i; // ebp
  unsigned __int8 *v20; // rax
  __int64 v21; // r8
  int Win32KFilterBitmap; // eax
  bool v23; // sf

  v0 = 0;
  if ( IsCurrentSessionHostServiceSession() )
  {
    FastGetProfileDwordEx(0LL, 52LL, L"ServiceFilterAuditThrottleMode", 1, 0, &gdwServiceFilterAuditThrottleMode, 0LL);
    FastGetProfileDwordEx(0LL, 52LL, L"ServiceFilterAuditCaptureWER", 1, 0, &gdwServiceFilterAuditCaptureWER, 0LL);
    FastGetProfileDwordEx(
      0LL,
      52LL,
      L"ServiceFilterAuditStackCacheSize",
      4096,
      0,
      &gstServiceFilterAuditStackCacheSize,
      0LL);
  }
  Win32kBaseApiSetTable = W32GetWin32kBaseApiSetTable(v2, v1, v3, v4);
  v6 = *(unsigned int (**)(void))(*(_QWORD *)(Win32kBaseApiSetTable
                                            + 24LL * ext_ms_win_moderncore_win32k_base_sysentry_l1_ApiSetTableIndex)
                                + 56LL);
  if ( v6 )
  {
    v7 = v6();
  }
  else
  {
    v7 = 0LL;
  }
  v8 = ((unsigned int)v7 >> 3) + 1;
  if ( (v7 & 7) == 0 )
  {
    v8 = (unsigned int)v7 >> 3;
  }
  UserSessionState = W32GetUserSessionState(v7, Win32kBaseApiSetTable);
  v10 = UserSessionState + 58208;
  *(_QWORD *)(UserSessionState + 58272) = 0LL;
  *(_QWORD *)(UserSessionState + 58288) = off_1402587A0;
  *(_QWORD *)(UserSessionState + 58304) = off_140257950;
  *(_QWORD *)(UserSessionState + 58320) = off_140258798;
  *(_QWORD *)(UserSessionState + 58336) = off_140256750;
  *(_QWORD *)(UserSessionState + 58352) = off_14025AD50;
  *(_QWORD *)(UserSessionState + 58368) = off_140259D10;
  *(_QWORD *)(UserSessionState + 58280) = 0LL;
  *(_QWORD *)(UserSessionState + 58296) = 686LL;
  *(_QWORD *)(UserSessionState + 58312) = 457LL;
  *(_QWORD *)(UserSessionState + 58328) = 1LL;
  *(_QWORD *)(UserSessionState + 58344) = 576LL;
  *(_QWORD *)(UserSessionState + 58360) = 415LL;
  *(_DWORD *)(UserSessionState + 58376) = 519;
  *(_DWORD *)(UserSessionState + 58380) = 1;
  v13 = v8;
  v16 = W32GetUserSessionState(v12, v11);
  if ( (_DWORD)gdwServiceFilterAuditCaptureWER )
  {
    if ( (v8 & 3) != 0 )
    {
      v13 = v8 - (v8 & 3) + 4;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'lfsU');
    *(_QWORD *)(v16 + 58384) = Pool2;
    if ( !Pool2
      || !(_DWORD)gdwServiceFilterAuditThrottleMode
      && (gstServiceFilterAuditStackCacheSize = (gstServiceFilterAuditStackCacheSize + 3) & 0xFFFFFFFFFFFFFFFCuLL,
          v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, gstServiceFilterAuditStackCacheSize, 'lfsU'),
          (*(_QWORD *)(v16 + 58392) = v18) == 0LL) )
    {
LABEL_12:
      v0 = -1073741801;
LABEL_26:
      FreeWin32KSyscallFilter(v15, v14);
      return (unsigned int)v0;
    }
  }
  for ( i = 0; i < 7; ++i )
  {
    if ( *(_DWORD *)(v10 + 16LL * i + 72) )
    {
      v20 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, 'lfsU');
      *(_QWORD *)(v10 + 8LL * i + 8) = v20;
      if ( !v20 )
      {
        goto LABEL_12;
      }
      Win32KFilterBitmap = CreateWin32KFilterBitmap(
                             *(_DWORD *)(v10 + 16LL * i + 72),
                             *(const char *const *const *)(v10 + 16 * (i + 4LL)),
                             v21,
                             v13,
                             v20);
      v0 = 0;
      if ( Win32KFilterBitmap != -1073741702 )
      {
        v0 = Win32KFilterBitmap;
      }
      v23 = v0 < 0;
      if ( v0 )
      {
        goto LABEL_25;
      }
    }
    else
    {
      *(_QWORD *)(v10 + 8LL * i + 8) = 0LL;
    }
  }
  v23 = v0 < 0;
LABEL_25:
  if ( v23 )
  {
    goto LABEL_26;
  }
  return (unsigned int)v0;
}
