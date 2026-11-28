/*
 * XREFs of ?EnumCtfRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@_N22@Z @ 0x18025FD08
 * Callers:
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18000DA88 (_o_wcstoul_0.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x18025A994 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z @ 0x18025AE90 (-QueryValueCch@CMyRegKey@@UEAAJPEAGPEBGK@Z.c)
 *     ??0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z @ 0x18025E690 (--0CInputDllEnumRegBase@@QEAA@PEAUHKEY__@@PEBG@Z.c)
 *     ?FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z @ 0x18026016C (-FindImeInList@InstallLayoutOrTipPrivateHelpers@@SAPEAUInputContainer@@AEAVCInputList@@GPEBG1@Z.c)
 *     ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x1802605B8 (-GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ.c)
 *     ?IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z @ 0x180260FA8 (-IsTfCatTip@InstallLayoutOrTipPrivateHelpers@@SA_NPEAG@Z.c)
 *     ?Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z @ 0x1802610DC (-Next@CInputDllEnumRegKey@@QEAAJPEAGK@Z.c)
 *     ?Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1802613C4 (-Open@CInputDllRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::EnumCtfRegistry(struct CInputList *this, HKEY *a2, char a3, char a4)
{
  int i; // eax
  unsigned __int16 v8; // r15
  unsigned int v9; // edi
  struct InputContainer *ImeInList; // rax
  struct InputContainer *NextEmptyEntry; // rax
  struct InputContainer *v12; // rbx
  _WORD *v13; // r11
  unsigned __int16 *v14; // r11
  bool v15; // zf
  BYTE Data[8]; // [rsp+30h] [rbp-D0h] BYREF
  void **v17; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h]
  DWORD cbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD Type; // [rsp+4Ch] [rbp-B4h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v22[3]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[3]; // [rsp+80h] [rbp-80h] BYREF
  wchar_t String[12]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t v25[16]; // [rsp+B0h] [rbp-50h] BYREF
  size_t SubKey[64]; // [rsp+D0h] [rbp-30h] BYREF
  size_t v27[64]; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int16 v28[256]; // [rsp+4D0h] [rbp+3D0h] BYREF

  CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v23, a2[1], &LocaleName);
  v23[0] = &CInputDllEnumRegBase::`vftable';
  for ( i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v23, (unsigned __int16 *)v27, 0x100u);
        !i;
        i = CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v23, (unsigned __int16 *)v27, 0x100u) )
  {
    StringCchCopyW(v28, 0x100uLL, v27);
    StringCchCatW(v28, 256LL, L"\\LanguageProfile");
    CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v22, (HKEY)v23[1], (const WCHAR *)v28);
    v22[0] = &CInputDllEnumRegBase::`vftable';
    while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v22, String, 0xBu) )
    {
      CInputDllEnumRegBase::CInputDllEnumRegBase((CInputDllEnumRegBase *)v21, (HKEY)v22[1], (const WCHAR *)String);
      v21[0] = &CInputDllEnumRegBase::`vftable';
      v8 = o_wcstoul_0(String, 0LL, 16);
      if ( v8 )
      {
        while ( !CInputDllEnumRegKey::Next((CInputDllEnumRegKey *)v21, (unsigned __int16 *)SubKey, 0x100u) )
        {
          *(_DWORD *)Data = 1;
          v17 = &CInputDllEnumRegBase::`vftable';
          v9 = 0;
          hKey = 0LL;
          if ( !(unsigned int)CInputDllRegKey::Open((CInputDllRegKey *)&v17, (HKEY)v21[1], (LPCWSTR)SubKey, 0x20019u) )
          {
            Type = 0;
            cbData = 4;
            RegQueryValueExW(hKey, L"Enable", 0LL, &Type, Data, &cbData);
            if ( a3 )
            {
              if ( !CMyRegKey::QueryValueCch((CMyRegKey *)&v17, (BYTE *)v25, (const WCHAR *)L"SubstituteLayout", 11) )
                v9 = o_wcstoul_0(v25, 0LL, 16);
            }
          }
          ImeInList = InstallLayoutOrTipPrivateHelpers::FindImeInList(
                        this,
                        v8,
                        (const unsigned __int16 *)v27,
                        (const unsigned __int16 *)SubKey);
          if ( ImeInList )
          {
            if ( a3 )
            {
              *((_BYTE *)ImeInList + 17) = 1;
              if ( v9 )
                *((_DWORD *)ImeInList + 2) = v9;
            }
          }
          else if ( !a3 || a4 && (*(_DWORD *)Data || v9) )
          {
            NextEmptyEntry = CInputList::GetNextEmptyEntry(this);
            v12 = NextEmptyEntry;
            if ( NextEmptyEntry )
            {
              if ( StringCchCopyW((unsigned __int16 *)NextEmptyEntry + 10, 0x27uLL, v27) >= 0 )
              {
                if ( StringCchCopyW((unsigned __int16 *)v12 + 49, 0x27uLL, SubKey) >= 0 )
                {
                  *((_WORD *)v12 + 88) = 0;
                  *((_DWORD *)v12 + 3) = 2;
                  v15 = *(_DWORD *)Data == 0;
                  *((_BYTE *)v12 + 17) = a3;
                  *(_WORD *)v12 = v8;
                  *((_BYTE *)v12 + 16) = !v15;
                  *((_BYTE *)v12 + 19) = InstallLayoutOrTipPrivateHelpers::IsTfCatTip(v14);
                  *((_DWORD *)v12 + 2) = v9;
                }
                else
                {
                  *((_WORD *)v12 + 49) = 0;
                }
              }
              else
              {
                *v13 = 0;
              }
            }
          }
          v17 = &CInputDllEnumRegBase::`vftable';
          CInputDllRegKey::Close((CInputDllRegKey *)&v17);
        }
      }
      v21[0] = &CInputDllEnumRegBase::`vftable';
      CInputDllRegKey::Close((CInputDllRegKey *)v21);
    }
    v22[0] = &CInputDllEnumRegBase::`vftable';
    CInputDllRegKey::Close((CInputDllRegKey *)v22);
  }
  v23[0] = &CInputDllEnumRegBase::`vftable';
  CInputDllRegKey::Close((CInputDllRegKey *)v23);
}
