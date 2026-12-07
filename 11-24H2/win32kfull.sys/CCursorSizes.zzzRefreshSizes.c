/*
 * XREFs of ?zzzRefreshSizes@CCursorSizes@@QEAAXXZ
 * Callers:
 *     ??0CCursorSizes@@QEAA@XZ
 *     EditionzzzUpdateCursorSizes
 *     xxxSystemParametersInfoWorker
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?_CleanupUnneededSystemCursorSizes@@YAXI@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?DeferMonitorIcoCurCreation@@YAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ReloadCursorSizes@Cursor@InputTraceLogging@@SAXI_N@Z
 *     ?UpdateBaseSize@Cursor@InputTraceLogging@@SAXI@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 *     __security_check_cookie
 *     GetCursorSizeFromIndex
 *     GetCursorSizesIndexFromDpi
 */

void __fastcall CCursorSizes::zzzRefreshSizes(CCursorSizes *this)
{
  char v2; // r12
  INT v3; // ebp
  unsigned int v4; // r14d
  __int128 v5; // xmm1
  INT CursorSizeFromIndex; // ebx
  __int64 v7; // rsi
  _DWORD *v8; // r15
  INT v9; // eax
  INT v10; // eax
  __int64 v11; // rcx
  __int64 i; // rdx
  __int64 v13; // rdx
  __int128 v14; // xmm1
  unsigned int *v15; // rcx
  __int64 v16; // r9
  unsigned int v17; // r8d
  unsigned int *v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rdi
  __int64 UserSessionState; // rax
  unsigned int v22; // ebx
  int v23; // [rsp+20h] [rbp-88h]
  unsigned int v24[4]; // [rsp+28h] [rbp-80h] BYREF
  __int128 v25; // [rsp+38h] [rbp-70h]
  __int64 v26; // [rsp+48h] [rbp-60h]
  unsigned int v27[4]; // [rsp+50h] [rbp-58h] BYREF
  __int128 v28; // [rsp+60h] [rbp-48h]
  __int64 v29; // [rsp+70h] [rbp-38h]

  v2 = 0;
  v3 = *(_DWORD *)UPDWORDPointer(8232LL);
  CPushLock::AcquireLockExclusive((CCursorSizes *)((char *)this + 64));
  v4 = 0;
  v5 = *(_OWORD *)((char *)this + 40);
  v23 = *((_DWORD *)this + 1);
  *(_OWORD *)v24 = *(_OWORD *)((char *)this + 24);
  *((_DWORD *)this + 1) = v3;
  v26 = *((_QWORD *)this + 7);
  v25 = v5;
  CursorSizeFromIndex = GetCursorSizeFromIndex(0);
  v7 = 5LL;
  v8 = (_DWORD *)((char *)this + 24);
  do
  {
    v9 = GetCursorSizeFromIndex(v4);
    v10 = EngMulDiv(v9, v3, CursorSizeFromIndex);
    *v8 = 0;
    ++v4;
    v8[1] = v10;
    v8 += 2;
  }
  while ( v4 < 5 );
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11) + 44480) + 112LL); i; i = *(_QWORD *)(v13 + 56) )
  {
    *((_DWORD *)this
    + 2 * (unsigned int)GetCursorSizesIndexFromDpi(*(unsigned __int16 *)(*(_QWORD *)(i + 40) + 64LL))
    + 6) = 1;
  }
  v14 = *(_OWORD *)((char *)this + 40);
  *(_OWORD *)v27 = *(_OWORD *)((char *)this + 24);
  v29 = *((_QWORD *)this + 7);
  v28 = v14;
  CPushLock::ReleaseLock((CCursorSizes *)((char *)this + 64));
  if ( v3 != v23 )
  {
    InputTraceLogging::Cursor::UpdateBaseSize();
  }
  v15 = v27;
  v16 = 5LL;
  do
  {
    v17 = *v15;
    v18 = v24;
    v19 = 5LL;
    do
    {
      if ( v17 && *v18 && v15[1] == v18[1] )
      {
        v17 = 0;
        *v18 = 0;
      }
      v18 += 2;
      --v19;
    }
    while ( v19 );
    *v15 = v17;
    v15 += 2;
    --v16;
  }
  while ( v16 );
  v20 = 0LL;
  do
  {
    if ( v24[v20] )
    {
      v22 = v24[v20 + 1];
      InputTraceLogging::Cursor::ReloadCursorSizes(v22, 0);
      _CleanupUnneededSystemCursorSizes((struct tagCURSOR *)v22);
    }
    if ( v27[v20] )
    {
      v2 = 1;
      InputTraceLogging::Cursor::ReloadCursorSizes(v27[v20 + 1], 1);
    }
    v20 += 2LL;
    --v7;
  }
  while ( v7 );
  if ( v2 )
  {
    DeferMonitorIcoCurCreation((__int64)v15);
  }
  UserSessionState = W32GetUserSessionState(v15);
  CCursorSizes::zzzUpdateGlobalCursorSize(
    this,
    (const struct tagPOINT *)(*(_QWORD *)(UserSessionState + 21056) + 4960LL),
    1);
}
