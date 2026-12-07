/*
 * XREFs of IppInterfaceBwPersistParametersWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 */

void __fastcall IppInterfaceBwPersistParametersWorker(PVOID P)
{
  __int64 v2; // [rsp+28h] [rbp-20h]
  __int64 v3; // [rsp+38h] [rbp-10h]

  LODWORD(v3) = 48;
  LODWORD(v2) = 24;
  NsiSetAllParameters(
    0LL,
    2LL,
    *(_QWORD *)(*(_QWORD *)(**((_QWORD **)P + 12) + 40LL) + 32LL),
    30LL,
    (__int64)P + 24,
    v2,
    (__int64)P + 48,
    v3);
  IppDereferenceInterface(*((PVOID *)P + 12));
  ExFreePoolWithTag(P, 0);
}
