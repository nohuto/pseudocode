/*
 * XREFs of ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800FE7F8
 * Callers:
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDD04 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FDEB8 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800CBB84 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180247B10 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CInputMethodsData::_GetTileText(
        CInputMethodsData *this,
        struct EXTENDED_INPUTMETHODDATATYPE *a2,
        char a3)
{
  unsigned __int16 *v4; // rcx
  unsigned int v5; // eax

  if ( *((_DWORD *)a2 + 350) == 1 )
  {
    v4 = &qword_1803A7638;
    if ( !*((_BYTE *)a2 + 1405) )
      v4 = &xmmword_1803A7650;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
      (size_t **)v4,
      (unsigned __int16 *)a2);
  }
  else if ( !*(_WORD *)a2
         && (!a3
          || GetLangDBStringProperty(
               (int (*)(HSTRING, HSTRING *))GetInputMethodTileName,
               (const unsigned __int16 *)a2 + 444,
               101,
               (unsigned __int16 *)a2) >= 0)
         && !*(_WORD *)a2
         && qword_1803A7630 )
  {
    v5 = wcstol((const wchar_t *)a2 + 449, 0LL, 16);
    ((void (__fastcall *)(_QWORD, struct EXTENDED_INPUTMETHODDATATYPE *, __int64))qword_1803A7630)(v5, a2, 101LL);
  }
}
