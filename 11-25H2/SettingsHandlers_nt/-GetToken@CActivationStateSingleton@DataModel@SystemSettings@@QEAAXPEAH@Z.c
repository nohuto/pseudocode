/*
 * XREFs of ?GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z @ 0x1800FD2EC
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800FC084 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FEE70 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetToken(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        int *a2)
{
  __int64 v2; // r8
  int v3; // eax

  v2 = *((_QWORD *)this + 34);
  v3 = 0;
  if ( v2 )
    v3 = *(unsigned __int8 *)(v2 + 4);
  *a2 = v3;
}
