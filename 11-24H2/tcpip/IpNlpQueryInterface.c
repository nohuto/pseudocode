/*
 * XREFs of IpNlpQueryInterface @ 0x1400EE530
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x140068558 (IppFindInterfaceByRequest.c)
 *     IppQueryInterface @ 0x1400EFF30 (IppQueryInterface.c)
 */

__int64 __fastcall IpNlpQueryInterface(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // r8d
  int v6; // r8d
  bool v7; // cl
  unsigned int v8; // ecx
  int v9; // eax
  volatile signed __int64 *InterfaceByRequest; // rax
  void *v12; // r10

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 )
  {
    v5 = *(_DWORD *)(v2 + 368);
    if ( v5 )
      v6 = v5 - *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 40LL);
    else
      v6 = 0;
    *(_DWORD *)a2 = v6;
    *(_QWORD *)(a2 + 16) = v2 + 824;
    *(_QWORD *)(a2 + 24) = v2 + 840;
    *(_QWORD *)(a2 + 32) = v2 + 868;
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(v2 + 48);
    v7 = (*(_BYTE *)(v2 + 392) & 0x10) != 0 || *(int *)(*(_QWORD *)(*(_QWORD *)v2 + 40LL) + 19660LL) > 0;
    *(_BYTE *)(a2 + 8) = v7;
    *(_BYTE *)(a2 + 9) = (*(_BYTE *)(v2 + 392) & 0x40) != 0;
    *(_BYTE *)(a2 + 10) = *(_DWORD *)(v2 + 416) != 0;
    v8 = *(_DWORD *)(v2 + 436);
    v9 = v8 >> 1;
    if ( v8 == -1 )
      v9 = -1;
    *(_DWORD *)(a2 + 4) = 1000 * v9;
    return 0LL;
  }
  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  if ( InterfaceByRequest )
  {
    IppQueryInterface(InterfaceByRequest, a2);
    if ( !*(_QWORD *)(a1 + 24) )
      *(_QWORD *)(a2 + 40) = 0LL;
    IppDereferenceInterface(v12);
    return 0LL;
  }
  return 3221226021LL;
}
