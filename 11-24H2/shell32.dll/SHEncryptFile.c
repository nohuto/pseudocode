/*
 * XREFs of SHEncryptFile
 * Callers:
 *     ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z
 *     ?EncryptionWarningDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     SHELL32_SHEncryptFile
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z
 *     __security_check_cookie
 *     SHIsSystemFileEncryptable
 */

__int64 __fastcall SHEncryptFile(LPCWSTR pszPath, int a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  int CanEncrypt; // r8d
  int v10; // ecx
  int v11; // eax
  DWORD LastError; // ebx
  BOOL v13; // eax
  DWORD FileAttributesW; // r14d
  int i; // r15d
  BOOL v16; // eax
  DWORD v17; // eax
  unsigned int v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+24h] [rbp-2Ch] BYREF
  void *v21; // [rsp+28h] [rbp-28h] BYREF
  int v22; // [rsp+30h] [rbp-20h]
  void *v23; // [rsp+38h] [rbp-18h]

  v4 = 0;
  v21 = (void *)pszPath;
  v23 = 0LL;
  v22 = 0;
  v19 = 0;
  if ( a2 )
  {
    v20 = 0;
    CanEncrypt = CEfsUtil::CanEncrypt(&v21, &v19, &v20);
    if ( CanEncrypt >= 0 && CEfsUtil::SmartcardCredsNeededError(v19) )
    {
      if ( !a3 )
      {
        v11 = CEfsUtil::EnsureEncryptFileWillSucceed((CEfsUtil *)&v21, a4);
LABEL_13:
        CanEncrypt = v11;
        goto LABEL_15;
      }
      if ( v10 > 0 )
      {
        CanEncrypt = (unsigned __int16)v10 | 0x80070000;
      }
      else
      {
        CanEncrypt = v10;
      }
    }
  }
  else
  {
    CanEncrypt = CEfsUtil::IsPinRequired((CEfsUtil *)&v21, (int *)&v19);
    if ( CanEncrypt >= 0 && v19 )
    {
      if ( !a3 )
      {
        v11 = CEfsUtil::SetPinOnFile((CEfsUtil *)&v21, a4);
        goto LABEL_13;
      }
      CanEncrypt = -2146893790;
    }
  }
LABEL_15:
  LastError = 0;
  if ( CanEncrypt >= 0 )
  {
    if ( a2 )
    {
      v13 = EncryptFileW(pszPath);
    }
    else
    {
      v13 = DecryptFileW(pszPath, 0);
    }
    v4 = v13;
    if ( !v13 )
    {
      LastError = GetLastError();
      FileAttributesW = GetFileAttributesW(pszPath);
      if ( FileAttributesW != -1
        && (FileAttributesW & 5) != 0
        && ((FileAttributesW & 4) == 0 || SHIsSystemFileEncryptable(pszPath)) )
      {
        if ( SetFileAttributesW(pszPath, FileAttributesW & 0xFFFFFFFA) )
        {
          for ( i = 0; i < 4; ++i )
          {
            if ( a2 )
            {
              v16 = EncryptFileW(pszPath);
            }
            else
            {
              v16 = DecryptFileW(pszPath, 0);
            }
            v4 = v16;
            v17 = GetLastError();
            LastError = v17;
            if ( v4 )
            {
              break;
            }
            if ( v17 != 32 )
            {
              break;
            }
            Sleep(0x1F4u);
          }
          SetFileAttributesW(pszPath, FileAttributesW);
        }
      }
    }
  }
  else
  {
    LastError = CanEncrypt;
  }
  SetLastError(LastError);
  operator delete(v23, (const struct std::nothrow_t *)1);
  return v4;
}
