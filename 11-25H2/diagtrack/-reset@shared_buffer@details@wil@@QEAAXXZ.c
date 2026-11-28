/*
 * XREFs of ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x1800BA8FC
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1800B9794 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1800BAB00 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800CACCC (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1801357D0 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180152940 (--1ResultException@wil@@UEAA@XZ.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x1801CAF80 (-what@ResultException@wil@@UEBAPEBDXZ.c)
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
