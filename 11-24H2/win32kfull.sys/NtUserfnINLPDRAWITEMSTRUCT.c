/*
 * XREFs of NtUserfnINLPDRAWITEMSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 */

unsigned __int64 __fastcall NtUserfnINLPDRAWITEMSTRUCT(
        const struct tagTHREADINFO **a1,
        unsigned int a2,
        unsigned __int64 a3,
        _OWORD *a4,
        unsigned __int64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 (__fastcall *v12)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  __int64 v14[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v15; // [rsp+50h] [rbp-68h]
  __int128 v16; // [rsp+60h] [rbp-58h]
  __int128 v17; // [rsp+70h] [rbp-48h]

  memset_0(v14, 0, 0x40uLL);
  PtiCurrent(v11, v10);
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    a4 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v14 = *a4;
  v15 = a4[1];
  v16 = a4[2];
  v17 = a4[3];
  v12 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(MmUserProbeAddress) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v12 == xxxWrapSendMessage )
  {
    return xxxWrapSendMessage(a1, a2, a3, (ULONG_PTR *)v14);
  }
  else
  {
    return ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, __int64 *, unsigned __int64))v12)(
             a1,
             a2,
             a3,
             v14,
             a5);
  }
}
