/*
 * XREFs of ?NotifyUnPinned@CDxHandleBitmapRealization@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0xqx_EventWriteTransfer
 */

void __fastcall CDxHandleBitmapRealization::NotifyUnPinned(CDxHandleBitmapRealization *this)
{
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0xqx_EventWriteTransfer(
      (__int64)this,
      (unsigned int)*((_QWORD *)this - 31),
      (unsigned int)*((_QWORD *)this - 31) | (unsigned __int64)((__int64)(int)HIDWORD(*((_QWORD *)this - 31)) << 32),
      *((_DWORD *)this - 23),
      *((_QWORD *)this - 9));
  }
  *((_BYTE *)this + 50) = 0;
}
