/*
 * XREFs of ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x18006F7CC
 * Callers:
 *     ?_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z @ 0x18006F57C (-_InsertNewMenuItem@CNewMenu@@AEAAHPEAUHKEY__@@PEAUHMENU__@@IPEBUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HGDIOBJ __fastcall CNewMenu::_GetImage(CNewMenu *this, HKEY a2, const WCHAR *a3)
{
  HGDIOBJ v5; // rsi
  int CachedImageIndexW; // edi
  int ValueW; // eax
  bool v8; // zf
  WCHAR v9; // cx
  int v10; // eax
  unsigned int v11; // r12d
  __int64 v12; // rax
  unsigned int v13; // r13d
  HDC DC; // rax
  HDC v15; // rbx
  HBITMAP v16; // r15
  HDC CompatibleDC; // rax
  HDC v18; // r14
  HGDIOBJ v19; // rax
  void *v20; // rsi
  HRESULT v21; // ebx
  __int64 v22; // rcx
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[8]; // [rsp+58h] [rbp-A8h] BYREF
  int v27; // [rsp+60h] [rbp-A0h]
  HDC v28; // [rsp+68h] [rbp-98h]
  unsigned int v29; // [rsp+78h] [rbp-88h]
  unsigned int v30; // [rsp+7Ch] [rbp-84h]
  int v31; // [rsp+88h] [rbp-78h]
  int v32; // [rsp+8Ch] [rbp-74h]
  int v33; // [rsp+90h] [rbp-70h]
  _DWORD v34[4]; // [rsp+B0h] [rbp-50h] BYREF
  BITMAPINFO pbmi; // [rsp+C0h] [rbp-40h] BYREF
  SHFILEINFOW psfi; // [rsp+F0h] [rbp-10h] BYREF

  v5 = 0LL;
  CachedImageIndexW = -1;
  memset_0(&psfi, 0, sizeof(psfi));
  if ( !a2 )
    goto LABEL_8;
  pcbData[0] = 520;
  ValueW = RegGetValueW(a2, 0LL, L"IconPath", 0x10000006u, 0LL, psfi.szDisplayName, pcbData);
  v8 = ValueW == 0;
  if ( !ValueW )
  {
    v9 = psfi.szDisplayName[0];
LABEL_6:
    v8 = ValueW == 0;
    goto LABEL_7;
  }
  v9 = 0;
  psfi.szDisplayName[0] = 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    goto LABEL_6;
  }
LABEL_7:
  if ( v8 )
  {
    if ( v9 )
    {
      v10 = PathParseIconLocationW(psfi.szDisplayName);
      CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, v10, 0);
      if ( CachedImageIndexW >= 0 )
      {
LABEL_14:
        v11 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 56);
        v12 = Global_WindowsStorage_Untyped_rgshil();
        pbmi.bmiHeader.biSize = 40;
        memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
        v13 = *(_DWORD *)(v12 + 60);
        pbmi.bmiHeader.biHeight = v13;
        pbmi.bmiHeader.biWidth = v11;
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        DC = GetDC(0LL);
        v15 = DC;
        if ( DC )
        {
          v16 = CreateDIBSection(DC, &pbmi, 0, 0LL, 0LL, 0);
          ReleaseDC(0LL, v15);
          if ( v16 )
          {
            CompatibleDC = CreateCompatibleDC(0LL);
            v18 = CompatibleDC;
            if ( !CompatibleDC )
              goto LABEL_29;
            v19 = SelectObject(CompatibleDC, v16);
            v34[0] = 0;
            v34[1] = 0;
            v34[2] = v11;
            v20 = v19;
            v34[3] = v13;
            SHFillRectClr(v18, v34, 0xFFFFFFFFLL);
            *(_QWORD *)pcbData = 0LL;
            v21 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)pcbData);
            if ( v21 >= 0 )
            {
              v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)pcbData + 256LL))(
                      *(_QWORD *)pcbData,
                      v11,
                      v13);
              if ( v21 >= 0 )
              {
                v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)pcbData + 296LL))(
                        *(_QWORD *)pcbData,
                        (unsigned int)CachedImageIndexW,
                        0LL);
                if ( v21 >= 0 )
                {
                  v25 = 88LL;
                  memset_0(v26, 0, 0x50uLL);
                  v28 = v18;
                  v31 = -16777216;
                  v32 = -16777216;
                  v27 = CachedImageIndexW & 0xFFFFFF;
                  v29 = v11;
                  v30 = v13;
                  v33 = 327681;
                  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)pcbData + 64LL))(
                          *(_QWORD *)pcbData,
                          &v25);
                }
              }
            }
            v22 = *(_QWORD *)pcbData;
            *(_QWORD *)pcbData = 0LL;
            if ( v22 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
            v5 = SelectObject(v18, v20);
            if ( v21 >= 0 && !v5 )
              v21 = -2147467259;
            DeleteDC(v18);
            if ( v21 < 0 )
            {
LABEL_29:
              DeleteObject(v16);
              return 0LL;
            }
          }
        }
        return v5;
      }
    }
  }
LABEL_8:
  if ( SHGetFileInfoW(a3 + 1508, 0x80u, &psfi, 0x2B8u, 0x4011u) )
    CachedImageIndexW = psfi.iIcon;
  if ( CachedImageIndexW >= 0 )
    goto LABEL_14;
  return v5;
}
