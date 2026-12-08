/*
 * XREFs of xxxSetCsrssThreadDesktop
 * Callers:
 *     xxxHardErrorControl
 *     xxxQueryInformationThread
 *     xxxSetInformationThread
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     CloseProtectedHandle
 *     SetLastNtError
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxSetThreadDesktop
 */

NTSTATUS __fastcall xxxSetCsrssThreadDesktop(_DWORD *Object, PVOID *a2)
{
  struct tagTHREADINFO *v4; // rax
  struct tagTHREADINFO *v5; // r14
  NTSTATUS result; // eax
  void *v7; // rcx
  HANDLE *v8; // rsi
  int v9; // eax
  NTSTATUS v10; // ebx
  _DWORD *v11; // rax
  __int64 v12; // rdx
  struct tagMSG v13; // [rsp+40h] [rbp-38h] BYREF

  v4 = PtiCurrent((__int64)Object, (__int64)a2);
  v5 = v4;
  if ( (Object[12] & 8) != 0 )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v7 = (void *)*((_QWORD *)v4 + 62);
  *a2 = v7;
  if ( !v7 || (result = ObReferenceObjectByPointer(v7, 0x2000000u, (POBJECT_TYPE)ExDesktopObjectType, 0), result >= 0) )
  {
    v8 = a2 + 1;
    v9 = ObOpenObjectByPointer(Object, 0, 0LL, 0x1F0003u, 0LL, 0, a2 + 1);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = (_DWORD *)*((_QWORD *)v5 + 62);
      if ( Object != v11 )
      {
        if ( v11 )
        {
          memset(&v13, 0, sizeof(v13));
          if ( (unsigned int)xxxInternalGetMessage(&v13, 0LL, 0, 0, 3, 0) )
          {
            do
            {
              xxxDispatchMessage(&v13, v12);
            }
            while ( (unsigned int)xxxInternalGetMessage(&v13, 0LL, 0, 0, 3, 0) );
            v8 = a2 + 1;
          }
        }
        v10 = xxxSetThreadDesktop(0LL, (__int64)Object);
        if ( v10 < 0 )
        {
          if ( *a2 )
          {
            ObfDereferenceObject(*a2);
          }
          CloseProtectedHandle(*v8, 0);
        }
      }
    }
    else
    {
      SetLastNtError(v9);
      if ( *a2 )
      {
        ObfDereferenceObject(*a2);
      }
    }
    return v10;
  }
  return result;
}
