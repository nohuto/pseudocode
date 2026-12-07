/*
 * XREFs of ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z
 *     ?SetDWORDValue@CRegKey@ATL@@QEAAJPEBGK@Z
 */

void __fastcall StartList::SetTempValueToStart(
        StartList *this,
        const unsigned __int16 **a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  HKEY v5; // [rsp+30h] [rbp-38h]
  HKEY v6[5]; // [rsp+40h] [rbp-28h] BYREF

  memset(v6, 0, 24);
  if ( !(unsigned int)ATL::CRegKey::Create(
                        v6,
                        HKEY_CURRENT_USER,
                        L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                        a4,
                        1u,
                        0x2001Fu,
                        v5,
                        0LL) )
  {
    ATL::CRegKey::SetDWORDValue(v6, *a2, 3);
  }
  ATL::CRegKey::Close(v6);
}
