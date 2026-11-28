/*
 * XREFs of USBPORT_ReadWriteConfigSpace @ 0x180025984
 * Callers:
 *     USBPORTSVC_ReadWriteConfigSpace @ 0x180025910 (USBPORTSVC_ReadWriteConfigSpace.c)
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 *     memset @ 0x180044740 (memset.c)
 */

__int64 __fastcall USBPORT_ReadWriteConfigSpace(__int64 a1, char a2, void *a3, unsigned int a4, unsigned int Size)
{
  ULONG_PTR v5; // rbx
  int v9; // eax

  v5 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v5, *(_DWORD *)v5, 0x4F444648u);
  if ( *(_WORD *)(v5 + 1376) != 64 )
    return 3221225473LL;
  if ( a2 )
  {
    memset(a3, 0, Size);
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, unsigned int))(v5 + 1432))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           Size);
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, _QWORD, unsigned int))(v5 + 1424))(
           *(_QWORD *)(v5 + 1384),
           0LL,
           a3,
           a4,
           Size);
  }
  return Size != v9 ? 0xC0000001 : 0;
}
