/*
 * XREFs of SleepstudyHelperCreateBlockerData
 * Callers:
 *     PopSleepstudyInitialize
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     SshpCopyDataEntry
 *     SshpFreeDataEntry
 *     SSHSupportAllocateNonPaged
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SleepstudyHelperCreateBlockerData(__int64 a1, __int128 *a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  unsigned int i; // ecx
  __int64 v10; // rax
  unsigned int v11; // eax
  SIZE_T v12; // rcx
  char *NonPaged; // rax
  char *v14; // rdi
  int v15; // ebx
  __int128 v16; // xmm0
  __int64 j; // rax
  __int64 *v18; // rax
  __int64 *v19; // rsi
  _QWORD *v20; // rcx

  if ( a1 && a3 && a4 && a5 )
  {
    for ( i = 0; i < a3; ++i )
    {
      v10 = 32LL * i;
      if ( !*(_QWORD *)(v10 + a4 + 8) || !*(_WORD *)(v10 + a4) || !*(_QWORD *)(v10 + a4 + 24) )
      {
        return (unsigned int)-1073741811;
      }
    }
    v11 = 32 * a3;
    if ( 32 * (unsigned __int64)a3 > 0xFFFFFFFF )
    {
      return (unsigned int)-1073741675;
    }
    v12 = v11 + 48;
    if ( (unsigned int)v12 < v11 )
    {
      return (unsigned int)-1073741675;
    }
    else
    {
      NonPaged = (char *)SSHSupportAllocateNonPaged(v12, *(_DWORD *)(a1 + 24));
      v14 = NonPaged;
      if ( NonPaged )
      {
        v16 = *a2;
        *((_QWORD *)NonPaged + 2) = a1;
        *(_OWORD *)(NonPaged + 24) = v16;
        *((_QWORD *)NonPaged + 1) = NonPaged;
        *(_QWORD *)NonPaged = NonPaged;
        *((_DWORD *)NonPaged + 10) = 0;
        for ( j = 0LL; (unsigned int)j < a3; j = *((unsigned int *)v14 + 10) )
        {
          v15 = SshpCopyDataEntry(
                  *(_DWORD *)(a1 + 24),
                  (PCUNICODE_STRING)(32 * j + a4),
                  (PUNICODE_STRING)&v14[32 * j + 48]);
          if ( v15 < 0 )
          {
            SshpFreeDataEntry(v14);
            return (unsigned int)v15;
          }
          ++*((_DWORD *)v14 + 10);
        }
        v18 = KeAbPreAcquire(a1 + 16, 0LL, 0LL);
        v19 = v18;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 16), (char *)v18, a1 + 16);
        }
        if ( v19 )
        {
          *((_BYTE *)v19 + 10) = 1;
        }
        v20 = *(_QWORD **)(a1 + 176);
        if ( *v20 != a1 + 168 )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v14 + 1) = v20;
        *(_QWORD *)v14 = a1 + 168;
        *v20 = v14;
        *(_QWORD *)(a1 + 176) = v14;
        SSHSupportReleasePushLockExclusive((volatile signed __int64 *)(a1 + 16));
        *a5 = v14;
        return 0;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
}
