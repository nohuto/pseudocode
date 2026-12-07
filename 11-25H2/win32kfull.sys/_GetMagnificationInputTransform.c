/*
 * XREFs of _GetMagnificationInputTransform
 * Callers:
 *     MagGetLensContextInformation
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall GetMagnificationInputTransform(__int64 a1)
{
  __int64 v2; // rax
  _OWORD *v3; // rcx
  __int128 v4; // xmm1
  __int64 result; // rax

  v2 = *((_QWORD *)PtiCurrent() + 62);
  v3 = *(_OWORD **)(v2 + 224);
  if ( !v3 )
  {
    return 0LL;
  }
  *(_OWORD *)a1 = *v3;
  v4 = *(_OWORD *)(*(_QWORD *)(v2 + 224) + 16LL);
  *(_DWORD *)(a1 + 32) = 0;
  result = 1LL;
  *(_OWORD *)(a1 + 16) = v4;
  return result;
}
