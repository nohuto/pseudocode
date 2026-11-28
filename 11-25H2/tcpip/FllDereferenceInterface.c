/*
 * XREFs of FllDereferenceInterface @ 0x1401B6444
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1401B61A0 (FllAddSubInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1401B682C (FllpDeleteLoopbackInterfaces.c)
 * Callees:
 *     FllDeleteSubInterfaceComplete @ 0x1401B63D0 (FllDeleteSubInterfaceComplete.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FllDereferenceInterface(__int64 a1)
{
  unsigned __int32 v2; // ebx
  int v3; // eax
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6[2]; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+44h] [rbp-14h]

  v2 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v2 )
  {
    v5[0] = FllDeleteSubInterfaceComplete;
    v5[1] = *(_QWORD *)(a1 + 304);
    v3 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 216LL) + 8LL) + 40LL))(v5);
    if ( v3 != 259 )
    {
      v6[1] = 0LL;
      v7 = v3;
      v8 = 0;
      v6[0] = a1;
      FllDeleteSubInterfaceComplete(v6);
    }
  }
  return v2;
}
