/*
 * XREFs of KdpPullRemoteFile
 * Callers:
 *     KdPullRemoteFile
 *     KdPullRemoteFileEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KdpCloseRemoteFile
 *     KdpCreateRemoteFile
 *     KdpReadRemoteFile
 *     memmove
 */

__int64 __fastcall KdpPullRemoteFile(unsigned __int16 *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  PVOID Pool2; // r14
  int v9; // ebx
  unsigned __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rdi
  unsigned int v13; // r9d
  __int64 v14; // r15
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-20h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KdPitchDebugger )
  {
    return 3221226324LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'oIdK');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = KdpCreateRemoteFile(&v15, (__int64 *)&v16, a1);
  if ( v9 >= 0
    && (memmove(Pool2, *((const void **)a1 + 1), *a1),
        *((_WORD *)Pool2 + ((unsigned __int64)*a1 >> 1)) = 0,
        v10 = v16,
        DbgPrintEx(
          0,
          0,
          "KdPullRemoteFile(%p): About to overwrite %ls and preallocate to %I64x\n",
          KeGetCurrentThread(),
          (const wchar_t *)Pool2,
          v16),
        v9 = guard_dispatch_icall_no_overrides(a6),
        v9 >= 0)
    && (v11 = 0LL, v10) )
  {
    v12 = v15;
    do
    {
      LODWORD(v15) = 0;
      v13 = v10;
      if ( v10 > 0x2000 )
      {
        v13 = 0x2000;
      }
      v9 = KdpReadRemoteFile(v12, v11, (__int64)Pool2, v13, &v15);
      if ( v9 < 0 )
      {
        break;
      }
      v14 = (unsigned int)v15;
      if ( !(_DWORD)v15 )
      {
        break;
      }
      v9 = guard_dispatch_icall_no_overrides(a6);
      if ( v9 < 0 )
      {
        break;
      }
      v11 += v14;
      v10 -= v14;
    }
    while ( v10 );
  }
  else
  {
    v12 = v15;
  }
  if ( v12 )
  {
    KdpCloseRemoteFile(v12);
  }
  guard_dispatch_icall_no_overrides(a6);
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v9;
}
