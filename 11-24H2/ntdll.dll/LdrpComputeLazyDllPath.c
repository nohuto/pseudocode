/*
 * XREFs of LdrpComputeLazyDllPath
 * Callers:
 *     LdrpSearchPath
 * Callees:
 *     LdrpGetDllPath
 *     LdrpLogInternal
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 __fastcall LdrpComputeLazyDllPath(__int64 a1)
{
  unsigned int v2; // edi
  int DllPath; // eax
  const WCHAR *v4; // rcx
  __int64 v5; // rax
  const WCHAR *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  v9 = 0LL;
  v2 = 0;
  RtlAcquireSRWLockExclusive(&LdrpPathLock);
  if ( !*(_QWORD *)a1 )
  {
    DllPath = LdrpGetDllPath(
                *(PCWSTR *)(a1 + 32),
                *(_DWORD *)(a1 + 24),
                &v7,
                &v8,
                (_DWORD *)(a1 + 120),
                (_OWORD *)(a1 + 40),
                &v9);
    v2 = DllPath;
    if ( DllPath < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ldr\\ldrutil.c",
        1587LL,
        "LdrpComputeLazyDllPath",
        0,
        "Lazy DLL search path computation failed with status: 0x%08lx.\n",
        DllPath);
    }
    else
    {
      v4 = v7;
      *(_QWORD *)(a1 + 8) = v8;
      v5 = v9;
      *(_BYTE *)(a1 + 124) = 1;
      *(_QWORD *)a1 = v4;
      *(_QWORD *)(a1 + 16) = v5;
      if ( v5 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrutil.c",
          1604LL,
          "LdrpComputeLazyDllPath",
          2,
          "Packaged DLL search path computed. Package Dirs: %ws, DllPath: %ws\n",
          v5,
          v4);
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ldr\\ldrutil.c",
          1598LL,
          "LdrpComputeLazyDllPath",
          2,
          "DLL search path computed: %ws\n",
          (char)v4);
      }
    }
  }
  RtlReleaseSRWLockExclusive(&LdrpPathLock);
  return v2;
}
