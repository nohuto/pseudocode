/*
 * XREFs of DCompositionCreateSynchronizationObject
 * Callers:
 *     NtDCompositionCreateSynchronizationObject
 * Callees:
 *     ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     GreDeleteFastMutex
 *     UserAllocDefaultCompositionSecurityDescriptor
 */

__int64 __fastcall DCompositionCreateSynchronizationObject(PVOID *a1)
{
  int v2; // ebx
  char *v3; // rdi
  _DWORD v5[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v6; // [rsp+58h] [rbp-28h]
  __int64 v7; // [rsp+60h] [rbp-20h]
  int v8; // [rsp+68h] [rbp-18h]
  int v9; // [rsp+6Ch] [rbp-14h]
  PVOID v10; // [rsp+70h] [rbp-10h]
  __int64 v11; // [rsp+78h] [rbp-8h]
  HANDLE Handle; // [rsp+A8h] [rbp+28h] BYREF
  PVOID Buffer; // [rsp+B0h] [rbp+30h] BYREF

  Buffer = 0LL;
  v2 = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (_ACL **)&Buffer);
  if ( v2 >= 0 )
  {
    v3 = (char *)Buffer;
    v5[1] = 0;
    v9 = 0;
    Handle = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    v11 = 0LL;
    v5[0] = 48;
    v8 = 512;
    v10 = Buffer;
    v2 = CompositionObject::Create(
           48LL,
           (__int64)v5,
           1u,
           0LL,
           3,
           48,
           (__int64 (__fastcall *)(PVOID, __int64, char *))DirectComposition::SynchronizationObject::ObjectInit,
           0LL,
           &Handle);
    if ( v2 >= 0 )
    {
      Buffer = 0LL;
      v2 = DirectComposition::SynchronizationObject::ResolveHandle(
             Handle,
             3u,
             0,
             (struct DirectComposition::SynchronizationObject **)&Buffer);
      if ( v2 >= 0 )
      {
        *a1 = Buffer;
      }
      ObCloseHandle(Handle, 0);
    }
    GreDeleteFastMutex(v3);
  }
  return (unsigned int)v2;
}
