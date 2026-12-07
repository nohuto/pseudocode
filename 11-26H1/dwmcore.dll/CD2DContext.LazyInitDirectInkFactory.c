/*
 * XREFs of ?LazyInitDirectInkFactory@CD2DContext@@AEAAJXZ
 * Callers:
 *     ?CreateGenericInk@CD2DContext@@UEAAJPEAPEAVCD2DGenericInk@@@Z
 *     ?GetDirectInkFactory@CD2DContext@@UEAAJPEAPEAUIDCompositionDirectInkFactoryPartner@@@Z
 * Callees:
 *     ?CreateDirectInkFactory@CD2DGenericInk@@SAJPEAUID2D1DeviceContext@@PEAPEAUIDCompositionDirectInkFactoryPartner@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CD2DContext::LazyInitDirectInkFactory(CD2DContext *this)
{
  struct IDCompositionDirectInkFactoryPartner **v1; // rbx
  __int64 result; // rax

  v1 = (struct IDCompositionDirectInkFactoryPartner **)((char *)this + 312);
  result = 0LL;
  if ( !*((_QWORD *)this + 39) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 39);
    return CD2DGenericInk::CreateDirectInkFactory(*((struct ID2D1DeviceContext **)this + 25), v1);
  }
  return result;
}
