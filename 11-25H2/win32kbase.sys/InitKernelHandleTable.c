/*
 * XREFs of InitKernelHandleTable
 * Callers:
 *     Win32UserInitialize
 * Callees:
 *     <none>
 */

__int64 __fastcall InitKernelHandleTable(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  PVOID *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // [rsp+20h] [rbp-28h]
  __int64 v19; // [rsp+28h] [rbp-20h]
  int v20; // [rsp+50h] [rbp+8h] BYREF
  int v21; // [rsp+54h] [rbp+Ch]
  ULONG_PTR ViewSize; // [rsp+58h] [rbp+10h] BYREF

  v21 = 0;
  v20 = 2621440;
  LODWORD(v19) = 0x4000000;
  v2 = (__int64 *)(W32GetUserSessionState(a1, a2) + 21032);
  LODWORD(v18) = 4;
  result = MmCreateSection((__int64)v2, 983071LL, 0LL, (__int64)&v20, v18, v19, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    ObDeleteCapturedInsertInfo(*v2);
    ViewSize = 0LL;
    *(_QWORD *)(W32GetUserSessionState(v5, v4) + 21016) = 0LL;
    v8 = (PVOID *)(W32GetUserSessionState(v7, v6) + 21016);
    UserSessionState = W32GetUserSessionState(v10, v9);
    v14 = MmMapViewInSessionSpace(*(PVOID *)(UserSessionState + 21032), v8, &ViewSize);
    if ( v14 >= 0 )
    {
      return 0LL;
    }
    else
    {
      v15 = W32GetUserSessionState(v13, v12);
      ObfDereferenceObject(*(PVOID *)(v15 + 21032));
      *(_QWORD *)(W32GetUserSessionState(v17, v16) + 21032) = 0LL;
      return (unsigned int)v14;
    }
  }
  return result;
}
