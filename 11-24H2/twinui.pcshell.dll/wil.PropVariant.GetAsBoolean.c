/*
 * XREFs of ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z
 * Callers:
 *     ?DoesMonitorSuppressGestures@TouchGestureHelper@@SA_NPEAUIImmersiveMonitor@@@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::PropVariant::GetAsBoolean(const PROPVARIANT *this, bool *a2)
{
  HRESULT result; // eax
  BOOL pfRet; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  pfRet = 0;
  if ( !this->vt )
  {
    return -2147023728;
  }
  result = PropVariantToBoolean(this, &pfRet);
  if ( result >= 0 )
  {
    *a2 = pfRet;
  }
  return result;
}
