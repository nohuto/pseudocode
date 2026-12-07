/*
 * XREFs of NtUserfnOUTLPCOMBOBOXINFO
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     xxxSendMessageEx
 */

unsigned __int64 __fastcall NtUserfnOUTLPCOMBOBOXINFO(
        const struct tagTHREADINFO **a1,
        unsigned int a2,
        unsigned __int64 a3,
        _OWORD *a4,
        ULONG64 a5,
        char a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  unsigned __int64 (__fastcall *v13)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *, ULONG64); // rax
  unsigned __int64 result; // rax
  __int128 v15; // [rsp+50h] [rbp-78h] BYREF
  __int128 v16; // [rsp+60h] [rbp-68h]
  __int128 v17; // [rsp+70h] [rbp-58h]
  __int128 v18; // [rsp+80h] [rbp-48h]

  memset_0(&v15, 0, 0x40uLL);
  PtiCurrent(v11, v10);
  v12 = a4;
  if ( (unsigned __int64)a4 >= MmUserProbeAddress )
  {
    v12 = (_BYTE *)MmUserProbeAddress;
  }
  *v12 = *v12;
  v12[63] = v12[63];
  v15 = *a4;
  v16 = a4[1];
  v17 = a4[2];
  v18 = a4[3];
  v13 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *, ULONG64))(W32GetUserSessionState(MmUserProbeAddress) + 8LL * ((a6 + 6) & 0x1F) + 58408);
  if ( v13 == xxxSendMessageEx )
  {
    result = xxxSendMessageEx(a1, a2, a3, (ULONG_PTR *)&v15, a5);
  }
  else
  {
    result = v13(a1, a2, a3, (ULONG_PTR *)&v15, a5);
  }
  *a4 = v15;
  a4[1] = v16;
  a4[2] = v17;
  a4[3] = v18;
  return result;
}
