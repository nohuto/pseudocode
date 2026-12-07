/*
 * XREFs of CcmClientEcnEcho
 * Callers:
 *     TcpTcbEcnProcessEce
 * Callees:
 *     CubicEcnEcho
 *     DctcpEcnEcho
 *     LedbatEcnEcho
 *     TcpTcbEcnProcessCwndReduction
 *     WPP_SF_qDD
 */

void __fastcall CcmClientEcnEcho(__int64 a1, unsigned int a2)
{
  int *v3; // rdi
  unsigned int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
  {
    return;
  }
  v3 = (int *)(a1 + 196);
  v4 = *(_DWORD *)(a1 + 196);
  v5 = (*(_BYTE *)(a1 + 792) & 7) - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
LABEL_7:
    CubicEcnEcho(a1 + 208, v3, (unsigned int *)(a1 + 200), *(_DWORD *)(a1 + 176), *(unsigned __int16 *)(a1 + 782));
    goto LABEL_8;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        goto LABEL_8;
      }
      goto LABEL_7;
    }
    LedbatEcnEcho(
      (__int16 *)(a1 + 208),
      (unsigned int *)v3,
      (unsigned int *)(a1 + 200),
      *(_DWORD *)(a1 + 176),
      *(unsigned __int16 *)(a1 + 782));
  }
  else
  {
    DctcpEcnEcho(
      (unsigned int *)(a1 + 208),
      (unsigned int *)v3,
      (unsigned int *)(a1 + 200),
      *(_DWORD *)(a1 + 176),
      *(unsigned __int16 *)(a1 + 782),
      a2,
      *(_DWORD *)(a1 + 136),
      *(_DWORD *)(a1 + 144));
  }
LABEL_8:
  if ( *v3 > v4
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    LODWORD(v11) = v4;
    LODWORD(v10) = *v3;
    WPP_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_399a1f63bbbd3764df6c68fa2efd9776_Traceguids,
      a1,
      v10,
      v11);
  }
  if ( *v3 <= v4 )
  {
    v9 = *(_DWORD *)(a1 + 144);
    if ( *(_DWORD *)(a1 + 136) != v9 )
    {
      --v9;
    }
    *(_DWORD *)(a1 + 820) = v9;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}
