/*
 * XREFs of GetDesktopHeapSize
 * Callers:
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDesktopHeapSize(__int64 a1)
{
  int v1; // eax

  switch ( (unsigned __int16)a1 )
  {
    case 1u:
      v1 = 192;
      break;
    case 2u:
      v1 = 96;
      break;
    case 3u:
      v1 = *(_DWORD *)(W32GetUserSessionState(a1) + 50444);
      break;
    default:
      v1 = *(_DWORD *)(W32GetUserSessionState(a1) + 50440);
      break;
  }
  return (unsigned int)(v1 << 10);
}
