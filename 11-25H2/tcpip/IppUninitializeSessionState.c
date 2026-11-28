/*
 * XREFs of IppUninitializeSessionState @ 0x14008E200
 * Callers:
 *     IpNlpCleanupSessionInfo @ 0x14008E160 (IpNlpCleanupSessionInfo.c)
 *     InetCleanupSessionInformationAf @ 0x14008E1A0 (InetCleanupSessionInformationAf.c)
 *     IppInspectInjectRawSend @ 0x14008FC00 (IppInspectInjectRawSend.c)
 *     IppCleanupSessionManager @ 0x14017BC00 (IppCleanupSessionManager.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppSetMulticastSessionState @ 0x140049A78 (IppSetMulticastSessionState.c)
 *     IppRemovePromiscuousReference @ 0x140113460 (IppRemovePromiscuousReference.c)
 *     IppRemoveAllMulticastReference @ 0x140177F18 (IppRemoveAllMulticastReference.c)
 */

void __fastcall IppUninitializeSessionState(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rdi
  _QWORD *v11; // rbx

  v2 = *(void **)a1;
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = *(void **)(a1 + 8);
  if ( v3 )
    IppDereferenceInterface(v3);
  v4 = *(void **)(a1 + 16);
  if ( v4 )
    IppDereferenceInterface(v4);
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    IppRemovePromiscuousReference(v5, *(unsigned __int8 *)(a1 + 50), 0LL, 0LL);
    IppDereferenceInterface(*(PVOID *)(a1 + 24));
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    IppRemoveAllMulticastReference(v6, *(unsigned __int8 *)(a1 + 51), 0LL, 0LL);
    IppDereferenceInterface(*(PVOID *)(a1 + 32));
  }
  v7 = *(void **)(a1 + 56);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  v8 = *(void **)(a1 + 72);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  v9 = *(_QWORD **)(a1 + 88);
  v10 = (_QWORD *)(a1 + 88);
  if ( v9 != (_QWORD *)(a1 + 88) )
  {
    do
    {
      v11 = (_QWORD *)*v9;
      IppSetMulticastSessionState((__int64)v8, (__int64)v9, 0, 0, 0LL);
      v9 = v11;
    }
    while ( v11 != v10 );
  }
}
