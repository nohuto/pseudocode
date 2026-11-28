/*
 * XREFs of ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180260E80
 * Callers:
 *     <none>
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800F1DD4 (ShellConstructMessageStringW.c)
 *     ?_ClearTLS@CCheckDiskDialog@@AEAAXXZ @ 0x18022FA20 (-_ClearTLS@CCheckDiskDialog@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z @ 0x18025E2F8 (-ConfigureVolumeStateDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@@Z.c)
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ @ 0x180261B9C (-_EnterExclusive@CCheckDiskDialog@@AEAAHXZ.c)
 *     ?_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z @ 0x180262670 (-_LaunchTaskDialog@CCheckDiskDialog@@AEAAJPEBU_TASKDIALOGCONFIG@@PEAH11@Z.c)
 *     ?_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ @ 0x180262C98 (-_SetThisInTLS@CCheckDiskDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::Show(CCheckDiskDialog *this, HWND a2, const unsigned __int16 *a3)
{
  __int64 v5; // rsi
  HRESULT v6; // edi
  const WCHAR *v7; // rcx
  HRESULT v8; // eax
  CCheckDiskDialog *v9; // rcx
  int v10; // eax
  int v11; // eax
  int *uFlags; // [rsp+20h] [rbp-318h]
  int v14; // [rsp+30h] [rbp-308h] BYREF
  int v15[3]; // [rsp+34h] [rbp-304h] BYREF
  SHFILEINFOW psfi; // [rsp+40h] [rbp-2F8h] BYREF

  v5 = 0LL;
  v6 = SHStrDupW(a3, (LPWSTR *)this + 4);
  *((_QWORD *)this + 3) = a2;
  SetProcessDPIAware();
  if ( v6 < 0 )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    if ( (unsigned int)CCheckDiskDialog::_EnterExclusive(this) )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      v7 = (const WCHAR *)*((_QWORD *)this + 4);
      v14 = 0;
      v15[0] = 0;
      if ( SHGetFileInfoW(v7, 0x10u, &psfi, 0x2B8u, 0x210u) )
      {
        v5 = ShellConstructMessageStringW((__int64)g_hinst, 28841LL, psfi.szDisplayName);
        *((_QWORD *)this + 17) = v5;
      }
      v8 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
      *(_QWORD *)((char *)this + 148) = a2;
      v6 = v8;
      *(_QWORD *)((char *)this + 172) = v5;
      CCheckDiskDialog::_SetThisInTLS(this);
      if ( v6 >= 0 )
      {
        do
        {
          v10 = CCheckDiskDialog::_LaunchTaskDialog(
                  v9,
                  (const struct _TASKDIALOGCONFIG *)((char *)this + 144),
                  &v14,
                  v15,
                  uFlags);
          v6 = v10;
          if ( v10 < 0 || v14 == 2 )
          {
            *((_DWORD *)this + 14) = 0;
            if ( v10 < 0 )
              break;
          }
          v11 = CCheckDiskDialog::ConfigureVolumeStateDialog(this, (struct _TASKDIALOGCONFIG *)((char *)this + 144));
          *(_QWORD *)((char *)this + 148) = a2;
          v6 = v11;
          *(_QWORD *)((char *)this + 172) = v5;
          if ( v11 < 0 )
            break;
        }
        while ( v11 != 1 && !*((_DWORD *)this + 22) && v14 != 2 );
      }
      CCheckDiskDialog::_ClearTLS(v9);
    }
    ReleaseMutex(*((HANDLE *)this + 6));
  }
  return (unsigned int)v6;
}
