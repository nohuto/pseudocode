/*
 * XREFs of IsImeInputMethod @ 0x1800FE930
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18024745C (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802478BC (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180011F90 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall IsImeInputMethod(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGIIsImeInputMethod(a1, a2);
  return v4;
}
