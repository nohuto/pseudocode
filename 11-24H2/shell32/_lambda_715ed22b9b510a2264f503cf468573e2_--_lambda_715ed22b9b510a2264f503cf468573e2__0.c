/*
 * XREFs of _lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0 @ 0x18034BBBC
 * Callers:
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x18034C200 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_715ed22b9b510a2264f503cf468573e2_::_lambda_715ed22b9b510a2264f503cf468573e2__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        _QWORD *a7)
{
  __int64 v7; // rax

  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_BYTE *)(a2 + 24) = 1;
  v7 = *(_QWORD *)(a3 + 8);
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 40) = v7;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)a3;
  *(_BYTE *)(a1 + 56) = 0;
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_BYTE *)(a3 + 24) = 1;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a4 + 16);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)a4;
  *(_BYTE *)(a1 + 88) = 0;
  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_BYTE *)(a4 + 24) = 1;
  *(_DWORD *)(a1 + 96) = *a5;
  *(_BYTE *)(a1 + 100) = a6;
  *(_QWORD *)(a1 + 104) = 0LL;
  if ( (_QWORD *)(a1 + 104) != a7 )
  {
    *(_QWORD *)(a1 + 104) = *a7;
    *a7 = 0LL;
  }
  return a1;
}
