/*
 * XREFs of ?GetDefaultBandWidth@CISFBand@@UEAAJKKPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CISFBand::GetDefaultBandWidth(CISFBand *this, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // edx
  int v12; // eax
  int v13; // ebx
  bool v14; // zf
  int v15; // ecx

  v6 = -2147024809;
  if ( a4 )
  {
    v6 = -2147467259;
    if ( (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 47) + 288LL))((char *)this - 376) )
    {
      if ( (*((_DWORD *)this + 8) & 0x2000) == 0 )
      {
        v7 = (HWND)*((_QWORD *)this - 17);
        v6 = 0;
        if ( v7 )
        {
          v8 = SendMessageW(v7, 0x43Au, 0LL, 0LL);
        }
        else
        {
          v8 = 1048592;
        }
        v9 = HIWORD(v8);
        v10 = *((_DWORD *)this - 2) & 0x4000;
        if ( !v10 )
        {
          LOWORD(v9) = v8;
        }
        v11 = (unsigned __int16)v9;
        if ( !v10 )
        {
          v12 = 88;
          if ( v11 < 0x58 )
          {
            v12 = v11;
          }
          v11 = v12;
        }
        v13 = v11 * (v10 != 0 ? 1 : 4);
        if ( *((_QWORD *)this - 18) )
        {
          v14 = v10 == 0;
          v15 = 20;
          if ( v14 )
          {
            v15 = 2;
          }
          v13 += 2 * (3 * GetSystemMetrics(v15) / 4);
        }
        *a4 = v13;
      }
    }
  }
  return v6;
}
