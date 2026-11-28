/*
 * XREFs of EQoSQueryQoSFlowQuotaHistory @ 0x140172A4C
 * Callers:
 *     EQoSQueryPolicyQuotaHistory @ 0x14016DDB0 (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSQueryQoSFlowQuotaHistory(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v12 = 0LL;
  v13 = 0LL;
  if ( RoReferenceEx(&dword_14022FF40) )
  {
    v8 = *(_QWORD *)(qword_14022FF38 + 8);
    v11 = v7;
    v9 = (*(__int64 (__fastcall **)(__int64 *))(v8 + 136))(&v11);
    if ( v9 >= 0 )
    {
      *a2 = v12;
      *a3 = v13;
      *a4 = HIDWORD(v13);
    }
    EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  }
  else
  {
    return (unsigned int)-1073741738;
  }
  return (unsigned int)v9;
}
