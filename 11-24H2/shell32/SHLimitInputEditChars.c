/*
 * XREFs of SHLimitInputEditChars @ 0x1801A31F0
 * Callers:
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180259E48 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     SHLimitInputEdit @ 0x18030D620 (SHLimitInputEdit.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800156D0 (ShellConstructMessageStringW.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SHLimitInputEditWithFlags @ 0x180228BD0 (SHLimitInputEditWithFlags.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall SHLimitInputEditChars(HWND hWnd, LPCWSTR lpString, const WCHAR *a3)
{
  void *v6; // rbx
  const WCHAR *v7; // rsi
  SIZE_T v8; // rax
  LPVOID v9; // rax
  void *v10; // r15
  _WORD *v11; // rbx
  int v12; // ebp
  const WCHAR *v13; // r14
  HINSTANCE v14; // rcx
  unsigned int v15; // edi
  _DWORD v17[2]; // [rsp+20h] [rbp-78h] BYREF
  int v18; // [rsp+28h] [rbp-70h]
  HINSTANCE v19; // [rsp+30h] [rbp-68h]
  LPCWSTR v20; // [rsp+38h] [rbp-60h]
  __int64 v21; // [rsp+48h] [rbp-50h]

  v6 = 0LL;
  memset_0(v17, 0, 0x48uLL);
  v19 = g_hinst;
  v17[0] = 72;
  v17[1] = 43;
  v18 = 512;
  if ( lpString )
  {
    v20 = lpString;
  }
  else
  {
    v20 = a3;
    v18 = 513;
  }
  v7 = a3;
  if ( !a3 )
    v7 = lpString;
  v8 = saturated_mul(2 * lstrlenW(v7) + 1, 2uLL);
  v9 = operator new(v8);
  v10 = v9;
  if ( !v9 )
    goto LABEL_11;
  v11 = v9;
  v12 = 0;
  if ( lstrlenW(v7) > 0 )
  {
    v13 = v7;
    do
    {
      *v11 = *v13++;
      v11[1] = 32;
      ++v12;
      v11 += 2;
    }
    while ( v12 < lstrlenW(v7) );
  }
  v14 = g_hinst;
  *v11 = 0;
  v6 = (void *)ShellConstructMessageStringW((__int64)v14, 12687LL - (a3 != 0LL), v10);
  CZeroInitNew::operator delete(v10);
  v21 = (__int64)v6;
  if ( !v6 )
LABEL_11:
    v21 = 4109LL;
  v15 = SHLimitInputEditWithFlags(hWnd, (struct tagLIMITINPUT *)v17);
  if ( v6 )
    LocalFree(v6);
  return v15;
}
