/*
 * XREFs of WfpAleReferenceEndpointNoLock @ 0x140072770
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepAuthorizeReceive @ 0x140071D34 (WfpAlepAuthorizeReceive.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     WfpAlepAuthorizeSend @ 0x140138FE0 (WfpAlepAuthorizeSend.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpAleReferenceEndpointNoLock(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  if ( gAleDebugEnabled )
  {
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 != 0xBADBADFABADBADFAuLL )
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 4LL * a2));
  }
  result = *(unsigned int *)(a1 + 128);
  *(_DWORD *)(a1 + 128) = (result + 4) ^ ((unsigned __int8)result ^ (unsigned __int8)(result + 4)) & 3;
  return result;
}
