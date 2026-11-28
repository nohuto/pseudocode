/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper @ 0x140186EC8
 * Callers:
 *     IpSetAllPrefixPolicyParameters @ 0x140186C90 (IpSetAllPrefixPolicyParameters.c)
 *     IppStartPrefixPolicyModule @ 0x1401870A0 (IppStartPrefixPolicyModule.c)
 * Callees:
 *     CopyPrefix @ 0x140098DE0 (CopyPrefix.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     IppAddPrefixPolicy @ 0x140186CD0 (IppAddPrefixPolicy.c)
 *     IppGetExactPrefixPolicy @ 0x140186DF8 (IppGetExactPrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1401871E0 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // r14d
  char *ExactPrefixPolicy; // rax
  int v14; // edi
  int v15; // edi
  int v16; // r9d
  __int64 v17; // rdx
  __int64 v18; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+38h] [rbp-30h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v20 = 0LL;
  if ( v4 <= 0x80 )
  {
    v7 = 0;
    if ( a3 == 3 || a2 && *(_DWORD *)a2 != -1 && *(_DWORD *)(a2 + 4) != -1 )
    {
      CopyPrefix((__int64)&v20, (char *)a1, v4, 0x10u);
      *(_OWORD *)a1 = v20;
      RtlAcquireWriteLock((__int64)&PrefixPolicyTable, &LockHandle);
      if ( Src == DefaultPrefixPolicies )
      {
        v11 = IppSwitchToUserConfiguredPrefixPolicies(v9, v8, v10);
        if ( v11 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v11;
        }
      }
      ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
      if ( a3 )
      {
        v14 = a3 - 1;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            if ( v15 != 1 )
            {
LABEL_17:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return v7;
            }
            if ( ExactPrefixPolicy )
            {
              v16 = dword_14022FA70;
              v17 = ((unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) * (unsigned __int128)0x2492492492492493uLL) >> 64;
              --dword_14022FA70;
              v18 = (unsigned int)((v17
                                  + (((unsigned __int64)(unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) - v17) >> 1)) >> 4);
              memmove((char *)Src + 28 * v18, (char *)Src + 28 * v18 + 28, 28LL * (unsigned int)(v16 - v18 - 1));
              goto LABEL_17;
            }
LABEL_22:
            v7 = -1073741275;
            goto LABEL_17;
          }
          if ( ExactPrefixPolicy )
          {
LABEL_16:
            *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
            goto LABEL_17;
          }
        }
        else if ( ExactPrefixPolicy )
        {
          v7 = -1073741270;
          goto LABEL_17;
        }
        v7 = IppAddPrefixPolicy(a1, (_QWORD *)a2);
        goto LABEL_17;
      }
      if ( !ExactPrefixPolicy )
        goto LABEL_22;
      goto LABEL_16;
    }
  }
  return 3221225485LL;
}
