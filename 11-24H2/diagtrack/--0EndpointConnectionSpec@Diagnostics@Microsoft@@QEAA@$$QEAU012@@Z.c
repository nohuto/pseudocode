/*
 * XREFs of ??0EndpointConnectionSpec@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x180133720
 * Callers:
 *     ??0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1801336B8 (--0UploadEndpointDef@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::EndpointConnectionSpec::EndpointConnectionSpec(_QWORD *a1, _OWORD *a2)
{
  *(_OWORD *)a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  *(_OWORD *)a1 = *a2;
  *((_OWORD *)a1 + 1) = a2[1];
  *((_QWORD *)a2 + 3) = 7LL;
  *((_QWORD *)a2 + 2) = 0LL;
  *(_WORD *)a2 = 0;
  *((_OWORD *)a1 + 2) = 0LL;
  a1[6] = 0LL;
  a1[7] = 0LL;
  *((_OWORD *)a1 + 2) = a2[2];
  *((_OWORD *)a1 + 3) = a2[3];
  *((_QWORD *)a2 + 7) = 7LL;
  *((_QWORD *)a2 + 6) = 0LL;
  *((_WORD *)a2 + 16) = 0;
}
