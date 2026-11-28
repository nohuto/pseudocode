/*
 * XREFs of EasGetOSVolume @ 0x1400633FC
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400445DC (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     StringExValidateDestW @ 0x140063514 (StringExValidateDestW.c)
 *     StringCopyWorkerW_0 @ 0x140099678 (StringCopyWorkerW_0.c)
 *     StringExValidateSrcW @ 0x1400997E0 (StringExValidateSrcW.c)
 */

signed int __fastcall EasGetOSVolume(const wchar_t *pszDest, __int64 a2, size_t a3)
{
  size_t v3; // rdi
  wchar_t *v4; // rbx
  unsigned __int64 v5; // rsi
  WCHAR *v6; // rbp
  HRESULT v7; // eax
  size_t *v8; // rdx
  DWORD v9; // r9d
  HRESULT v10; // r8d
  UINT SystemWindowsDirectoryW; // ecx
  signed int result; // eax
  size_t v13; // [rsp+20h] [rbp-28h]
  STRSAFE_PCNZWCH ppszSrc; // [rsp+58h] [rbp+10h] BYREF
  size_t pcchNewDestLength; // [rsp+60h] [rbp+18h] BYREF

  v3 = 260LL;
  ppszSrc = L"\\\\.\\";
  v4 = (wchar_t *)pszDest;
  v5 = 0LL;
  v6 = 0LL;
  v7 = StringExValidateDestW(pszDest, 0x104uLL, a3, 0);
  v10 = v7;
  if ( v7 < 0 )
  {
    *v4 = 0;
    return v10;
  }
  v10 = StringExValidateSrcW(&ppszSrc, v8, (unsigned int)v7, v9);
  if ( v10 < 0 )
  {
    *v4 = 0;
LABEL_6:
    if ( v10 != -2147024774 )
      goto LABEL_8;
    goto LABEL_7;
  }
  pcchNewDestLength = 0LL;
  v10 = StringCopyWorkerW_0(v4, 0x104uLL, &pcchNewDestLength, ppszSrc, v13);
  v3 = 260 - pcchNewDestLength;
  v4 += pcchNewDestLength;
  if ( v10 < 0 )
    goto LABEL_6;
LABEL_7:
  v6 = (WCHAR *)v4;
  v5 = v3;
LABEL_8:
  if ( v10 < 0 )
    return v10;
  if ( v5 > 0xFFFFFFFF )
    return -2147024362;
  SystemWindowsDirectoryW = GetSystemWindowsDirectoryW(v6, v5);
  if ( SystemWindowsDirectoryW )
  {
    v6[2] = 0;
    result = 0;
    if ( SystemWindowsDirectoryW > (unsigned int)v5 )
      return -2147024809;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
