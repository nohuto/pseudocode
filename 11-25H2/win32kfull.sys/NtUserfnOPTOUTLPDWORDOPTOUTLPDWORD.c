/*
 * XREFs of NtUserfnOPTOUTLPDWORDOPTOUTLPDWORD
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     SetLastNtError
 */

unsigned __int64 __fastcall NtUserfnOPTOUTLPDWORDOPTOUTLPDWORD(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned __int64 a5,
        char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 (__fastcall *v13)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  unsigned __int64 result; // rax
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  v8 = a2;
  LODWORD(v16) = 0;
  LODWORD(v15) = 0;
  PsGetCurrentThreadWin32Thread(a1, a2);
  UserSessionState = W32GetUserSessionState(v11, v10);
  v13 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(UserSessionState + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v13 == xxxWrapSendMessage )
  {
    result = xxxWrapSendMessage(a1, v8, (unsigned __int64)&v16, (ULONG_PTR *)&v15);
  }
  else
  {
    result = ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64 *, __int64 *, unsigned __int64))v13)(
               a1,
               v8,
               &v16,
               &v15,
               a5);
  }
  if ( a3 )
  {
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (_DWORD *)MmUserProbeAddress;
    }
    *a3 = v16;
  }
  if ( a4 )
  {
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (_DWORD *)MmUserProbeAddress;
    }
    *a4 = v15;
  }
  return result;
}
