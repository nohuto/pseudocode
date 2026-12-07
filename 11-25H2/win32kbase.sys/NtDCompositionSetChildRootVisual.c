/*
 * XREFs of NtDCompositionSetChildRootVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     _guard_dispatch_icall
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     OpenDwmHandle
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionSetChildRootVisual(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  PVOID v4; // rbx
  int v5; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  PVOID v11; // rsi
  int v12; // eax
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 (__fastcall *v18)(__int64, __int64, PVOID); // rax
  int v20; // [rsp+20h] [rbp-18h]
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = 0;
  Object = 0LL;
  if ( !a2 )
  {
    goto LABEL_6;
  }
  v5 = DirectComposition::ResourceObject::ResolveHandle(a2, 1u, 1, (struct DirectComposition::ResourceObject **)&Object);
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  v4 = Object;
  if ( Object && *((_DWORD *)Object + 9) != 180 )
  {
    v5 = -1073741811;
  }
  else
  {
LABEL_6:
    GreLockDwmState(a1, (__int64)a2, a3, a4);
    v11 = 0LL;
    Object = 0LL;
    if ( v4 )
    {
      v12 = OpenDwmHandle(v4, ExCompositionObjectType, 3u, v10, v20, &Object);
      v11 = Object;
      v5 = v12;
    }
    if ( v5 >= 0 )
    {
      v13 = UserReferenceDwmApiPort(v8, v7, v9, v10);
      v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 24);
      v18 = *(__int64 (__fastcall **)(__int64, __int64, PVOID))(v8 + 2712);
      if ( v18 )
      {
        v5 = v18(v13, a1, v11);
      }
      else
      {
        v5 = -1073741637;
      }
    }
    GreUnlockDwmState(v8, v7, v9, v10);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return (unsigned int)v5;
}
