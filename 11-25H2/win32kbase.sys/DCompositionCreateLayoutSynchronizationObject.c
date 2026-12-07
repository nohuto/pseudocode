/*
 * XREFs of DCompositionCreateLayoutSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 *     ?ResolveHandle@LayoutSynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     UserAllocDefaultCompositionSecurityDescriptor
 */

__int64 __fastcall DCompositionCreateLayoutSynchronizationObject(__int64 a1, __int64 a2, HANDLE *a3, _QWORD *a4)
{
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // r9
  char *v12; // r15
  __int64 v13; // r8
  _QWORD v14[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v15[12]; // [rsp+60h] [rbp-9h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+77h] BYREF
  PVOID Buffer; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  if ( !(unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
  {
    return 3221225659LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 8) + 16LL))(*(_QWORD *)(a2 + 8)) != 3 )
  {
    a2 = 0LL;
  }
  if ( !a2 )
  {
    return 3221225485LL;
  }
  Buffer = 0LL;
  v10 = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (_ACL **)&Buffer);
  if ( v10 >= 0 )
  {
    v12 = (char *)Buffer;
    v14[1] = a2;
    v15[0] = 48LL;
    LOBYTE(v11) = 1;
    Handle = 0LL;
    memset(&v15[1], 0, 24);
    v15[4] = Buffer;
    v15[5] = 0LL;
    v14[0] = a1;
    v10 = CompositionObject::Create(
            v9,
            (__int64)v15,
            3u,
            v11,
            7,
            56,
            (__int64 (__fastcall *)(PVOID, __int64, char *))DirectComposition::LayoutSynchronizationObject::ObjectInit,
            (__int64)v14,
            &Handle);
    if ( v10 >= 0 )
    {
      Buffer = 0LL;
      v10 = DirectComposition::LayoutSynchronizationObject::ResolveHandle(
              Handle,
              3u,
              v13,
              (struct DirectComposition::LayoutSynchronizationObject **)&Buffer);
      if ( v10 < 0 )
      {
        ObCloseHandle(Handle, 1);
      }
      else
      {
        *a3 = Handle;
        *a4 = (char *)Buffer + 24;
      }
    }
    GreDeleteFastMutex(v12);
  }
  return (unsigned int)v10;
}
