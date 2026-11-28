/*
 * XREFs of IsImeInputMethod @ 0x1801596B0
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180158C38 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18029DA3C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18029DEB0 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061AB0 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall IsImeInputMethod(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGIIsImeInputMethod(a1, a2);
  return v4;
}
