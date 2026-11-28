/*
 * XREFs of PciUnlinkResourceHint @ 0x14007F924
 * Callers:
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 * Callees:
 *     <none>
 */

void __fastcall PciUnlinkResourceHint(__int64 a1, int a2)
{
  struct _KEVENT *v4; // rsi
  __int64 *v5; // rdi
  __int64 *i; // rax
  __int64 *v7; // rcx
  __int64 **v8; // rdx

  KeEnterCriticalRegion();
  v4 = (struct _KEVENT *)(a1 + 40);
  KeWaitForSingleObject((PVOID)(a1 + 40), Executive, 0, 0, 0LL);
  v5 = (__int64 *)(a1 + 16);
  for ( i = (__int64 *)*v5; i != v5; i = (__int64 *)*i )
  {
    v7 = (__int64 *)*i;
    if ( *((_DWORD *)i + 16) == a2 )
    {
      if ( (__int64 *)v7[1] != i || (v8 = (__int64 **)i[1], *v8 != i) )
        __fastfail(3u);
      *v8 = v7;
      v7[1] = (__int64)v8;
      i[1] = (__int64)i;
      *i = (__int64)i;
      break;
    }
  }
  KeSetEvent(v4, 0, 0);
  KeLeaveCriticalRegion();
}
