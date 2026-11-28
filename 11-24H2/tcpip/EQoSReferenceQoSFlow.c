/*
 * XREFs of EQoSReferenceQoSFlow @ 0x14004F36C
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x14004B7EC (EQoSGetQoSProfileFlowHandle.c)
 *     InetInspectQueryQoSFlowHandle @ 0x14004E950 (InetInspectQueryQoSFlowHandle.c)
 *     IppInspectLocalDatagramsOut @ 0x1400571E0 (IppInspectLocalDatagramsOut.c)
 *     QimInspectCreateEndpoint @ 0x140086F10 (QimInspectCreateEndpoint.c)
 *     EQoSpGetQoSFlowHandle @ 0x1401216B8 (EQoSpGetQoSFlowHandle.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x14004F664 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSReferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    if ( (unsigned __int8)RoReferenceEx(&dword_140230040) )
    {
      v3 = *(_QWORD *)(qword_140230038 + 8);
      v5 = v2;
      v1 = (*(__int64 (__fastcall **)(__int64 *))(v3 + 40))(&v5);
      EQoSDeReferenceQoSpContext(&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}
