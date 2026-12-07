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
  int v10; // ebx
  unsigned __int64 v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rdi
  unsigned int v14; // r9d
  __int64 v15; // r15
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+48h] [rbp-20h] BYREF

  v17 = 0LL;
  v16 = 0LL;
  if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KdPitchDebugger )
  {
    return 3221226324LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2000uLL, 'oIdK');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v10 = KdpCreateRemoteFile(&v16, (__int64 *)&v17, a1);
  if ( v10 >= 0
    && (memmove(Pool2, *((const void **)a1 + 1), *a1),
        *((_WORD *)Pool2 + ((unsigned __int64)*a1 >> 1)) = 0,
        v11 = v17,
        DbgPrintEx(
          0,
          0,
          "KdPullRemoteFile(%p): About to overwrite %ls and preallocate to %I64x\n",
          KeGetCurrentThread(),
          (const wchar_t *)Pool2,
          v17),
        v10 = guard_dispatch_icall_no_overrides(a6, a2, v11),
        v10 >= 0)
    && (v12 = 0LL, v11) )
  {
    v13 = v16;
    do
    {
      LODWORD(v16) = 0;
      v14 = v11;
      if ( v11 > 0x2000 )
      {
        v14 = 0x2000;
      }
      v10 = KdpReadRemoteFile(v13, v12, (__int64)Pool2, v14, &v16);
      if ( v10 < 0 )
      {
        break;
      }
      v15 = (unsigned int)v16;
      if ( !(_DWORD)v16 )
      {
        break;
      }
      v10 = guard_dispatch_icall_no_overrides(a6, v12, Pool2, (unsigned int)v16);
      if ( v10 < 0 )
      {
        break;
      }
      v12 += v15;
      v11 -= v15;
    }
    while ( v11 );
  }
  else
  {
    v13 = v16;
  }
  if ( v13 )
  {
    KdpCloseRemoteFile(v13);
  }
  guard_dispatch_icall_no_overrides(a6, (unsigned int)v10);
  ExFreePoolWithTag(Pool2, 0);
  return (unsigned int)v10;
}
