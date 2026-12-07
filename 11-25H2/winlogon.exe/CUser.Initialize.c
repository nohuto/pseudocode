/*
 * XREFs of ?Initialize@CUser@@QEAAKPEAVCGlobalStore@@PEAVCSession@@H@Z
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ
 */

__int64 __fastcall CUser::Initialize(CUser *this, struct CGlobalStore *a2, struct CSession *a3)
{
  __int64 result; // rax

  result = CDataStoreObject::Initialize(this);
  if ( !(_DWORD)result )
  {
    *((_QWORD *)this + 8) = a2;
    *((_QWORD *)this + 9) = a3;
    *((_DWORD *)this + 76) = 0;
  }
  return result;
}
