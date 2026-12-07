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
  int v7; // ebx
  int v8; // esi
  __int64 v9; // r14
  int v10; // edi
  int v11; // edi
  __int64 MouseProcessor; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rax
  int Source; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v19, 1LL, a3);
  Source = 1;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( a1 == -1 )
  {
    goto LABEL_2;
  }
  v17 = HMValidateHandleNoSecure(a1, 19);
  v6 = v17;
  if ( v17 )
  {
    if ( !*(_DWORD *)(v17 + 48) )
    {
LABEL_2:
      v10 = 1;
LABEL_3:
      v8 = 1;
      goto LABEL_4;
    }
    if ( (*(_DWORD *)(v17 + 184) & 0x80u) != 0 )
    {
      v9 = *(_QWORD *)(v17 + 480);
      goto LABEL_3;
    }
  }
LABEL_4:
  if ( v8 )
  {
    if ( v10 || *(_DWORD *)(v9 + 24) == 7 )
    {
      v11 = 1;
      MouseProcessor = anonymous_namespace_::GetMouseProcessor(v6, v5);
      if ( MouseProcessor )
      {
        v11 = *(_DWORD *)(MouseProcessor + 3528);
      }
      Source = v11;
    }
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 4uLL);
    v7 = 1;
  }
  else
  {
    UserSetLastError(6);
  }
  UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
  return v7;
}
