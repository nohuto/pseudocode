/*
 * XREFs of FlpDisableVirtualInterfaceConfiguration @ 0x14019EDCC
 * Callers:
 *     FlUnbindAdapter @ 0x14019A9E0 (FlUnbindAdapter.c)
 * Callees:
 *     FlpGetFirstClientInterface @ 0x1400D7D30 (FlpGetFirstClientInterface.c)
 *     FlpGetNextClientInterface @ 0x1400D7DAC (FlpGetNextClientInterface.c)
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpDeleteInterface @ 0x1400FBE38 (FlpDeleteInterface.c)
 *     FlIfDeleteCompartment @ 0x14019D228 (FlIfDeleteCompartment.c)
 *     FlIfDisableVirtualInterface @ 0x14019D724 (FlIfDisableVirtualInterface.c)
 */

__int64 __fastcall FlpDisableVirtualInterfaceConfiguration(__int64 a1)
{
  __int64 i; // rax
  bool v3; // zf
  __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+68h] [rbp+10h] BYREF

  memset(&v6, 0, sizeof(v6));
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = FlpGetFirstClientInterface(a1, &v6); ; i = (__int64)FlpGetNextClientInterface(a1, &v6) )
  {
    v4 = i;
    if ( !i )
      break;
    v3 = *(_BYTE *)(i + 80) == 0;
    v7 = 0;
    if ( v3 )
    {
      FlpDeleteInterface((PRTL_DYNAMIC_HASH_TABLE_ENTRY)i);
      FlIfDisableVirtualInterface(a1, *(_DWORD *)(v4 + 100), *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL), &v7);
      if ( v7 )
        FlIfDeleteCompartment(*(_DWORD *)(v4 + 104));
      FlpDereferenceClientInterface((volatile signed __int32 *)v4);
    }
    FlpDereferenceClientInterface((volatile signed __int32 *)v4);
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return 0LL;
}
