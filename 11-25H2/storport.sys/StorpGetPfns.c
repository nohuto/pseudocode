/*
 * XREFs of StorpGetPfns
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline
 */

__int64 __fastcall StorpGetPfns(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // ecx

  v6 = *(_QWORD *)(a1 - 16);
  if ( !a4 || !a5 || !a6 || !a3 || !a2 )
  {
    return 3238002694LL;
  }
  v7 = *(_BYTE *)(a2 + 2) == 40 ? *(_QWORD *)(a2 + 96) : *(_QWORD *)(a2 + 48);
  if ( a3 != *(_DWORD **)(v7 + 136) && a3 != *(_DWORD **)(v7 + 104) )
  {
    return 3238002694LL;
  }
  v8 = a3[11];
  *a6 = v8;
  if ( (v8 & *(_DWORD *)(v6 + 56)) != 0 )
  {
    Feature_SteelixInlineNvmeCryptoEngineForQC8480__private_IsEnabledNoReportingNoInline();
    return 3238002689LL;
  }
  else
  {
    *a4 = a3 + 12;
    *a5 = ((unsigned int)a3[10] + 4095LL + (unsigned __int64)((a3[11] + a3[8]) & 0xFFF)) >> 12;
    return 0LL;
  }
}
