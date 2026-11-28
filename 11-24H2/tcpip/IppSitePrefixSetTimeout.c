/*
 * XREFs of IppSitePrefixSetTimeout @ 0x1400458B0
 * Callers:
 *     IppCompartmentSetTimeout @ 0x140045340 (IppCompartmentSetTimeout.c)
 * Callees:
 *     IppRefreshSitePrefixLifetimeHelper @ 0x14004B75C (IppRefreshSitePrefixLifetimeHelper.c)
 */

void __fastcall IppSitePrefixSetTimeout(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // ecx
  _QWORD *v5; // r8
  _QWORD *v6; // rbx

  v2 = a1 + 736;
  v4 = *(_DWORD *)(a1 + 768);
  if ( v4 && (int)(a2 - v4) >= 0 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
    *(_DWORD *)(v2 + 32) = 0;
    v5 = *(_QWORD **)(v2 + 8);
    if ( v5 != (_QWORD *)(v2 + 8) )
    {
      do
      {
        v6 = (_QWORD *)*v5;
        IppRefreshSitePrefixLifetimeHelper(a2, v2, v5, 0xFFFFFFFFLL);
        v5 = v6;
      }
      while ( v6 != (_QWORD *)(v2 + 8) );
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
  }
}
