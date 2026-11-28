/*
 * XREFs of EQoSCreateQoSFlow @ 0x14012C05C
 * Callers:
 *     QimInspectSetQoS @ 0x14012BF38 (QimInspectSetQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSCreateQoSFlow(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rcx
  unsigned int v11; // ebx
  _QWORD v13[4]; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+40h] [rbp-28h]
  __int128 v15; // [rsp+44h] [rbp-24h]
  int v16; // [rsp+54h] [rbp-14h]

  *a1 = 0LL;
  if ( RoReferenceEx(&dword_14022FF40) )
  {
    v10 = *(_QWORD *)(qword_14022FF38 + 8);
    v13[2] = v9;
    v15 = 0LL;
    v16 = v9;
    v13[3] = v6;
    v13[0] = v8;
    v13[1] = a6;
    v14 = v7;
    v11 = (*(__int64 (__fastcall **)(_QWORD *))(v10 + 8))(v13);
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return v11;
}
