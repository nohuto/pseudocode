/*
 * XREFs of FlpDisableVirtualInterfaceConfiguration
 * Callers:
 *     FlUnbindAdapter
 * Callees:
 *     FlIfDeleteCompartment
 *     FlIfDisableVirtualInterface
 *     FlpDeleteInterface
 *     FlpDereferenceClientInterface
 *     FlpGetFirstClientInterface
 *     FlpGetNextClientInterface
 */

__int64 __fastcall FlpDisableVirtualInterfaceConfiguration(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  bool v3; // zf
  __int64 v4; // rbx
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR v6; // [rsp+20h] [rbp-38h] BYREF
  char v7; // [rsp+68h] [rbp+10h] BYREF

  memset(&v6, 0, sizeof(v6));
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = FlpGetFirstClientInterface(a1, &v6); ; i = FlpGetNextClientInterface(a1, &v6) )
  {
    v4 = (__int64)i;
    if ( !i )
    {
      break;
    }
    v3 = LOBYTE(i[3].Linkage.Blink) == 0;
    v7 = 0;
    if ( v3 )
    {
      FlpDeleteInterface(i);
      FlIfDisableVirtualInterface(a1, *(_DWORD *)(v4 + 100), *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL), &v7);
      if ( v7 )
      {
        FlIfDeleteCompartment(*(_DWORD *)(v4 + 104));
      }
      FlpDereferenceClientInterface(v4);
    }
    FlpDereferenceClientInterface(v4);
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  return 0LL;
}
