/*
 * XREFs of PopDirectedDripsDiagFreeDeviceDiagnostic
 * Callers:
 *     PopDirectedDripsDiagCreateDeviceDiagnostic
 *     PopDirectedDripsDiagRundownDevices
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PopDirectedDripsDiagFreeDeviceDiagnostic(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (void *)P[7];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'gidP');
  }
  v3 = (void *)P[9];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'gidP');
  }
  v4 = (void *)P[11];
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'gidP');
  }
  v5 = (void *)P[13];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'gidP');
  }
  v6 = (void *)P[15];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'gidP');
  }
  ExFreePoolWithTag(P, 'gidP');
}
