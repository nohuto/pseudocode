/*
 * XREFs of ?GetErrorDescriptionText@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A0CDC
 * Callers:
 *     ?get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7470 (-get_Description@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetErrorDescriptionText(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r8
  __int64 result; // rax

  v2 = (unsigned __int16 *)*((_QWORD *)this + 245);
  result = 0LL;
  if ( !v2 )
    return 2147500037LL;
  *a2 = v2;
  return result;
}
