/*
 * XREFs of ?InternalRelease@?$ComPtr@VDataProviderManager@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ?Create@DataProviderManager@@SAJPEAUIMessageSession@@PEAPEAV1@@Z
 *     ?Initialize@CComposition@@MEAAJXZ
 *     ?OnShutdown@CComposition@@QEAAXXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::ComPtr<DataProviderManager>::InternalRelease(CDxHandleBitmapRealization **a1)
{
  CDxHandleBitmapRealization *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease(v1);
  }
  return result;
}
