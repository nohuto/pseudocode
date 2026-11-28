/*
 * XREFs of ?WriteImeRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@@Z @ 0x180262704
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18025EDB4 (-Create@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::WriteImeRegistry(struct CInputList *a1, struct CInputDllRegKey *a2)
{
  unsigned int v4; // esi
  unsigned __int16 *v5; // rbx
  unsigned int v6; // ecx
  HKEY v7; // rdx
  unsigned __int16 *v8; // r9
  DWORD lpData; // [rsp+20h] [rbp-288h]
  BYTE Data[8]; // [rsp+40h] [rbp-268h] BYREF
  void **v11; // [rsp+48h] [rbp-260h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-258h]
  WCHAR SubKey[264]; // [rsp+60h] [rbp-248h] BYREF

  v4 = 0;
  if ( *(_DWORD *)a1 )
    v5 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
  else
    v5 = 0LL;
  v6 = *((_DWORD *)a1 + 1);
  if ( v6 )
  {
    do
    {
      if ( v5[10] && v5[49] && *((_BYTE *)v5 + 17) )
      {
        lpData = *v5;
        StringCchPrintfW((unsigned __int16 *)SubKey, 0x104uLL, (size_t *)L"%s\\LanguageProfile\\0x%08x\\%s");
        v7 = (HKEY)*((_QWORD *)a2 + 1);
        v11 = &CInputDllEnumRegBase::`vftable';
        hKey = 0LL;
        if ( !(unsigned int)CInputDllRegKey::Create((CInputDllRegKey *)&v11, v7, SubKey, v8, lpData) )
        {
          *(_DWORD *)Data = *((_BYTE *)v5 + 16) != 0;
          RegSetValueExW(hKey, L"Enable", 0, 4u, Data, 4u);
        }
        v11 = &CInputDllEnumRegBase::`vftable';
        CInputDllRegKey::Close((CInputDllRegKey *)&v11);
        v6 = *((_DWORD *)a1 + 1);
      }
      if ( ++v4 >= *(_DWORD *)a1 )
        v5 = 0LL;
      else
        v5 = (unsigned __int16 *)(*((_QWORD *)a1 + 1) + 700LL * v4);
    }
    while ( v4 < v6 );
  }
}
