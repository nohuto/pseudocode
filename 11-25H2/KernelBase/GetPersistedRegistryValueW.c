/*
 * XREFs of GetPersistedRegistryValueW @ 0x1800E30C0
 * Callers:
 *     ?GetUnlockPolicyValue@@YAJPEBGPEAK@Z @ 0x1800E27D8 (-GetUnlockPolicyValue@@YAJPEBGPEAK@Z.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x1800E2DF8 (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 *     IsDeveloperModePolicyApplied @ 0x1800E3030 (IsDeveloperModePolicyApplied.c)
 * Callees:
 *     RegGetValueW @ 0x18004CE30 (RegGetValueW.c)
 *     GetPersistedRegistryLocationW @ 0x1800E7140 (GetPersistedRegistryLocationW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall GetPersistedRegistryValueW(
        const WCHAR *a1,
        const WCHAR *a2,
        const WCHAR *a3,
        DWORD a4,
        DWORD *a5,
        void *a6,
        DWORD a7,
        DWORD *a8)
{
  WCHAR *Heap; // rdi
  NTSTATUS PersistedStateLocation; // eax
  ULONG PersistedRegistryLocationW; // ebx
  WCHAR *v14; // rsi
  const WCHAR *v15; // rax
  signed __int64 v16; // rsi
  int v17; // ecx
  int v18; // r10d
  ULONG BufferLengthOut; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-BCh] BYREF
  DWORD dwFlags; // [rsp+48h] [rbp-B8h]
  PVOID pvData; // [rsp+50h] [rbp-B0h]
  LPDWORD pdwType; // [rsp+58h] [rbp-A8h]
  WCHAR TargetPath[256]; // [rsp+60h] [rbp-A0h] BYREF

  BufferLengthOut = 0;
  pdwType = a5;
  pvData = a6;
  Heap = 0LL;
  dwFlags = a4;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             a1,
                             0LL,
                             a2,
                             LocationTypeRegistry,
                             TargetPath,
                             0x200u,
                             &BufferLengthOut);
  PersistedRegistryLocationW = RtlNtStatusToDosError(PersistedStateLocation);
  if ( PersistedRegistryLocationW == 234 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, BufferLengthOut);
    if ( !Heap )
      return 8;
    PersistedRegistryLocationW = GetPersistedRegistryLocationW(a1, a2, Heap, BufferLengthOut, &BufferLengthOut);
  }
  if ( !PersistedRegistryLocationW )
  {
    v14 = TargetPath;
    if ( Heap )
      v14 = Heap;
    pcbData = a7;
    PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, v14, a3, dwFlags, pdwType, pvData, &pcbData);
    if ( PersistedRegistryLocationW - 2 <= 1 )
    {
      v15 = a2;
      v16 = (char *)v14 - (char *)a2;
      do
      {
        v17 = *(const WCHAR *)((char *)v15 + v16);
        v18 = *v15 - v17;
        if ( v18 )
          break;
        ++v15;
      }
      while ( v17 );
      if ( v18 )
      {
        pcbData = a7;
        PersistedRegistryLocationW = RegGetValueW(HKEY_LOCAL_MACHINE, a2, a3, dwFlags, pdwType, pvData, &pcbData);
      }
    }
    if ( a8 )
      *a8 = pcbData;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return PersistedRegistryLocationW;
}
