/*
 * XREFs of PspLookupProcessQuotaBlock
 * Callers:
 *     PspAssignProcessQuotaBlock
 * Callees:
 *     Feature_2056154424__private_IsEnabledDeviceUsageNoInline
 *     PspGetQuotaSid
 *     PspHashKeyValue
 *     PspLockQuotaListExclusive
 *     PspLockQuotaListShared
 *     PspSafeReferenceQuotaBlock
 *     PspUnlockQuotaListExclusive
 *     PspUnlockQuotaListShared
 *     RtlEqualSid
 */

__int64 __fastcall PspLookupProcessQuotaBlock(void *a1, unsigned __int64 a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v8; // rbx
  unsigned __int64 *v9; // rsi
  unsigned __int64 *i; // rdi
  void *QuotaSid; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  unsigned __int64 *v15; // rdi
  unsigned __int64 **v16; // rcx

  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  v9 = (unsigned __int64 *)(PspQuotaBlockTable + 24LL * (unsigned int)PspHashKeyValue((__int64)a1, a2));
  if ( a4 )
  {
    PspLockQuotaListExclusive((__int64)CurrentThread, v9);
  }
  else
  {
    PspLockQuotaListShared((__int64)CurrentThread, (volatile signed __int64 *)v9);
  }
  if ( a1 )
  {
    for ( i = (unsigned __int64 *)v9[1]; ; i = (unsigned __int64 *)*i )
    {
      if ( i == v9 + 1 )
      {
        goto LABEL_22;
      }
      QuotaSid = (void *)PspGetQuotaSid((__int64)(i - 65));
      if ( RtlEqualSid(a1, QuotaSid) )
      {
        break;
      }
    }
    v8 = (__int64)(i - 65);
  }
  else
  {
    if ( !a3 )
    {
      goto LABEL_22;
    }
    v8 = PspDefaultQuotaBlock;
  }
  if ( v8 )
  {
    if ( (unsigned int)PspSafeReferenceQuotaBlock(v8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 516));
    }
    else
    {
      if ( a4 && !a3 )
      {
        v12 = (_QWORD *)(v8 + 520);
        v13 = *v12;
        if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        {
          goto LABEL_27;
        }
        v14 = (_QWORD *)v12[1];
        if ( (_QWORD *)*v14 != v12 )
        {
          goto LABEL_27;
        }
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        *v12 = 0LL;
      }
      v8 = 0LL;
    }
  }
LABEL_22:
  if ( !a4 )
  {
    PspUnlockQuotaListShared((__int64)CurrentThread, (signed __int64 *)v9);
    return v8;
  }
  if ( !v8 )
  {
    v15 = (unsigned __int64 *)(a4 + 520);
    if ( a3 )
    {
      PspDefaultQuotaBlock = a4;
      *v15 = 1LL;
      goto LABEL_29;
    }
    Feature_2056154424__private_IsEnabledDeviceUsageNoInline();
    v16 = (unsigned __int64 **)v9[2];
    if ( *v16 == v9 + 1 )
    {
      *v15 = (unsigned __int64)(v9 + 1);
      *(_QWORD *)(a4 + 528) = v16;
      *v16 = v15;
      v9[2] = (unsigned __int64)v15;
      goto LABEL_29;
    }
LABEL_27:
    __fastfail(3u);
  }
LABEL_29:
  PspUnlockQuotaListExclusive((__int64)CurrentThread, (volatile signed __int64 *)v9);
  return v8;
}
