/*
 * XREFs of ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EF390
 * Callers:
 *     ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EF150 (-Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     ?CalculateImageOverlaySideLength@@YAHH@Z @ 0x1800EF9D8 (-CalculateImageOverlaySideLength@@YAHH@Z.c)
 *     ?SnapIconSize@@YAKK@Z @ 0x1800EFA00 (-SnapIconSize@@YAKK@Z.c)
 *     CreateSingleIconImageList @ 0x1800EFA6C (CreateSingleIconImageList.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CIconOverlayAdorner::Draw(CIconOverlayAdorner *this, HDC a2)
{
  int v4; // ebx
  __int64 v5; // kr00_8
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // edi
  void *v9; // rcx
  int v10; // eax
  __int64 *v11; // rbx
  int v12; // r12d
  HDC DC; // rax
  HDC v14; // r14
  int DeviceCaps; // r15d
  int v16; // ecx
  unsigned int v17; // r15d
  unsigned int v18; // r14d
  void *v19; // rcx
  __int64 v20; // rax
  __int64 v22; // [rsp+30h] [rbp-69h]
  HICON hIcon; // [rsp+38h] [rbp-61h] BYREF
  __int64 v24; // [rsp+40h] [rbp-59h] BYREF
  char v25[8]; // [rsp+48h] [rbp-51h] BYREF
  int v26; // [rsp+50h] [rbp-49h]
  HDC v27; // [rsp+58h] [rbp-41h]
  unsigned int v28; // [rsp+60h] [rbp-39h]
  unsigned int v29; // [rsp+64h] [rbp-35h]
  int v30; // [rsp+78h] [rbp-21h]
  int v31; // [rsp+7Ch] [rbp-1Dh]
  int v32; // [rsp+80h] [rbp-19h]
  void *ppvObj; // [rsp+A0h] [rbp+7h] BYREF
  __int64 *v34; // [rsp+A8h] [rbp+Fh] BYREF

  v4 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( *((_DWORD *)this + 9) - *((_DWORD *)this + 7) > v4 )
    v4 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  v5 = 3 * GetSystemMetrics(11);
  v6 = HIDWORD(v5);
  LODWORD(v6) = v5 % 2;
  if ( v4 < (int)(v5 / 2) )
  {
    v8 = -1;
  }
  else
  {
    v7 = CalculateImageOverlaySideLength(v4);
    v6 = (unsigned int)(v7 >> 31);
    LODWORD(v6) = v7 % 2;
    v8 = v7 / 2;
  }
  v9 = 0LL;
  ppvObj = 0LL;
  if ( v8 == -1 )
    goto LABEL_24;
  v6 = (unsigned int)(*((_DWORD *)this + 10) - *((_DWORD *)this + 8));
  v10 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
  if ( v10 >= (int)v6 )
    v10 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
  if ( (int)v8 > v10 )
    goto LABEL_24;
  if ( SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj) < 0
    || (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(ppvObj, v8, v8) < 0 )
  {
LABEL_23:
    v9 = ppvObj;
LABEL_24:
    if ( v9 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v9 + 16LL))(v9, v6);
    return 0LL;
  }
  hIcon = 0LL;
  v11 = 0LL;
  v34 = 0LL;
  v12 = SnapIconSize(v8);
  DC = GetDC(0LL);
  v14 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    GetDeviceCaps(v14, 90);
    ReleaseDC(0LL, v14);
  }
  else
  {
    DeviceCaps = 96;
  }
  if ( MulDiv(v12, DeviceCaps, 96) != v8
    && (*(int (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)ppvObj + 80LL))(
         ppvObj,
         *((unsigned int *)this + 12),
         0x10000LL,
         &hIcon) >= 0 )
  {
    LODWORD(v22) = v8;
    HIDWORD(v22) = v8;
    CreateSingleIconImageList(hIcon, v22, 33LL, &v34);
    DestroyIcon(hIcon);
    v11 = v34;
  }
  v16 = *((_DWORD *)this + 13);
  if ( !v16 )
  {
    v17 = *((_DWORD *)this + 8);
LABEL_19:
    v18 = *((_DWORD *)this + 9) - v8;
    v24 = 88LL;
    memset_0(v25, 0, 0x50uLL);
    v27 = a2;
    v28 = v18;
    v29 = v17;
    v30 = -16777216;
    v31 = -16777216;
    v32 = 262145;
    if ( v11 )
    {
      v26 = 0;
      v20 = *v11;
      v19 = v11;
    }
    else
    {
      v26 = *((_DWORD *)this + 12);
      v19 = ppvObj;
      v20 = *(_QWORD *)ppvObj;
    }
    (*(void (__fastcall **)(void *, __int64 *))(v20 + 64))(v19, &v24);
    if ( v11 )
      (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
    goto LABEL_23;
  }
  if ( v16 == 1 )
  {
    v17 = *((_DWORD *)this + 10) - v8;
    goto LABEL_19;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64 *))(*v11 + 16))(v11);
  if ( ppvObj )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj + 16LL))(ppvObj);
  return 2147942487LL;
}
