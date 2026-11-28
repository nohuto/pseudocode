/*
 * XREFs of ?TryGetRegValue@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@CAJPEAUHKEY__@@PEBGKPEAXPEAK@Z @ 0x1801A6388
 * Callers:
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801A4704 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::TryGetRegValue(
        HKEY a1,
        const WCHAR *a2,
        DWORD a3,
        void *pvData,
        unsigned int *pcbData)
{
  unsigned __int32 ValueW; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ValueW = RegGetValueW(a1, 0LL, a2, a3, 0LL, pvData, pcbData);
  v6 = 0LL;
  if ( ValueW != 2 )
    v6 = (const char *)ValueW;
  if ( (_DWORD)v6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x118,
             (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
             v6);
  else
    return 0LL;
}
