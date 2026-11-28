/*
 * XREFs of PciD3ColdAuxPowerAndTimingDeviceInfoUnlink @ 0x14001D120
 * Callers:
 *     PciDestroyDevice @ 0x140028718 (PciDestroyDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciD3ColdAuxPowerAndTimingDeviceInfoUnlink(__int64 a1)
{
  struct _KEVENT *v2; // rdi
  _QWORD *v3; // rax
  __int64 v4; // rcx
  _QWORD *v5; // rdx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 1856), Executive, 0, 0, 0LL);
  v2 = *(struct _KEVENT **)(a1 + 1904);
  if ( v2 )
  {
    KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
    if ( *(_BYTE *)(a1 + 1888) )
    {
      v3 = (_QWORD *)(a1 + 1840);
      v4 = *(_QWORD *)(a1 + 1840);
      if ( *(_QWORD *)(v4 + 8) != a1 + 1840 || (v5 = *(_QWORD **)(a1 + 1848), (_QWORD *)*v5 != v3) )
        __fastfail(3u);
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      *(_QWORD *)(a1 + 1848) = a1 + 1840;
      *v3 = v3;
      *(_WORD *)(a1 + 1888) = 0;
      *(_DWORD *)(a1 + 1892) = 0;
      *(_DWORD *)(a1 + 1896) = 0;
    }
    KeSetEvent(v2, 0, 0);
  }
  KeSetEvent((PRKEVENT)(a1 + 1856), 0, 0);
  KeLeaveCriticalRegion();
}
