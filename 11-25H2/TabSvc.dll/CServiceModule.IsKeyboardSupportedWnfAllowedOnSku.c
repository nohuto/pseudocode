/*
 * XREFs of ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActiveSessionCountLimited@@YA_NXZ
 *     _Init_thread_footer
 *     _Init_thread_header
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
