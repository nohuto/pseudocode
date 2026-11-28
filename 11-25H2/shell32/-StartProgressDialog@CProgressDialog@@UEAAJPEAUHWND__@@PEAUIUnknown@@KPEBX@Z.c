/*
 * XREFs of ?StartProgressDialog@CProgressDialog@@UEAAJPEAUHWND__@@PEAUIUnknown@@KPEBX@Z @ 0x180385FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CF120 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?Initialize@CProgressDialog@@UEAAJKPEBG0@Z @ 0x180385470 (-Initialize@CProgressDialog@@UEAAJKPEBG0@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x180386328 (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 */

__int64 __fastcall CProgressDialog::StartProgressDialog(CProgressDialog *this, HWND a2, struct IUnknown *a3, char a4)
{
  int v4; // eax
  int v8; // ebx
  int v10[6]; // [rsp+30h] [rbp-18h] BYREF

  v4 = dword_180763858;
  v8 = -2147418113;
  if ( !dword_180763858 )
  {
    v10[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
      L"DisableProgress",
      0,
      v10);
    v4 = 2 - (v10[0] != 0);
    dword_180763858 = v4;
  }
  if ( v4 == 1 )
  {
    return 0;
  }
  else if ( !*((_DWORD *)this + 42) )
  {
    v8 = 0;
    if ( !*((_DWORD *)this + 44) )
    {
      v8 = CProgressDialog::Initialize((CProgressDialog *)((char *)this + 24), a4 & 9, 0LL, 0LL);
      if ( v8 >= 0 )
      {
        *((_QWORD *)this + 11) = a2;
        *((_DWORD *)this + 33) = a4 & 4;
        return (unsigned int)CProgressDialog::_BeginAction((CProgressDialog *)((char *)this - 8), a4 & 0x7F);
      }
    }
  }
  return (unsigned int)v8;
}
