/*
 * XREFs of ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800EE1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SnapIconSize96@@YAKK@Z @ 0x1800EE7B8 (-SnapIconSize96@@YAKK@Z.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z @ 0x1800EE8A4 (-_EnsureWorkArea@CSprocketsAdorner@@IEAAJHPEAUHDC__@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSprocketsAdorner::Draw(CSprocketsAdorner *this, HDC a2)
{
  unsigned int v2; // r15d
  HGDIOBJ v5; // rax
  void *v6; // r13
  __int64 v7; // rcx
  _DWORD *v8; // r9
  int v9; // edi
  int v10; // ebx
  int v11; // r8d
  int v12; // ebx
  int v13; // eax
  int v14; // r10d
  int v15; // eax
  int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // edi
  void *v19; // rax
  HGDIOBJ v21; // rbx
  __int64 v22; // [rsp+68h] [rbp-40h] BYREF
  int v23; // [rsp+70h] [rbp-38h]
  int v24; // [rsp+74h] [rbp-34h]

  v2 = 0;
  if ( *((_DWORD *)this + 66) )
  {
    return (*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this + 20) + 32LL))((char *)this + 160);
  }
  else if ( CSprocketsAdorner::_EnsureWorkArea(this, *((_DWORD *)this + 9) - *((_DWORD *)this + 7), a2) >= 0 )
  {
    v5 = SelectObject(*((HDC *)this + 19), *((HGDIOBJ *)this + 16));
    v23 = *((_DWORD *)this + 9) - *((_DWORD *)this + 7);
    v6 = v5;
    v24 = *((_DWORD *)this + 10) - *((_DWORD *)this + 8);
    v7 = *((_QWORD *)this + 19);
    v22 = 0LL;
    SHFillRectClr(v7, &v22, 0xFFFFFFFFLL);
    v8 = (_DWORD *)*((_QWORD *)this + 15);
    v9 = *((_DWORD *)this + 27);
    v10 = *((_DWORD *)this + 5);
    v11 = v10 - *((_DWORD *)this + 3);
    v12 = v10 - v9 * (*v8 + v8[2]) / *((_DWORD *)this + 26) - *((_DWORD *)this + 3);
    v13 = 0;
    if ( *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - v8[5] * v9 / *((_DWORD *)this + 26) >= 0 )
      v13 = *((_DWORD *)this + 6) - *((_DWORD *)this + 4) - v8[5] * v9 / *((_DWORD *)this + 26);
    v14 = v13 / 2;
    v15 = 0;
    v16 = v11 - v12;
    if ( v16 >= 0 )
      v15 = v16;
    BitBlt(
      *((HDC *)this + 19),
      v9 * *v8 / *((_DWORD *)this + 26),
      v8[1] * v9 / *((_DWORD *)this + 26),
      v12,
      v8[5] * v9 / *((_DWORD *)this + 26),
      a2,
      *((_DWORD *)this + 3) + v15 / 2,
      *((_DWORD *)this + 4) + v14,
      0xCC0020u);
    v17 = SnapIconSize96(*((_DWORD *)this + 9) - *((_DWORD *)this + 7));
    v18 = 256;
    if ( v17 < 0x100 )
      v18 = v17;
    v19 = (void *)(*(__int64 (__fastcall **)(CSprocketsAdorner *, _QWORD))(*(_QWORD *)this + 48LL))(this, v18);
    if ( v19 )
    {
      v21 = SelectObject(*((HDC *)this + 18), v19);
      GdiAlphaBlend(
        *((HDC *)this + 19),
        0,
        0,
        *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
        *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
        *((HDC *)this + 18),
        0,
        0,
        v18,
        *(_DWORD *)(*((_QWORD *)this + 15) + 16LL),
        (BLENDFUNCTION)33488896);
      SelectObject(*((HDC *)this + 18), v21);
    }
    BitBlt(
      a2,
      *((_DWORD *)this + 7),
      *((_DWORD *)this + 8),
      *((_DWORD *)this + 9) - *((_DWORD *)this + 7),
      *((_DWORD *)this + 10) - *((_DWORD *)this + 8),
      *((HDC *)this + 19),
      0,
      0,
      0xCC0020u);
    SelectObject(*((HDC *)this + 19), v6);
  }
  return v2;
}
