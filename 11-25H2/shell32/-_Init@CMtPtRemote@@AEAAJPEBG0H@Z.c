/*
 * XREFs of ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1805CCCDC
 * Callers:
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805CC7A0 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z @ 0x1805CCE34 (-_InitWithoutShareName@CMtPtRemote@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18001CE5C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsLowMICProcess@@YAHXZ @ 0x1800B30A8 (-IsLowMICProcess@@YAHXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801A061C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z @ 0x1801BD21C (-RSInitRoot@CRegSupport@@QEAAXPEAUHKEY__@@PEBG1KKK@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805C98C0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1805C9910 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805CCB2C (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1805CCF00 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 */

__int64 __fastcall CMtPtRemote::_Init(CMtPtRemote *this, char *a2, PCWSTR pszSrch, int a4)
{
  int v7; // edi
  struct CShare *ShareFromID; // rax
  unsigned int v9; // r11d
  BOOL v10; // eax
  BOOL v11; // ecx
  unsigned int v13; // [rsp+28h] [rbp-20h]
  unsigned int v14; // [rsp+30h] [rbp-18h]

  v7 = -2147024882;
  ShareFromID = CMtPtRemote::_GetOrCreateShareFromID(pszSrch);
  *((_QWORD *)this + 72) = ShareFromID;
  if ( ShareFromID )
  {
    if ( a4 )
      *((_DWORD *)this + 146) = 1201;
    v7 = StringCchCopyW((char *)this + 52, 260LL, a2);
    if ( v7 >= 0 )
    {
      PathCchAddBackslash((PWSTR)this + 26, v9);
      v10 = IsLowMICProcess();
      CRegSupport::RSInitRoot(
        this,
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        *(const unsigned __int16 **)(*((_QWORD *)this + 72) + 168LL),
        v10 ? 131097 : 131103,
        v13,
        v14);
      if ( (unsigned int)CRegSupport::RSValueExist(this, 0LL, L"_CommentFromDesktopINI") )
      {
        v11 = (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
           && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell");
        *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v11;
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)this + 12, 1u);
        if ( !SHCreateThread(CMtPtRemote::_ReadDesktopIniThreadProc, this, 8u, 0LL) )
        {
          CMountPoint::Release(this);
          CMtPtRemote::_ReadDesktopIni(this);
        }
      }
    }
  }
  return (unsigned int)v7;
}
