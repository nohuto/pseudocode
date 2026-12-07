/*
 * XREFs of NtUserGetPointerDeviceOrientation
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     HMValidateHandleNoSecure
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetPointerDeviceOrientation(__int64 a1, volatile void *a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  int v9; // esi
  __int64 v10; // r14
  int v11; // edi
  int v12; // edi
  __int64 MouseProcessor; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rax
  int Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v20, 1LL, a3);
  Source = 1;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v11 = 0;
  if ( a1 == -1 )
  {
    goto LABEL_2;
  }
  v18 = HMValidateHandleNoSecure(a1, 19);
  v6 = v18;
  if ( v18 )
  {
    if ( !*(_DWORD *)(v18 + 48) )
    {
LABEL_2:
      v11 = 1;
LABEL_3:
      v9 = 1;
      goto LABEL_4;
    }
    if ( (*(_DWORD *)(v18 + 184) & 0x80u) != 0 )
    {
      v10 = *(_QWORD *)(v18 + 480);
      goto LABEL_3;
    }
  }
LABEL_4:
  if ( v9 )
  {
    if ( v11 || *(_DWORD *)(v10 + 24) == 7 )
    {
      v12 = 1;
      MouseProcessor = anonymous_namespace_::GetMouseProcessor(v6, v5, v7);
      if ( MouseProcessor )
      {
        v12 = *(_DWORD *)(MouseProcessor + 3528);
      }
      Source = v12;
    }
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 4uLL);
    v8 = 1;
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
  return v8;
}
