/*
 * XREFs of ?GetTargetDeviceId@CDevicesFlow@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 */

__int64 __fastcall CDevicesFlow::GetTargetDeviceId(CDevicesFlow *this, unsigned __int16 **a2)
{
  RTL_SRWLOCK *v2; // rcx

  *a2 = 0LL;
  v2 = (RTL_SRWLOCK *)((char *)this + 88);
  if ( v2->Ptr )
  {
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(v2, a2);
  }
  else
  {
    return 2147943568LL;
  }
}
