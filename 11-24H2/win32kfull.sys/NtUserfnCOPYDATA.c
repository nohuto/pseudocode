/*
 * XREFs of NtUserfnCOPYDATA
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWrapSendMessage@@YA_JPEAUtagWND@@I_K_J1@Z
 *     _guard_dispatch_icall
 *     xxxSendMessageEx
 */

__int64 __fastcall NtUserfnCOPYDATA(
        const struct tagTHREADINFO **a1,
        __int64 a2,
        unsigned __int64 a3,
        ULONG64 a4,
        ULONG64 a5,
        char a6)
{
  unsigned int v8; // esi
  __int64 v10; // r10
  volatile void *v11; // rcx
  unsigned __int64 (__fastcall *v12)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *); // rax
  SIZE_T Length[2]; // [rsp+38h] [rbp-20h] BYREF
  volatile void *Address; // [rsp+48h] [rbp-10h]

  v8 = a2;
  *(_OWORD *)Length = 0LL;
  Address = 0LL;
  PtiCurrent((__int64)a1, a2);
  v10 = 0LL;
  if ( a4 )
  {
    if ( a4 >= MmUserProbeAddress )
    {
      a4 = MmUserProbeAddress;
    }
    *(_OWORD *)Length = *(_OWORD *)a4;
    Address = *(volatile void **)(a4 + 16);
    v11 = Address;
    if ( Address )
    {
      ProbeForRead(Address, LODWORD(Length[1]), 1u);
    }
    v12 = *(unsigned __int64 (__fastcall **)(const struct tagTHREADINFO **, __int64, unsigned __int64, ULONG_PTR *))(W32GetUserSessionState(v11) + 8LL * ((a6 + 6) & 0x1F) + 58408);
    if ( v12 == xxxWrapSendMessage )
    {
      return xxxWrapSendMessage(a1, v8, a3, Length);
    }
    if ( (char *)v12 == (char *)xxxSendMessageEx )
    {
      return xxxSendMessageEx(a1, v8, a3, Length, a5);
    }
    return ((__int64 (__fastcall *)(const struct tagTHREADINFO **, _QWORD, unsigned __int64, SIZE_T *, ULONG64))v12)(
             a1,
             v8,
             a3,
             Length,
             a5);
  }
  return v10;
}
