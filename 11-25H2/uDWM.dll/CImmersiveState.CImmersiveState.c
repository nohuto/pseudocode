/*
 * XREFs of ??0CImmersiveState@@AEAA@XZ
 * Callers:
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 * Callees:
 *     ??0?$DynArrayImpl@$0A@@@IEAA@PEAXIII@Z
 *     ??0CBaseObject@@QEAA@XZ
 */

CImmersiveState *__fastcall CImmersiveState::CImmersiveState(CImmersiveState *this)
{
  _QWORD *v1; // r9
  __int64 v2; // r9
  CImmersiveState *result; // rax

  CBaseObject::CBaseObject(this);
  *v1 = &CImmersiveState::`vftable';
  DynArrayImpl<0>::DynArrayImpl<0>((__int64)(v1 + 2), 0LL, 0);
  *(_QWORD *)(v2 + 48) = 0LL;
  result = (CImmersiveState *)v2;
  *(_BYTE *)(v2 + 56) = 0;
  *(_QWORD *)(v2 + 64) = 0LL;
  *(_OWORD *)(v2 + 72) = 0LL;
  return result;
}
