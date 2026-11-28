/*
 * XREFs of IPSecAleConnectCalloutClassify @ 0x140264D80
 * Callers:
 *     <none>
 * Callees:
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A58C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecSetRequireSecurityOnEndpoint @ 0x14018A9C4 (IPSecSetRequireSecurityOnEndpoint.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14018B0F8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 */

__int64 *__fastcall IPSecAleConnectCalloutClassify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 *a7)
{
  __int64 *result; // rax
  __int64 v8; // r10
  __int64 v9; // r8
  _BYTE *v10; // r9
  _BYTE *v11; // r11
  __int64 v12; // rax

  result = *(__int64 **)(a2 + 8);
  v8 = a5;
  v9 = *result;
  if ( *result )
  {
    v10 = (_BYTE *)(a5 + 48);
    if ( (*(_BYTE *)(a5 + 48) & 2) != 0 )
      IPSecSetRequireSecurityOnEndpoint(*result);
    if ( (*v10 & 4) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v9);
      _InterlockedOr((volatile signed __int32 *)(v9 + 200), 8u);
    }
    if ( (*v10 & 8) != 0 )
    {
      IPSecSetRequireSecurityOnEndpoint(v9);
      _InterlockedOr((volatile signed __int32 *)(v9 + 200), 0x1000000u);
      v10 = v11;
    }
    if ( (*v10 & 0x22) == 2 )
      _InterlockedOr((volatile signed __int32 *)(v9 + 200), 0x2000u);
    if ( (*(_BYTE *)(v8 + 26) & 8) != 0 && (v12 = *(_QWORD *)(v8 + 56)) != 0 && *(_DWORD *)(v12 + 64) == 8 )
    {
      result = (__int64 *)IPSecCopySecurityRealmIdToAleIPsecContext(*(_QWORD *)(v12 + 72), v9);
      if ( result )
        return result;
    }
    else
    {
      WfpAleRemoveSecurityRealmIdFromEndpoint(v9);
    }
    result = a7;
    *((_DWORD *)a7 + 6) &= ~1u;
    *(_DWORD *)a7 = 4098;
  }
  return result;
}
