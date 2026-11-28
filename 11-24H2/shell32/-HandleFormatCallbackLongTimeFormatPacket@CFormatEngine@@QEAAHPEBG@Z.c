/*
 * XREFs of ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x180262FF4
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802626E0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180387104 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802610A4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 */

_BOOL8 __fastcall CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(HWND *this, const unsigned __int16 *a2)
{
  int v3; // ecx

  v3 = MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, this[13], (LPCWSTR)0x701F, 0LL, 0x44u);
  if ( v3 == 7 )
  {
    *((_DWORD *)this + 30) = 1;
    *((_DWORD *)this + 29) = 1;
  }
  return v3 == 6;
}
