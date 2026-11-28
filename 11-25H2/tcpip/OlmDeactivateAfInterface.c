/*
 * XREFs of OlmDeactivateAfInterface @ 0x14003999C
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x140038974 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x14014CEA0 (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmDereferenceAfInfo @ 0x1400396D0 (OlmDereferenceAfInfo.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 *a1, __int16 a2)
{
  KSPIN_LOCK *v2; // rdi
  int v5; // eax
  KSPIN_LOCK v6; // rcx
  __int64 **v7; // rax
  int v8; // eax
  KSPIN_LOCK v9; // rcx
  __int64 **v10; // rax
  __int64 v11; // rax

  v2 = (KSPIN_LOCK *)(a1 + 3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 3);
  if ( a2 == 2 )
  {
    v8 = *((_DWORD *)a1 + 44);
    if ( (v8 & 1) != 0 )
    {
      *((_DWORD *)a1 + 44) = v8 & 0xFFFFFFFE;
      KeReleaseSpinLockFromDpcLevel(v2);
      if ( (a1[22] & 2) == 0 )
      {
        v9 = *a1;
        if ( *(__int64 **)(*a1 + 8) != a1 || (v10 = (__int64 **)a1[1], *v10 != a1) )
LABEL_7:
          __fastfail(3u);
        *v10 = (__int64 *)v9;
        *(_QWORD *)(v9 + 8) = v10;
      }
      v11 = 4LL;
      goto LABEL_10;
    }
LABEL_9:
    KeReleaseSpinLockFromDpcLevel(v2);
    return;
  }
  if ( a2 != 23 )
    goto LABEL_9;
  v5 = *((_DWORD *)a1 + 44);
  if ( (v5 & 2) == 0 )
    goto LABEL_9;
  *((_DWORD *)a1 + 44) = v5 & 0xFFFFFFFD;
  KeReleaseSpinLockFromDpcLevel(v2);
  if ( (a1[22] & 1) == 0 )
  {
    v6 = *a1;
    if ( *(__int64 **)(*a1 + 8) != a1 )
      goto LABEL_7;
    v7 = (__int64 **)a1[1];
    if ( *v7 != a1 )
      goto LABEL_7;
    *v7 = (__int64 *)v6;
    *(_QWORD *)(v6 + 8) = v7;
  }
  v11 = 7LL;
LABEL_10:
  if ( &a1[v11] )
    OlmDereferenceAfInfo(&a1[v11]);
}
