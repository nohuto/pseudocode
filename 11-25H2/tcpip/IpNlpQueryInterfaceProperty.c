/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x140068640
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByRequest @ 0x140068598 (IppFindInterfaceByRequest.c)
 *     IppQueryInterfaceProperty @ 0x1400686B0 (IppQueryInterfaceProperty.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  volatile signed __int64 *InterfaceByRequest; // rax
  volatile signed __int64 *v5; // rdi
  unsigned int InterfaceProperty; // ebx

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        (_DWORD)InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(_QWORD *)(a2 + 8),
                        a2 + 16);
  IppDereferenceInterface((PVOID)v5);
  return InterfaceProperty;
}
