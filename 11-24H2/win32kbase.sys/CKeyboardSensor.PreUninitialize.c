/*
 * XREFs of ?PreUninitialize@CKeyboardSensor@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     GreDeleteFastMutex
 *     isInputVirtualizationEnabled
 */

void __fastcall CKeyboardSensor::PreUninitialize(CKeyboardSensor *this, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  char *v5; // rcx

  if ( isInputVirtualizationEnabled((__int64)this, a2) )
  {
    CIVChannel::Uninitialize((CKeyboardSensor *)((char *)this + 1264), v3, v4);
  }
  v5 = (char *)*((_QWORD *)this + 166);
  if ( v5 )
  {
    *(_QWORD *)v5 = &CBaseProcessor::`vftable';
    GreDeleteFastMutex(v5);
  }
  *((_QWORD *)this + 166) = 0LL;
}
