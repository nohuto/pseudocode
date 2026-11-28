/*
 * XREFs of EQoSValidateAndReferenceQoSFlow @ 0x14011BB4C
 * Callers:
 *     QimInspectAssociateQoS @ 0x14011B9F4 (QimInspectAssociateQoS.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F664 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSValidateAndReferenceQoSFlow(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // r8
  __int64 v5; // r10
  __int64 v6; // r9
  int v7; // ebx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = 0LL;
  if ( !RoReferenceEx(&dword_140230040) )
  {
    v7 = -1073741738;
    goto LABEL_5;
  }
  v6 = *(_QWORD *)(qword_140230038 + 8);
  v9[0] = v5;
  v9[1] = v4;
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(v6 + 72))(v9);
  EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
  if ( v7 < 0 )
  {
LABEL_5:
    *a3 = 0LL;
    return (unsigned int)v7;
  }
  *a3 = v10;
  return (unsigned int)v7;
}
