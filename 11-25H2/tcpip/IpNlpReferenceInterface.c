/*
 * XREFs of IpNlpReferenceInterface @ 0x140069DB0
 * Callers:
 *     InetReferenceNlInterfaceAf @ 0x140039790 (InetReferenceNlInterfaceAf.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1401B4344 (InetFindAndReferenceNlInterfaceAf.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     IppFindInterfaceByRequest @ 0x140068598 (IppFindInterfaceByRequest.c)
 */

__int64 __fastcall IpNlpReferenceInterface(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rax
  void *v5; // r8

  v1 = (_QWORD *)*a1;
  if ( IppFindInterfaceByRequest((__int64)a1) )
  {
    v3 = *(unsigned __int16 *)(v1[5] + 4LL);
    if ( a1[3] )
    {
      _InterlockedAdd((volatile signed __int32 *)(*v1 + 72 * v3 + 556), 2u);
      return 0LL;
    }
    if ( RoReferenceEx((volatile signed __int32 *)(*v1 + 72 * v3 + 556)) )
    {
      a1[3] = v5;
      return 0LL;
    }
    IppDereferenceInterface(v5);
  }
  return 3221226021LL;
}
