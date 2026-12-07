/*
 * XREFs of MiInitializeFunctionOverrides
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     KeBugCheckEx
 *     RtlFunctionOverrideSelfTest
 *     RtlInitFunctionOverrideCapabilities
 *     VslInitFunctionOverrideCapabilities
 */

char __fastcall MiInitializeFunctionOverrides(__int64 a1)
{
  int inited; // eax

  if ( !RtlFunctionOverrideSelfTest() )
  {
    KeBugCheckEx(0x1Au, 0x301uLL, 0LL, 0LL, 0LL);
  }
  if ( (MiFlags & 0x4000) != 0 )
  {
    inited = VslInitFunctionOverrideCapabilities((struct _MDL *)qword_140E2DC40);
    if ( inited < 0 )
    {
      KeBugCheckEx(0x1Au, 0x1083uLL, inited, 0LL, 0LL);
    }
  }
  else
  {
    LOBYTE(inited) = RtlInitFunctionOverrideCapabilities(
                       (__int64)qword_140E2DC40,
                       *(_QWORD *)(*(_QWORD *)(a1 + 240) + 3880LL));
  }
  return inited;
}
