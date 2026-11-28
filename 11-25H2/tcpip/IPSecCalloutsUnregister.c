/*
 * XREFs of IPSecCalloutsUnregister @ 0x1402677CC
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402655F8 (IPSecUnInitAllModules.c)
 *     IPSecCalloutsRegister @ 0x140267528 (IPSecCalloutsRegister.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IPSecCalloutsUnregister(__int64 a1)
{
  __int64 v1; // rdi
  const GUID **v2; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    v1 = a1;
    v2 = (const GUID **)&gIPSecCalloutRegistrationInfo;
    do
    {
      result = FwpsCalloutUnregisterByKey0(*v2);
      v2 += 4;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
