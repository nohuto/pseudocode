/*
 * XREFs of PsLocateSystemDlls
 * Callers:
 *     IoInitSystemPreDrivers
 * Callees:
 *     ExVerifySuite
 *     KeBugCheckEx
 *     PspLocateSystemDll
 *     PspMapSystemDll
 *     VslGetNestedPageProtectionFlags
 */

__int64 PsLocateSystemDlls()
{
  __int64 *v0; // rbx
  char v1; // si
  int i; // edi
  __int64 v3; // r10
  int v4; // eax
  __int64 v5; // rdx
  NTSTATUS SystemDll; // eax

  if ( !ExVerifySuite(EmbeddedNT) || (PsEmbeddedNTMask & 1) == 0 )
  {
    v0 = (__int64 *)PspSystemDlls;
    v1 = VslGetNestedPageProtectionFlags(0LL) & 4;
    for ( i = 0; i < 6; ++i )
    {
      v3 = *v0;
      if ( *v0 )
      {
        v4 = *(_DWORD *)(v3 + 8);
        if ( (v4 & 0x20) != 0 )
        {
          v5 = *v0;
          *(_QWORD *)(v3 + 56) = PspSystemDlls[0][7];
          if ( (int)PspMapSystemDll(KeGetCurrentThread()->ApcState.Process, v5, 0, 1) < 0 )
          {
            *v0 = 0LL;
          }
        }
        else
        {
          SystemDll = PspLocateSystemDll(*v0, (v4 & 0x10) != 0 ? v1 : 0);
          if ( SystemDll < 0 && (*(_DWORD *)(*v0 + 8) & 1) != 0 )
          {
            KeBugCheckEx(0x6Bu, SystemDll, 2uLL, i, 0LL);
          }
        }
      }
      ++v0;
    }
  }
  return 0LL;
}
