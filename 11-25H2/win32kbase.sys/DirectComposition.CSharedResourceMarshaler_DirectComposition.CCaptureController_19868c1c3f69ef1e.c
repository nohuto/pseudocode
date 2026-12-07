/*
 * XREFs of ??_G?$CSharedResourceMarshaler@VCCaptureControllerMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAXXZ
 *     GreDeleteFastMutex
 */

char *__fastcall DirectComposition::CSharedResourceMarshaler<DirectComposition::CCaptureControllerMarshaler,2>::`scalar deleting destructor'(
        char *Buffer,
        char a2)
{
  *(_QWORD *)Buffer = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCaptureControllerMarshaler,2>::`vftable';
  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CMarshaledArrayBase *)(Buffer + 104));
  if ( (a2 & 1) != 0 )
  {
    GreDeleteFastMutex(Buffer);
  }
  return Buffer;
}
