/*
 * XREFs of RaidSetD3Cold
 * Callers:
 *     NvmeAdapterInitializePoFx
 *     NvmeNamespaceRegisterForIdleDetection
 *     RaUnitRegisterForIdleDetection
 *     StorpAdapterInitializePoFxPower
 * Callees:
 *     _guard_dispatch_icall
 *     RaidGetD3ColdInterface
 */

__int64 __fastcall RaidSetD3Cold(_DEVICE_OBJECT *a1, char a2)
{
  int D3ColdInterface; // ebx
  __int64 v4; // rdi
  __int64 v5; // rdx
  char v7; // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0;
  D3ColdInterface = RaidGetD3ColdInterface(a1, &v8);
  if ( D3ColdInterface >= 0 )
  {
    v4 = v8;
    if ( *(_QWORD *)(v8 + 32) && ((*(void (__fastcall **)(_QWORD, char *))(v8 + 48))(*(_QWORD *)(v8 + 8), &v7), v7) )
    {
      LOBYTE(v5) = a2;
      (*(void (__fastcall **)(_QWORD, __int64))(v4 + 32))(*(_QWORD *)(v4 + 8), v5);
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)D3ColdInterface;
}
