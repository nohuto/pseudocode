/*
 * XREFs of SepRemoveTokenLogonSession
 * Callers:
 *     NtSetInformationToken
 *     SepLinkLogonSessions
 *     SepOneWayLinkLogonSessions
 *     SepSetServerSiloToken
 *     SepTokenDeleteMethod
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall SepRemoveTokenLogonSession(__int64 a1)
{
  unsigned int v2; // edx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v4; // rbx
  _ERESOURCE *v5; // rsi
  __int64 *i; // rdx
  __int64 *j; // rbx
  __int64 *v8; // rax
  __int64 **v9; // rdx

  if ( (*(_DWORD *)(a1 + 200) & 0x20) == 0 )
  {
    v2 = 1529154084 * *(_DWORD *)(a1 + 24);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v2 >>= 28;
    v4 = v2;
    v5 = (_ERESOURCE *)((char *)&SepRmDbLock + 104 * (v2 & 3));
    ExAcquireResourceExclusiveLite(v5, 1u);
    for ( i = *(__int64 **)(SepLogonSessions + 8 * v4); i; i = (__int64 *)*i )
    {
      if ( *(_DWORD *)(a1 + 24) == *((_DWORD *)i + 2)
        && *(_DWORD *)(a1 + 28) == *((_DWORD *)i + 3)
        && *(_QWORD *)(*(_QWORD *)(a1 + 216) + 192LL) == i[24] )
      {
        for ( j = (__int64 *)i[26]; j != i + 26; j = (__int64 *)*j )
        {
          v8 = (__int64 *)*j;
          if ( j[2] == a1 )
          {
            if ( (__int64 *)v8[1] != j || (v9 = (__int64 **)j[1], *v9 != j) )
            {
              __fastfail(3u);
            }
            *v9 = v8;
            v8[1] = (__int64)v9;
            ExReleaseResourceLite(v5);
            KeLeaveCriticalRegion();
            ExFreePoolWithTag(j, 0);
            return;
          }
        }
      }
    }
    ExReleaseResourceLite(v5);
    KeLeaveCriticalRegion();
  }
}
