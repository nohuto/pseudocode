/*
 * XREFs of ObInitServerSilo
 * Callers:
 *     ObInitSystem
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByNameEx
 *     PsGetPermanentSiloContext
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     ZwClose
 */

NTSTATUS __fastcall ObInitServerSilo(_EJOB *Object)
{
  __int64 *ServerSiloGlobals; // rax
  __int64 v3; // rdx
  __int64 *v4; // r14
  _QWORD *v5; // rcx
  NTSTATUS result; // eax
  HANDLE v7; // rbx
  int v8; // r15d
  __int64 v9; // rbx
  PVOID v10; // rcx
  _DWORD v11[2]; // [rsp+40h] [rbp-30h] BYREF
  HANDLE v12; // [rsp+48h] [rbp-28h]
  __int64 *v13; // [rsp+50h] [rbp-20h]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  __int128 v16; // [rsp+60h] [rbp-10h]
  PVOID Objecta; // [rsp+A8h] [rbp+38h] BYREF
  PVOID ReturnedSiloContext; // [rsp+B0h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+48h] BYREF

  Objecta = 0LL;
  v15 = 0;
  Handle = 0LL;
  ReturnedSiloContext = 0LL;
  v11[1] = 0;
  ServerSiloGlobals = (__int64 *)PsGetServerSiloGlobals((__int64)Object);
  v3 = 37LL;
  v4 = ServerSiloGlobals;
  ServerSiloGlobals[15] = 0LL;
  v5 = ServerSiloGlobals + 16;
  ServerSiloGlobals[90] = 0LL;
  do
  {
    v5[1] = v5;
    *v5 = v5;
    v5 += 2;
    --v3;
  }
  while ( v3 );
  if ( PsIsHostSilo(Object) )
  {
    return 0;
  }
  result = PsGetPermanentSiloContext(Object, PsObjectDirectorySiloContextSlot, &ReturnedSiloContext);
  if ( result >= 0 )
  {
    result = ObOpenObjectByPointer(ReturnedSiloContext, 0x240u, 0LL, 2u, ObpDirectoryObjectType, 0, &Handle);
    if ( result >= 0 )
    {
      v7 = Handle;
      v13 = &ObpGlobalDirectoryName;
      v11[0] = 48;
      v12 = Handle;
      v14 = 576;
      v16 = 0LL;
      v8 = ObReferenceObjectByNameEx(
             (__int64)v11,
             0LL,
             2,
             (__int64)ObpDirectoryObjectType,
             0,
             0LL,
             (PADAPTER_OBJECT *)&Objecta);
      ZwClose(v7);
      if ( v8 < 0 )
      {
        return v8;
      }
      v9 = *((_QWORD *)Objecta + 38);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 240), 0x10uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      *v4 = (v9 + 15) & -(__int64)(v9 != 0);
      ObfReferenceObjectWithTag(Object, 'mDbO');
      v10 = Objecta;
      *(_QWORD *)(v9 + 16) = Object;
      ObfDereferenceObject(v10);
      return 0;
    }
  }
  return result;
}
