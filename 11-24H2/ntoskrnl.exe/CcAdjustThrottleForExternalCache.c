/*
 * XREFs of CcAdjustThrottleForExternalCache
 * Callers:
 *     CcAdjustThrottleForVolume
 * Callees:
 *     <none>
 */

__int64 __fastcall CcAdjustThrottleForExternalCache(__int64 a1)
{
  char v1; // r8
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // rdx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx

  v1 = dword_140FC621C;
  *(_QWORD *)(a1 + 1096) = 0LL;
  v3 = *(_QWORD *)(a1 + 1080) + *(_QWORD *)(a1 + 1088);
  v4 = v3 >> 1;
  v5 = v3 >> 2;
  v6 = v5;
  if ( v1 )
  {
    v6 = v4;
  }
  result = 512LL;
  v8 = 4 * v6 / 5;
  if ( v5 < v8 )
  {
    v8 = v5;
  }
  if ( v8 >= 0x200 )
  {
    v9 = v8 - (v8 >> 2);
    result = v8;
    if ( v9 > 0xFFFFFFFF )
    {
      LODWORD(v9) = -1;
    }
  }
  else
  {
    LODWORD(v9) = 384;
  }
  *(_QWORD *)(a1 + 1016) = result;
  *(_DWORD *)(a1 + 1040) = v9;
  return result;
}
