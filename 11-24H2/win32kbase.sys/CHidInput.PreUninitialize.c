/*
 * XREFs of ?PreUninitialize@CHidInput@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     IsInputThread
 *     isInputVirtualizationEnabled
 */

void __fastcall CHidInput::PreUninitialize(CHidInput *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8

  if ( isInputVirtualizationEnabled((__int64)this, a2) )
  {
    if ( IsInputThread(v4, v3, v5) )
    {
      CIVChannel::Uninitialize((CHidInput *)((char *)this + 1264), v6, v7);
    }
  }
}
