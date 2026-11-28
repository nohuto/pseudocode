/*
 * XREFs of CcmClientEcnEcho @ 0x14013F030
 * Callers:
 *     TcpTcbEcnProcessEce @ 0x1400A17D0 (TcpTcbEcnProcessEce.c)
 * Callees:
 *     WPP_SF_qDD @ 0x1400A6FC4 (WPP_SF_qDD.c)
 *     TcpTcbEcnProcessCwndReduction @ 0x1401108EC (TcpTcbEcnProcessCwndReduction.c)
 *     LedbatEcnEcho @ 0x140154EB4 (LedbatEcnEcho.c)
 *     CubicEcnEcho @ 0x140154F64 (CubicEcnEcho.c)
 *     DctcpEcnEcho @ 0x140156108 (DctcpEcnEcho.c)
 */

void __fastcall CcmClientEcnEcho(__int64 a1, int a2)
{
  unsigned int *v3; // rdi
  unsigned int v4; // esi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // edx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+28h] [rbp-20h]

  if ( !_bittest16((const signed __int16 *)(a1 + 804), 9u) )
    return;
  v3 = (unsigned int *)(a1 + 196);
  v4 = *(_DWORD *)(a1 + 196);
  v5 = (*(_BYTE *)(a1 + 792) & 7) - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
LABEL_7:
    CubicEcnEcho(a1 + 208, (_DWORD)v3, a1 + 200, *(_DWORD *)(a1 + 176), *(unsigned __int16 *)(a1 + 782));
    goto LABEL_8;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_8;
      goto LABEL_7;
    }
    LedbatEcnEcho(a1 + 208, (_DWORD)v3, a1 + 200, *(_DWORD *)(a1 + 176), *(unsigned __int16 *)(a1 + 782));
  }
  else
  {
    DctcpEcnEcho(
      a1 + 208,
      (_DWORD)v3,
      a1 + 200,
      *(_DWORD *)(a1 + 176),
      *(unsigned __int16 *)(a1 + 782),
      a2,
      *(_DWORD *)(a1 + 136),
      *(_DWORD *)(a1 + 144));
  }
LABEL_8:
  if ( *v3 > v4
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    LODWORD(v11) = v4;
    LODWORD(v10) = *v3;
    WPP_SF_qDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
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
      --v9;
    *(_DWORD *)(a1 + 820) = v9;
    TcpTcbEcnProcessCwndReduction(a1);
  }
}
