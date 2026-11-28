/*
 * XREFs of IppLookupPrefixPolicy @ 0x1400788D0
 * Callers:
 *     IppFillSortingElement @ 0x1400784E0 (IppFillSortingElement.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall IppLookupPrefixPolicy(IN6_ADDR *a1, int a2, _QWORD *a3)
{
  char *v3; // rdi
  IN6_ADDR *v5; // rbx
  int v6; // eax
  int v7; // ecx
  KIRQL v8; // bp
  char *v9; // r10
  __int64 v10; // r11
  unsigned int v11; // eax
  char *v12; // r8
  IN6_ADDR *v13; // r9
  UCHAR v14; // dl
  char v15; // cl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  IN6_ADDR v17; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0LL;
  v5 = a1;
  v17 = 0LL;
  if ( a2 != 16 )
  {
    v6 = *(_DWORD *)a1->u.Byte;
    v5 = &v17;
    v7 = *(_DWORD *)a1->u.Byte >> 8;
    v17 = in6addr_v4mappedprefix;
    v17.u.Byte[13] = v7;
    v17.u.Byte[12] = v6;
    v17.u.Byte[15] = HIBYTE(v6);
    v17.u.Byte[14] = BYTE2(v6);
  }
  v8 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(&dword_14022FA68);
  if ( !KeTestSpinLock(&PrefixPolicyTable) )
  {
    _InterlockedDecrement(&dword_14022FA68);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&PrefixPolicyTable, &LockHandle);
    _InterlockedIncrement(&dword_14022FA68);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !dword_14022FA70 )
    goto LABEL_15;
  v9 = (char *)Src;
  v10 = (unsigned int)dword_14022FA70;
  do
  {
    v11 = *((_DWORD *)v9 + 4);
    v12 = v9;
    v13 = v5;
    while ( v11 > 8 )
    {
      v14 = v13->u.Byte[0];
      v13 = (IN6_ADDR *)((char *)v13 + 1);
      v15 = *v12++;
      if ( v14 != v15 )
        goto LABEL_13;
      v11 -= 8;
    }
    if ( (!v11 || v13->u.Byte[0] >> (8 - v11) == (unsigned __int8)*v12 >> (8 - v11))
      && (!v3 || *((_DWORD *)v3 + 4) < *((_DWORD *)v9 + 4)) )
    {
      v3 = v9;
    }
LABEL_13:
    v9 += 28;
    --v10;
  }
  while ( v10 );
  if ( !v3 )
LABEL_15:
    v3 = (char *)&NullPrefixPolicy;
  *a3 = *(_QWORD *)(v3 + 20);
  _InterlockedDecrement(&dword_14022FA68);
  KeLowerIrql(v8);
}
