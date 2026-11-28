/*
 * XREFs of IdpQosDerefFlow @ 0x14028309C
 * Callers:
 *     IdpQosDeleteFlow @ 0x140283024 (IdpQosDeleteFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140283480 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x14010F424 (WfpFreeToNPagedLookAsideList.c)
 *     IdpQosIsPerIPFlow @ 0x140283214 (IdpQosIsPerIPFlow.c)
 */

unsigned __int64 __fastcall IdpQosDerefFlow(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 52, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = v5;
    if ( *((_QWORD *)v5 + 27) )
      NetioDeleteQoSFlow();
    if ( (unsigned int)IdpQosIsPerIPFlow(v4 + 56, a2, a3) )
      _InterlockedDecrement64(&qword_14022F548);
    return WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, (PVOID *)&v5);
  }
  return result;
}
