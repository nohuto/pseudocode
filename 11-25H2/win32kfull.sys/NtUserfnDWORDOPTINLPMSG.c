/*
 * XREFs of NtUserfnDWORDOPTINLPMSG
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 */

unsigned __int64 __fastcall NtUserfnDWORDOPTINLPMSG(
        const struct tagTHREADINFO **a1,
        unsigned int a2,
        unsigned __int64 a3,
        ULONG_PTR *a4,
        unsigned __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  unsigned __int64 (__fastcall *v12)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  __int128 v14; // [rsp+38h] [rbp-40h] BYREF
  __int128 v15; // [rsp+48h] [rbp-30h]
  __int128 v16; // [rsp+58h] [rbp-20h]

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  PtiCurrent();
  if ( a4 )
  {
    v11 = MmUserProbeAddress;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      a4 = (ULONG_PTR *)MmUserProbeAddress;
    }
    v14 = *(_OWORD *)a4;
    v15 = *((_OWORD *)a4 + 1);
    v16 = *((_OWORD *)a4 + 2);
    a4 = (ULONG_PTR *)&v14;
  }
  v12 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v11, v10) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v12 == xxxWrapSendMessage )
  {
    return xxxWrapSendMessage(a1, a2, a3, a4);
  }
  else
  {
    return ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, ULONG_PTR *, unsigned __int64))v12)(
             a1,
             a2,
             a3,
             a4,
             a5);
  }
}
