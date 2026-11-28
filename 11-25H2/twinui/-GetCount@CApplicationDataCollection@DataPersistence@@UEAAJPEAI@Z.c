/*
 * XREFs of ?GetCount@CApplicationDataCollection@DataPersistence@@UEAAJPEAI@Z @ 0x180143DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetCount(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 6);
  return 0LL;
}
