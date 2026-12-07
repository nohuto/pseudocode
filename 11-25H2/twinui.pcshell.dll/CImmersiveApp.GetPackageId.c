/*
 * XREFs of ?GetPackageId@CImmersiveApp@@UEAAJHPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 */

__int64 __fastcall CImmersiveApp::GetPackageId(CImmersiveApp *this, int a2, unsigned __int16 **a3)
{
  unsigned int v6; // ebx

  *a3 = 0LL;
  v6 = -2147023728;
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  if ( *((_QWORD *)this + 68) && ((*((_BYTE *)this + 480) & 1) != 0 || a2) )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 68,
           a3);
  }
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return v6;
}
