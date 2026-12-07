/*
 * XREFs of ?GetAt@CApplicationDataCollection@DataPersistence@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetAt(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int a2,
        struct _GUID *a3,
        void **a4)
{
  *a4 = 0LL;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    return Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
             (CInputHostLayout **)(*((_QWORD *)this + 2) + 8LL * a2),
             a3,
             (__int64 *)a4);
  }
  else
  {
    return 2147483659LL;
  }
}
