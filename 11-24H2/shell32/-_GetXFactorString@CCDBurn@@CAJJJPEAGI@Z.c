/*
 * XREFs of ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x180259590
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180259F14 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x18025B484 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CCDBurn::_GetXFactorString(unsigned int a1, int a2, unsigned __int16 *a3, unsigned int a4)
{
  int v8; // edi
  void *v9; // rbx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+20h] [rbp-28h]
  LPVOID pv[3]; // [rsp+30h] [rbp-18h] BYREF

  pv[0] = 0LL;
  v8 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         (unsigned int)(a2 != 0) + 12562,
         (__int64)a3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v12,
         (char *)pv);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      LODWORD(v13) = a2;
      v9 = pv[0];
      v10 = StringCchPrintfW(a3, a4, (const unsigned __int16 *)pv[0], a1, v13);
    }
    else
    {
      v9 = pv[0];
      v10 = StringCchPrintfW(a3, a4, (const unsigned __int16 *)pv[0], a1);
    }
    v8 = v10;
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
