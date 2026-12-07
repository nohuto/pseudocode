/*
 * XREFs of FlpUseEthernetSnap
 * Callers:
 *     Fl8pInitializeInterface
 * Callees:
 *     <none>
 */

bool __fastcall FlpUseEthernetSnap(__int64 a1)
{
  bool result; // al
  __int64 v2; // [rsp+20h] [rbp-38h]
  __int64 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+38h] [rbp-20h]
  __int64 v5; // [rsp+40h] [rbp-18h]
  char v6; // [rsp+60h] [rbp+8h] BYREF

  result = *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2
        && (LODWORD(v5) = 114,
            LODWORD(v4) = 1,
            LODWORD(v3) = 0,
            LODWORD(v2) = 0,
            v6 = -1,
            NsiGetParameter(0LL, (__int64)&NPI_MS_IPV4_MODULEID, 6LL, 0LL, v2, v3, (__int64)&v6, v4, v5),
            v6 != -1)
        && v6 != 0;
  return result;
}
