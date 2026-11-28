/*
 * XREFs of ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801A2590
 * Callers:
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801A188C (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180196128 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSettingsManager::SaveSettingsStrings(
        CSettingsManager *this,
        struct IXmlReader *a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  int v7; // esi
  int v8; // ebx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+44h] [rbp+Ch]
  unsigned __int16 *v12; // [rsp+48h] [rbp+10h] BYREF

  v11 = HIDWORD(this);
  v10 = 0;
  v7 = 0;
  v8 = ((__int64 (__fastcall *)(struct IXmlReader *, int *))a2->lpVtbl->GetAttributeCount)(a2, &v10);
  if ( v8 >= 0 )
  {
    if ( v10 == (a4 != 0LL) + (a3 != 0LL) )
    {
      v12 = 0LL;
      if ( a3 )
      {
        v8 = ((__int64 (__fastcall *)(struct IXmlReader *, const unsigned __int16 *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"title",
               0LL);
        if ( !v8 )
        {
          v8 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &v12,
                 0LL);
          if ( v8 >= 0 )
          {
            SHRegSetString(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              a3,
              (BYTE *)v12);
            v7 = 1;
          }
        }
      }
      if ( a4 )
      {
        v8 = ((__int64 (__fastcall *)(struct IXmlReader *, const wchar_t *, _QWORD))a2->lpVtbl->MoveToAttributeByName)(
               a2,
               L"url",
               0LL);
        if ( !v8 )
        {
          v8 = ((__int64 (__fastcall *)(struct IXmlReader *, unsigned __int16 **, _QWORD))a2->lpVtbl->GetValue)(
                 a2,
                 &v12,
                 0LL);
          if ( v8 >= 0 )
          {
            SHRegSetString(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              a4,
              (BYTE *)v12);
            ++v7;
          }
        }
      }
    }
    if ( v10 != v7 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
