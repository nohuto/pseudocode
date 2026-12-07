/*
 * XREFs of ?AsyncCloseNtHandle@DXGSWAPCHAIN@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSWAPCHAIN::AsyncCloseNtHandle(void *a1)
{
  bool v1; // zf
  NTSTATUS v3; // eax
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-78h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-48h] BYREF

  v1 = *((_QWORD *)a1 + 4) == 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( v1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3110;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pWorkItem->pNtProcess != nullptr",
      3110LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeStackAttachProcess(*((PRKPROCESS *)a1 + 4), &ApcState);
  v3 = ObCloseHandle(*((HANDLE *)a1 + 5), 1);
  if ( v3 < 0 )
  {
    v4 = v3;
    WdLogSingleEntry2(1LL, *((_QWORD *)a1 + 5), v3);
    v5 = *((_QWORD *)a1 + 5);
    WdLogGlobalForLineNumber = 3120;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Failed to close Nt handle 0x%I64x, error 0x%I64x",
      v5,
      v4,
      0LL,
      0LL,
      0LL);
  }
  KeUnstackDetachProcess(&ApcState);
  ObfDereferenceObject(*((PVOID *)a1 + 4));
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(a1);
}
