/*
 * XREFs of ConvertFieldToAddr
 * Callers:
 *     IndicateAleSuccessAudit
 *     IndicateDropAudit
 *     IndicateVetoAudit
 * Callees:
 *     LayerToAddressFamily
 */

__int64 __fastcall ConvertFieldToAddr(unsigned __int16 a1, unsigned __int16 a2, __int64 a3, __int16 a4, __int64 a5)
{
  _DWORD *v5; // r8
  int v6; // eax
  __int64 result; // rax
  __int128 v8; // xmm0
  _WORD *v9; // r10
  __int64 v10; // rcx

  if ( a2 == 0xFFFF )
  {
    goto LABEL_7;
  }
  v5 = (_DWORD *)(16LL * a2 + *(_QWORD *)(a3 + 8));
  v6 = *v5;
  if ( *v5 == 3 )
  {
    *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
    *(_WORD *)a5 = 2;
    result = _byteswap_ulong(v5[2]);
    *(_DWORD *)(a5 + 4) = result;
    return result;
  }
  if ( !v6 )
  {
LABEL_7:
    if ( (unsigned __int16)LayerToAddressFamily(a1) == 2 )
    {
      result = 2LL;
    }
    else
    {
      result = 23LL;
    }
    *v9 = result;
  }
  else if ( v6 == 11 )
  {
    *(_WORD *)a5 = 23;
    result = *((_QWORD *)v5 + 1);
    v8 = *(_OWORD *)result;
    *(_WORD *)(a5 + 2) = __ROR2__(a4, 8);
    *(_OWORD *)(a5 + 8) = v8;
  }
  else
  {
    *(_WORD *)a5 = 33;
    v10 = *((_QWORD *)v5 + 1);
    *(_DWORD *)(a5 + 2) = *(_DWORD *)v10;
    result = *(unsigned __int16 *)(v10 + 4);
    *(_WORD *)(a5 + 6) = result;
  }
  return result;
}
