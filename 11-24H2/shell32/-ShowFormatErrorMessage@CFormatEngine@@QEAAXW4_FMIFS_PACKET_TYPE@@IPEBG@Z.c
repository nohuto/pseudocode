/*
 * XREFs of ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x180264700
 * Callers:
 *     ?FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1802626E0 (-FormatCallback@@YAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 *     ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x180387104 (-FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     MessageBoxHelper::ShellMessageBoxTextScaled__ @ 0x1802610A4 (MessageBoxHelper--ShellMessageBoxTextScaled__.c)
 */

__int64 __fastcall CFormatEngine::ShowFormatErrorMessage(__int64 a1, int a2, unsigned __int16 a3, const WCHAR *a4)
{
  __int64 result; // rax

  if ( a2 != 8 || *(_DWORD *)(a1 + 140) )
    return MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *(HWND *)(a1 + 104), (LPCWSTR)a3, a4, 0x30u);
  result = MessageBoxHelper::ShellMessageBoxTextScaled__(g_hinst, *(HWND *)(a1 + 104), (LPCWSTR)a3, a4, 0x134u);
  if ( (_DWORD)result == 6 )
    *(_DWORD *)(a1 + 136) = 1;
  return result;
}
