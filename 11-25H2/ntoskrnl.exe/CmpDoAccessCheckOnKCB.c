/*
 * XREFs of CmpDoAccessCheckOnKCB
 * Callers:
 *     CmpVEExecuteCreateLogic
 * Callees:
 *     __security_check_cookie
 *     CmpCheckKeyBodyAccess
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     PsGetCurrentThreadProcess
 *     SeCreateAccessStateEx
 *     SeDeleteAccessState
 */

char __fastcall CmpDoAccessCheckOnKCB(__int64 a1, __int64 a2, int a3, char a4)
{
  char v8; // di
  _QWORD *v10; // rsi
  _DWORD *v11; // rbx
  _KPROCESS *CurrentThreadProcess; // rax
  PVOID v13; // rcx
  char v14; // bl
  int v15; // [rsp+20h] [rbp-E0h]
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  struct _ACCESS_STATE v18; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[28]; // [rsp+100h] [rbp+0h] BYREF

  memset_0(&v18, 0, sizeof(v18));
  memset_0(v19, 0, sizeof(v19));
  v8 = 0;
  Object = 0LL;
  if ( (int)ObCreateObjectEx(a4, (POBJECT_TYPE)CmKeyObjectType, 0LL, a4, v15, 112, 0, 0, &Object, 0LL) < 0 )
  {
    return 0;
  }
  v10 = Object;
  *((_QWORD *)Object + 7) = 0LL;
  v10[8] = 0LL;
  *(_DWORD *)v10 = 1803104306;
  v10[1] = 0LL;
  *((_DWORD *)v10 + 12) = 0;
  v10[10] = v10 + 9;
  v10[9] = v10 + 9;
  v11 = (_DWORD *)CmKeyObjectType + 19;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  LODWORD(v17) = SeCreateAccessStateEx((__int64)KeGetCurrentThread(), (__int64)CurrentThreadProcess, &v18, v19, a3, v11);
  if ( (int)v17 >= 0 )
  {
    v13 = Object;
    v10[1] = a1;
    v14 = CmpCheckKeyBodyAccess((__int64)v13, a2, &v18, a4, (NTSTATUS *)&v17);
    SeDeleteAccessState((__int64)&v18);
    v10[1] = 0LL;
    v8 = v14;
  }
  ObfDereferenceObject(Object);
  return v8;
}
