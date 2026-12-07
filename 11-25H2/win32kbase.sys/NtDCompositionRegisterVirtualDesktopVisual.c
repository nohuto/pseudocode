/*
 * XREFs of NtDCompositionRegisterVirtualDesktopVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     OpenDwmHandle
 *     RtlCopyFromUser
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionRegisterVirtualDesktopVisual(__int64 a1, volatile void *a2, void *a3)
{
  PVOID v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  PVOID v11; // rsi
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  PVOID v17; // rdi
  __int64 v18; // r15
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 (__fastcall *v23)(__int64, __int64, PVOID, PVOID); // rax
  int v25; // [rsp+20h] [rbp-48h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  Object = 0LL;
  RtlCopyFromUser(&Object, a2, 8uLL);
  v5 = Object;
  Object = 0LL;
  v8 = DirectComposition::ResourceObject::ResolveHandle(a3, 1u, 1, (struct DirectComposition::ResourceObject **)&Object);
  if ( v8 >= 0 )
  {
    v11 = Object;
    if ( *((_DWORD *)Object + 9) == 180 )
    {
      GreLockDwmState(v7, v6, v9, v10);
      Object = 0LL;
      v8 = OpenDwmHandle(v11, ExCompositionObjectType, 3u, v12, v25, &Object);
      if ( v8 >= 0 )
      {
        v17 = Object;
        v18 = UserReferenceDwmApiPort(v14, v13, v15, v16);
        v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v20, v19, v21, v22) + 24);
        v23 = *(__int64 (__fastcall **)(__int64, __int64, PVOID, PVOID))(v14 + 2688);
        if ( v23 )
        {
          v8 = v23(v18, a1, v5, v17);
        }
        else
        {
          v8 = -1073741637;
        }
      }
      GreUnlockDwmState(v14, v13, v15, v16);
    }
    else
    {
      v8 = -1073741811;
    }
    ObfDereferenceObject(v11);
  }
  return (unsigned int)v8;
}
