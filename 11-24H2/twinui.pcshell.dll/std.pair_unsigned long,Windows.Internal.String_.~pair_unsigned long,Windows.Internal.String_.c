/*
 * XREFs of ??1?$pair@KVString@Internal@Windows@@@std@@QEAA@XZ
 * Callers:
 *     _BroadcastDVRComponent::GetNonServiceProcessListAndIds_::_1_::dtor$2
 * Callees:
 *     <none>
 */

HRESULT __fastcall std::pair<unsigned long,Windows::Internal::String>::~pair<unsigned long,Windows::Internal::String>(
        __int64 a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *(HSTRING *)(a1 + 8);
  if ( v1 )
  {
    return WindowsDeleteString(v1);
  }
  return result;
}
