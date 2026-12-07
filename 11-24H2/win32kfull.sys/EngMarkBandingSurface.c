/*
 * XREFs of EngMarkBandingSurface
 * Callers:
 *     NtGdiEngMarkBandingSurface
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 */

BOOL __stdcall EngMarkBandingSurface(HSURF hsurf)
{
  BOOL v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v7; // eax
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h]

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(v8);
  v2 = 0;
  LOBYTE(v3) = 5;
  v9 = 0LL;
  v4 = HmgShareLockCheckIgnoreStockBit((__int64)hsurf, v3);
  v9 = v4;
  v5 = v4;
  if ( v4 )
  {
    v7 = *(_DWORD *)(v4 + 112);
    if ( (v7 & 0x200000) != 0 )
    {
      v2 = 1;
      *(_DWORD *)(v5 + 112) = v7 | 0x2000000;
    }
    else
    {
      TraceLoggingWriteUnsupportedGdiUsage(2, *(unsigned int *)(v5 + 112), 0LL, 0LL, 0LL);
    }
    SURFREF::~SURFREF((SURFREF *)v8);
    return v2;
  }
  else
  {
    SURFREF::~SURFREF((SURFREF *)v8);
    return 0;
  }
}
