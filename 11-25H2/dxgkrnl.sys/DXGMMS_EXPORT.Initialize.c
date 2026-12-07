/*
 * XREFs of ?Initialize@DXGMMS_EXPORT@@QEAAJI@Z
 * Callers:
 *     ?DeferredInitialize@DXGGLOBAL@@QEAAJI@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGMMS_EXPORT::Initialize(DXGMMS_EXPORT *this, int a2)
{
  char *v2; // rdi
  const WCHAR *v5; // rdx
  unsigned int i; // ebp
  __int64 v7; // rcx
  NTSTATUS v8; // esi
  PVOID ExportedRoutineByName; // rax
  __int64 v10; // rbx
  const wchar_t *v11; // r9
  int v12; // eax
  __int64 v13; // rsi
  void *v15; // rcx
  PVOID v16; // rbp
  PVOID v17; // rax
  PVOID v18; // rdi
  _QWORD *v19; // rax
  int v20; // esi
  __int64 v21; // rdx
  _QWORD *v22; // rax

  v2 = (char *)this + 8;
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_OWORD *)((char *)this + 24) = 0LL;
  *(_OWORD *)((char *)this + 40) = 0LL;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      v10 = -1073741811LL;
      WdLogSingleEntry1(2LL, -1073741811LL);
      v11 = L"Unsupported DXGMMS version requested, returning 0x%I64x";
      WdLogGlobalForLineNumber = 43;
      goto LABEL_33;
    }
    v5 = L"\\SystemRoot\\System32\\drivers\\dxgmms2.sys";
  }
  else
  {
    v5 = L"\\SystemRoot\\System32\\drivers\\dxgmms1.sys";
  }
  RtlInitUnicodeString((PUNICODE_STRING)((char *)this + 8), v5);
  for ( i = 0; ; ++i )
  {
    v8 = ZwSetSystemInformation(SystemLoadGdiDriverInSystemSpace, v2, 0x30uLL);
    if ( v8 >= 0 || v8 == STATUS_IMAGE_ALREADY_LOADED )
    {
      break;
    }
    if ( i >= 0xA )
    {
      WdLogSingleEntry5(0LL, 275LL, 27LL, v8, i, 0LL);
      WdLogGlobalForLineNumber = 87;
    }
    else
    {
      LOBYTE(v7) = 1;
      if ( (unsigned __int8)WdIsDebuggerPresent(v7) )
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n"
          "An attempt to load dxgmmsX.sys failed with NTSTATUS 0x%x.\n"
          "We broke into the  debugger to allow a chance for debugging this issue.\n"
          "Another attempt to load it will be made now.\n",
          v8);
        __debugbreak();
      }
    }
  }
  ExportedRoutineByName = RtlFindExportedRoutineByName(*((PVOID *)this + 3), "DriverUnload");
  *((_QWORD *)this + 9) = ExportedRoutineByName;
  if ( !ExportedRoutineByName )
  {
    v10 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v11 = L"Cannot find DriverUnload export in dxgmms.sys, returning 0x%I64x";
    WdLogGlobalForLineNumber = 98;
LABEL_33:
    v21 = 0x40000LL;
    goto LABEL_34;
  }
  v12 = (*((__int64 (__fastcall **)(_QWORD, _QWORD))this + 5))(0LL, 0LL);
  v13 = v12;
  if ( v12 < 0 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)(a2 + 1), v12);
    WdLogGlobalForLineNumber = 108;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to load dxgmms%u.sys. Status=0x%.8x",
      (unsigned int)(a2 + 1),
      v13,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v13;
  }
  v15 = (void *)*((_QWORD *)this + 3);
  *(_BYTE *)this = 1;
  v16 = RtlFindExportedRoutineByName(v15, "VidMmInterface");
  v17 = RtlFindExportedRoutineByName(*((PVOID *)this + 3), "VidSchInterface");
  v18 = v17;
  if ( !v16 || !v17 )
  {
    v10 = -1073741811LL;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v11 = L"Required export can't be found in dxgmms.sys, returning 0x%I64x";
    WdLogGlobalForLineNumber = 126;
    goto LABEL_33;
  }
  v19 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v20 = a2 + 1;
  if ( v19 )
  {
    *(_DWORD *)v19 = v20;
    v19[1] = v16;
  }
  else
  {
    v19 = 0LL;
  }
  *((_QWORD *)this + 8) = v19;
  if ( v19 )
  {
    v22 = operator new(0x10uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
    if ( v22 )
    {
      *(_DWORD *)v22 = v20;
      v22[1] = v18;
    }
    else
    {
      v22 = 0LL;
    }
    *((_QWORD *)this + 7) = v22;
    if ( *((_QWORD *)this + 8) )
    {
      return 0LL;
    }
    v10 = -1073741801LL;
    WdLogSingleEntry1(6LL, -1073741801LL);
    v11 = L"Failed to allocate VIDSCH_EXPORT returning 0x%I64x";
    WdLogGlobalForLineNumber = 143;
  }
  else
  {
    v10 = -1073741801LL;
    WdLogSingleEntry1(6LL, -1073741801LL);
    v11 = L"Failed to allocate VIDMM_EXPORT returning 0x%I64x";
    WdLogGlobalForLineNumber = 136;
  }
  v21 = 262145LL;
LABEL_34:
  DxgkLogInternalTriageEvent(0LL, v21, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
  return (unsigned int)v10;
}
