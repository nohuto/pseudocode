/*
 * XREFs of ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800BA924
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800B9754 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1800BAB20 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800CACEC (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x180136410 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180153580 (--1ResultException@wil@@UEAA@XZ.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1801CB0E0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::shared_buffer::reset(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *this;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *this;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v3);
    }
    *this = 0LL;
    this[1] = 0LL;
  }
}
