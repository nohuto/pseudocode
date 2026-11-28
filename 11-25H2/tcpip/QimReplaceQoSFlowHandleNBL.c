/*
 * XREFs of QimReplaceQoSFlowHandleNBL @ 0x14004F470
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140057260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F704 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall QimReplaceQoSFlowHandleNBL(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = a2;
  if ( v2 )
  {
    if ( (unsigned __int8)RoReferenceEx(&dword_14022FF40) )
    {
      v4 = *(_QWORD *)(qword_14022FF38 + 8);
      v5 = v3;
      (*(void (__fastcall **)(__int64 *))(v4 + 48))(&v5);
      EQoSDeReferenceQoSpContext(&EQoSPacerContext);
    }
  }
}
