/*
 * XREFs of IppStartLinkLocalAddressConfiguration @ 0x1400994E8
 * Callers:
 *     Ipv4pAddressInterface @ 0x1400982B0 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x140099060 (Ipv6pAddressInterface.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppStartLinkLocalAddressConfiguration(_DWORD *a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v5; // edx
  unsigned __int64 v6; // rcx
  bool v7; // zf
  unsigned int v8; // edx

  v1 = a1[132];
  v2 = 0;
  if ( v1 == 2 )
  {
    return (*(unsigned int (__fastcall **)(_DWORD *, _QWORD, _DWORD *))(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 104LL))(
             a1,
             0LL,
             a1);
  }
  else if ( v1 == 1 )
  {
    v5 = a1[133];
    v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    v7 = (_DWORD)v6 + v5 == 0;
    v8 = v6 + v5;
    a1[134] = v8;
    if ( v7 )
    {
      a1[134] = 1;
      v8 = 1;
    }
    IppTimerUpdateNextExpirationTick(v6, v8);
  }
  return v2;
}
