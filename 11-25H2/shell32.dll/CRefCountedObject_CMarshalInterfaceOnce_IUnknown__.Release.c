/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIUnknown@@@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRefCountedObject<CMarshalInterfaceOnce<IUnknown>>::Release(void *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)lpMem + 1);
    CZeroInitNew::operator delete(lpMem);
  }
  return v2;
}
