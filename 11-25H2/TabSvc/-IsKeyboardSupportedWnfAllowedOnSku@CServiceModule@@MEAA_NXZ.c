/*
 * XREFs of ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ @ 0x180021B10
 * Callers:
 *     <none>
 * Callees:
 *     _Init_thread_footer @ 0x180017C78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180017CE8 (_Init_thread_header.c)
 *     ?IsActiveSessionCountLimited@@YA_NXZ @ 0x180021990 (-IsActiveSessionCountLimited@@YA_NXZ.c)
 */

char __fastcall CServiceModule::IsKeyboardSupportedWnfAllowedOnSku(CServiceModule *this)
{
  if ( dword_18004C734 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18004C734);
    if ( dword_18004C734 == -1 )
    {
      byte_18004C768 = IsActiveSessionCountLimited();
      Init_thread_footer(&dword_18004C734);
    }
  }
  return byte_18004C768;
}
