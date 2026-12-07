/*
 * XREFs of ?NtDxgkGetNativeFenceLogDetailInternal@@YAJPEAU_D3DKMT_GETNATIVEFENCELOGDETAIL@@_N@Z
 * Callers:
 *     NtDxgkGetNativeFenceLogDetail
 * Callees:
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtDxgkGetNativeFenceLogDetailInternal(struct _D3DKMT_GETNATIVEFENCELOGDETAIL *a1)
{
  struct _KTHREAD **Current; // rdi
  struct _D3DKMT_GETNATIVEFENCELOGDETAIL *v4; // rdx
  const wchar_t *v5; // r9
  struct DXGHWQUEUE *v6; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v7[24]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD Destination[12]; // [rsp+70h] [rbp-78h] BYREF

  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 829;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  memset(Destination, 0, sizeof(Destination));
  v4 = a1;
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v4 = (struct _D3DKMT_GETNATIVEFENCELOGDETAIL *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(Destination, v4, 0x60uLL);
  if ( HIDWORD(Destination[0]) || !RtlIsZeroMemory(&Destination[4], 0x40uLL) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 858;
    return 3221225485LL;
  }
  else
  {
    v6 = 0LL;
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v7, Destination[0], Current, &v6, 0, 1);
    if ( !v6 )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 869;
      v5 = L"Invalid hHwQueue (0x%I64x) specified, returning 0x%I64x";
LABEL_10:
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        v5,
        LODWORD(Destination[0]),
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v7);
      return 3221225485LL;
    }
    if ( !*((_BYTE *)v6 + 140) && !g_NativeFenceDebugTest )
    {
      WdLogSingleEntry2(2LL, LODWORD(Destination[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 877;
      v5 = L"hHwQueue (0x%I64x) does not support user mode submission, returning 0x%I64x";
      goto LABEL_10;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD *, char *, _QWORD *, _QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 2) + 16LL) + 16LL)
                                                                                                 + 736LL)
                                                                                     + 8LL)
                                                                         + 1160LL))(
      *((_QWORD *)v6 + 5),
      &Destination[1],
      (char *)&Destination[1] + 4,
      &Destination[2],
      &Destination[3]);
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (struct _D3DKMT_GETNATIVEFENCELOGDETAIL *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a1, Destination, 0x60uLL);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v7);
    return 0LL;
  }
}
