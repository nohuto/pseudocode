/*
 * XREFs of DxgkUpdateDpiInfoForNewOverride
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?UpdateScaleFactorForOverride@@YAXPEAU_DPI_INFORMATION@@HPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?WriteDpiToRegistry@DpiPersistence@@YAJAEBU_LUID@@IK@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkUpdateDpiInfoForNewOverride(
        struct _LUID *this,
        struct _LUID *a2,
        int a3,
        struct _DPI_INFORMATION *a4)
{
  unsigned int v4; // ebp
  int Win32DpiValues; // eax
  __int64 v9; // rdi
  __int64 CurrentProcess; // rax
  __int64 v11; // rax
  int v12; // eax
  struct _UNICODE_STRING *v13; // r9
  _BYTE v15[8]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v16[40]; // [rsp+58h] [rbp-30h] BYREF

  v4 = (unsigned int)a2;
  memset(v16, 0, 32);
  Win32DpiValues = QueryWin32DpiValues(0LL, (struct _DPI_SCALE_FACTOR_COLLECTION *)v16);
  v9 = Win32DpiValues;
  if ( Win32DpiValues >= 0 )
  {
    v15[0] = 0;
    v12 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)v15, 0);
    v9 = v12;
    if ( v12 >= 0 )
    {
      UpdateScaleFactorForOverride(a4, a3, (const struct _DPI_SCALE_FACTOR_COLLECTION *)v16);
      LODWORD(v9) = DpiPersistence::WriteDpiToRegistry(this, (const struct _LUID *)v4, a3, v13);
      if ( (int)v9 >= 0 && (*((_DWORD *)a4 + 23) & 0x20) != 0 )
      {
        dword_14016CB00 = a3;
      }
      LogScaleFactor(*this, v4, 0LL, a4);
    }
    else
    {
      WdLogSingleEntry1(2LL, v12);
      WdLogGlobalForLineNumber = 2373;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
        v9,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v15);
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v9, CurrentProcess);
    WdLogGlobalForLineNumber = 2361;
    v11 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Couldn't obtain scale factor collection, Status=0x%I64x EPROCESS=0x%I64x",
      v9,
      v11,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v9;
}
