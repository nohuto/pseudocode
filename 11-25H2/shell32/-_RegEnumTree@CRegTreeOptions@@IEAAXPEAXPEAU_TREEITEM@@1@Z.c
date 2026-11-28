/*
 * XREFs of ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18044AC38
 * Callers:
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x180449840 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18044AC38 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 * Callees:
 *     ?_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z @ 0x1801AD188 (-_LoadUSRegUIString@@YAJPEAXPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?AppendStatus@@YAHPEAGIH@Z @ 0x180449150 (-AppendStatus@@YAHPEAGIH@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x180449B34 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ?ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z @ 0x180449E4C (-ShouldIncludeViewOption@CRegTreeOptions@@IEAA_NPEBG@Z.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z @ 0x18044A08C (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z.c)
 *     ?_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z @ 0x18044A340 (-_GetCheckStatus@CRegTreeOptions@@IEAAJPEAXPEAHH@Z.c)
 *     ?_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z @ 0x18044AC38 (-_RegEnumTree@CRegTreeOptions@@IEAAXPEAXPEAU_TREEITEM@@1@Z.c)
 *     ?_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z @ 0x18044B2F8 (-_RegIsRestricted@CRegTreeOptions@@IEAAHPEAX@Z.c)
 */

void __fastcall CRegTreeOptions::_RegEnumTree(HWND *this, void *a2, struct _TREEITEM *a3, struct _TREEITEM *a4)
{
  void *v4; // rbx
  struct _TREEITEM *v5; // rdi
  DWORD v7; // esi
  HUSKEY v8; // rdi
  CRegTreeOptions *v9; // rcx
  int v10; // r14d
  unsigned int v11; // esi
  __int64 v12; // rbx
  LPCWSTR *v13; // r15
  unsigned int v14; // r12d
  int DefaultIconImageFromRegKey; // ebx
  unsigned int v16; // r15d
  unsigned __int16 *v17; // rsi
  struct _TREEITEM *v18; // rbx
  DWORD v19; // [rsp+40h] [rbp-C0h]
  HUSKEY hUSKey; // [rsp+60h] [rbp-A0h] BYREF
  HUSKEY phNewUSKey; // [rsp+68h] [rbp-98h] BYREF
  DWORD pcchName; // [rsp+70h] [rbp-90h] BYREF
  _DWORD pvParam[3]; // [rsp+74h] [rbp-8Ch] BYREF
  WCHAR pwzName[64]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 pvData[264]; // [rsp+100h] [rbp+0h] BYREF

  v4 = a2;
  v5 = a3;
  pvParam[0] = 0;
  SystemParametersInfoA(0x46u, 0, pvParam, 0);
  v19 = 0;
  pcchName = 64;
  v7 = 0;
  if ( !SHRegEnumUSKeyW(v4, 0, pwzName, &pcchName, SHREGENUM_HKLM) )
  {
    do
    {
      phNewUSKey = 0LL;
      if ( !SHRegOpenUSKeyW(pwzName, 1u, v4, &phNewUSKey, 0) )
      {
        v8 = 0LL;
        if ( !(unsigned int)CRegTreeOptions::_RegIsRestricted((CRegTreeOptions *)this, phNewUSKey) )
        {
          if ( CRegTreeOptions::ShouldIncludeViewOption(v9, pwzName) )
          {
            pcchName = 260;
            if ( !SHRegQueryUSValueW(phNewUSKey, L"Type", 0LL, pvData, &pcchName, 0, 0LL, 0) )
            {
              v10 = 0;
              LODWORD(hUSKey) = 0;
              v11 = 0;
              v12 = 0LL;
              v13 = (LPCWSTR *)&off_180657E28;
              while ( v11 < 3 )
              {
                if ( !lstrcmpiW(pvData, *v13) )
                {
                  v14 = *((_DWORD *)&unk_180657E20 + 4 * v12);
                  if ( v14 )
                  {
                    if ( v14 == 1 )
                    {
                      if ( (unsigned int)CRegTreeOptions::_GetCheckStatus(
                                           (CRegTreeOptions *)this,
                                           phNewUSKey,
                                           (int *)&hUSKey,
                                           0) )
                        break;
                      v10 = (int)hUSKey;
                      DefaultIconImageFromRegKey = 3 - ((_DWORD)hUSKey != 0);
                    }
                    else
                    {
                      if ( v14 != 2 )
                        break;
                      DefaultIconImageFromRegKey = CRegTreeOptions::LoadDefaultIconImageFromRegKey(
                                                     (HIMAGELIST *)this,
                                                     phNewUSKey);
                    }
                  }
                  else
                  {
                    if ( (unsigned int)CRegTreeOptions::_GetCheckStatus(
                                         (CRegTreeOptions *)this,
                                         phNewUSKey,
                                         (int *)&hUSKey,
                                         0) )
                      break;
                    v10 = (int)hUSKey;
                    DefaultIconImageFromRegKey = (_DWORD)hUSKey == 0;
                  }
                  LODWORD(hUSKey) = 0;
                  v8 = phNewUSKey;
                  v16 = 260;
                  if ( ((int)_LoadUSRegUIString(phNewUSKey, L"PlugUIText", pvData, 0x104u) < 0 || pvData[0] == 64)
                    && (int)_LoadUSRegUIString(phNewUSKey, L"Text", pvData, 0x104u) < 0 )
                  {
                    v17 = pwzName;
                    v16 = 64;
                  }
                  else
                  {
                    v17 = pvData;
                  }
                  if ( pvParam[0] && v14 <= 1 )
                    AppendStatus(v17, v16, v10);
                  v18 = Tree_AddItem(
                          a3,
                          (char *)v17,
                          a4,
                          DefaultIconImageFromRegKey,
                          this[4],
                          v8,
                          pwzName,
                          (int *)&hUSKey);
                  if ( v18 )
                  {
                    if ( (_DWORD)hUSKey )
                      v8 = 0LL;
                    if ( v14 == 2 )
                    {
                      hUSKey = 0LL;
                      if ( !SHRegOpenUSKeyW(pwzName, 8u, a2, &hUSKey, 0) )
                      {
                        CRegTreeOptions::_RegEnumTree(
                          (CRegTreeOptions *)this,
                          hUSKey,
                          v18,
                          (struct _TREEITEM *)0xFFFFFFFFFFFF0001LL);
                        SHRegCloseUSKey(hUSKey);
                      }
                      SendMessageW(this[4], 0x1102u, 2uLL, (LPARAM)v18);
                    }
                  }
                  else
                  {
                    v8 = 0LL;
                  }
                  break;
                }
                ++v11;
                ++v12;
                v13 += 2;
              }
              v4 = a2;
              v7 = v19;
            }
          }
        }
        if ( v8 != phNewUSKey )
          SHRegCloseUSKey(phNewUSKey);
      }
      ++v7;
      pcchName = 64;
      v19 = v7;
    }
    while ( !SHRegEnumUSKeyW(v4, v7, pwzName, &pcchName, SHREGENUM_HKLM) );
    v5 = a3;
  }
  SendMessageW(this[4], 0x1113u, 0LL, (LPARAM)v5);
}
