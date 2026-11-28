/*
 * XREFs of ?ParsePropertyName@CPropertyUI@@UEAAJPEBGPEAU_GUID@@PEAK2@Z @ 0x1803F2E10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z @ 0x1803F2F4C (-_NextProp@CPropertyUI@@AEAAJPEBGPEAKPEAGI@Z.c)
 */

__int64 __fastcall CPropertyUI::ParsePropertyName(
        CPropertyUI *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v8; // edi
  DWORD pid; // eax
  unsigned int v11; // [rsp+20h] [rbp-278h]
  PROPERTYKEY pkey; // [rsp+30h] [rbp-268h] BYREF
  WCHAR pszString[264]; // [rsp+50h] [rbp-248h] BYREF

  v8 = -2147467259;
  memset(&pkey, 0, sizeof(pkey));
  if ( !*a5 && !StrCmpNICW(a2, L"prop:", 5) )
    *a5 += 5;
  if ( !CPropertyUI::_NextProp(this, a2, a5, pszString, v11) && PSPropertyKeyFromString(pszString, &pkey) >= 0 )
  {
    pid = pkey.pid;
    v8 = 0;
    *a3 = pkey.fmtid;
    *a4 = pid;
  }
  return v8;
}
