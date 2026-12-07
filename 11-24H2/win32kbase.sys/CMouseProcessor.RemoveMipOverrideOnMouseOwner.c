/*
 * XREFs of ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     CancelCapturedMipOverride
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     IsMiPActive
 */

void __fastcall CMouseProcessor::RemoveMipOverrideOnMouseOwner(CMouseProcessor *this, __int64 a2, __int64 a3)
{
  CInputDest *v3; // rbx
  __int64 PtiFromInputDest; // rax
  __int64 Queue; // rax

  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1102, 1, 1) )
  {
    v3 = (CMouseProcessor *)((char *)this + 4288);
    PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((CMouseProcessor *)((char *)this + 4288), 2LL, a3);
    if ( PtiFromInputDest )
    {
      if ( (unsigned int)IsMiPActive(PtiFromInputDest, 0LL) )
      {
        Queue = CInputDest::GetQueue(v3, 2);
        if ( Queue )
        {
          *(_QWORD *)(Queue + 528) = 0LL;
        }
      }
    }
  }
}
