/*
 * XREFs of IppHandleLinkLocalAddressChangeAtPassiveLevel
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface
 */

void __fastcall IppHandleLinkLocalAddressChangeAtPassiveLevel(_QWORD *P)
{
  void *v1; // rbx
  __int64 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+30h] [rbp-28h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  __int64 v6; // [rsp+48h] [rbp-10h]

  v1 = (void *)P[2];
  LODWORD(v6) = 136;
  LODWORD(v5) = 16;
  LODWORD(v4) = 0;
  LODWORD(v3) = 8;
  NsiSetParameter(0LL, 2LL, (__int64)&NPI_MS_IPV4_MODULEID, 7LL, (__int64)v1 + 16, v3, v4, (__int64)v1 + 540, v5, v6);
  IppDereferenceInterface(v1);
  ExFreePoolWithTag(P, 'gnpI');
}
