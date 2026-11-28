/*
 * XREFs of ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180401620
 * Callers:
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1804035A0 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18001CA18 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z @ 0x1800B5DB8 (-RSGetTextValue@CRegSupport@@QEAAHPEBG0PEAGPEBK@Z.c)
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x18019A170 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z @ 0x180403CA0 (-_InitAutorunAction@CAutoplayHandler@@AEAAJPEAVCMtPtLocal@@PEBG@Z.c)
 *     ?_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z @ 0x180403DC0 (-_InitAutorunProvider@CAutoplayHandler@@AEAAJPEBG@Z.c)
 *     ?GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z @ 0x1805C29F8 (-GetAutorunIcon@CMtPtLocal@@QEAAJPEAGK@Z.c)
 */

__int64 __fastcall CAutoplayHandler::InitializeAutorun(CAutoplayHandler *this, WCHAR *a2, char a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed int inited; // edi
  struct CMtPtLocal *v8; // rsi
  int v9; // eax
  const unsigned __int16 *FileNameW; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  CMtPtLocal *v14; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v18[272]; // [rsp+2D0h] [rbp+1D0h] BYREF

  LoadStringW(g_hinst, ((a3 & 6) != 0) + 17419, Buffer, 64);
  inited = _AllocString<CTCoAllocPolicy>(v6, v5, Buffer, (char **)this + 3);
  if ( inited >= 0 )
  {
    inited = CAutoplayHandler::InitializeStatic(this, L"MSAutoRun");
    if ( inited >= 0 )
    {
      v14 = 0LL;
      if ( (int)CMountPoint::GetMountPoint(a2, 1u, &v14) >= 0 )
      {
        v8 = v14;
        v15 = 260;
        if ( CRegSupport::RSGetTextValue(v14, L"shell\\AutoRun", L"ShellExecute", (unsigned __int8 *)pszPath, &v15)
          || (v15 = 260,
              v9 = CRegSupport::RSGetTextValue(v8, L"shell\\AutoRun\\command", 0LL, (unsigned __int8 *)pszPath, &v15),
              inited = v9 == 0 ? 0x80004005 : 0,
              v9) )
        {
          PathRemoveArgsW(pszPath);
          PathUnquoteSpacesW(pszPath);
          FileNameW = PathFindFileNameW(pszPath);
          inited = CAutoplayHandler::_InitAutorunAction(this, v8, FileNameW);
          if ( inited >= 0 )
            inited = CAutoplayHandler::_InitAutorunProvider(this, pszPath);
        }
        if ( CMtPtLocal::GetAutorunIcon(v8, v18, 0x110u) >= 0 )
        {
          CoTaskMemFree(*((LPVOID *)this + 5));
          _AllocString<CTCoAllocPolicy>(v12, v11, v18, (char **)this + 5);
        }
        CMountPoint::Release(v8);
      }
    }
  }
  return (unsigned int)inited;
}
