/*
 * XREFs of EQoSQueryQoSFlowStatistics @ 0x140172AF4
 * Callers:
 *     EQoSpCounterSetCallback @ 0x14013AA60 (EQoSpCounterSetCallback.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSQueryQoSFlowStatistics(__int64 a1, _DWORD *a2, _QWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // ebx
  _QWORD v11[2]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]

  v14 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  if ( RoReferenceEx(&dword_14022FF40) )
  {
    v8 = *(_QWORD *)(qword_14022FF38 + 8);
    v12[0] = 0;
    v11[1] = v12;
    v12[1] = 40;
    v11[0] = v7;
    v9 = (*(__int64 (__fastcall **)(_QWORD *))(v8 + 96))(v11);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    if ( v9 >= 0 )
    {
      *a2 = DWORD2(v13);
      *a3 = v15;
      *a4 = v13;
    }
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
