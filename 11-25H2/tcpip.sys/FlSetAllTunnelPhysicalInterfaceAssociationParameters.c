/*
 * XREFs of FlSetAllTunnelPhysicalInterfaceAssociationParameters
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceInterface
 *     FlpFindInterface
 *     FlpNdisRequest
 */

__int64 __fastcall FlSetAllTunnelPhysicalInterfaceAssociationParameters(__int64 a1)
{
  __int64 v1; // rbx
  volatile signed __int32 *Interface; // rax
  __int64 v3; // rdi
  unsigned int v4; // ebx

  if ( *(_DWORD *)(a1 + 52) )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a1 + 48) )
  {
    return 3221225485LL;
  }
  v1 = *(_QWORD *)(a1 + 32);
  if ( !v1 )
  {
    return 3221225485LL;
  }
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL, **(_QWORD **)(a1 + 16), 0);
  v3 = (__int64)Interface;
  if ( Interface )
  {
    v4 = FlpNdisRequest((__int64)Interface, 0, 1u, 251724038, v1, 20, 0LL);
    FlpDereferenceInterface(v3);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
