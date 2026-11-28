/*
 * XREFs of ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000F250
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ @ 0x1800241E0 (-ServiceMainBegin@CServiceModule@@UEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x1800274D0 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18001608C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 */

__int64 __fastcall StringSd::SetOwner(StringSd *this, const unsigned __int16 *a2)
{
  int v3; // ecx
  unsigned int v4; // eax
  unsigned __int64 v5; // rcx
  unsigned int v6; // eax
  void *v7; // rax
  void *v8; // rbp
  _DWORD *v9; // r8
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // ecx
  void *v15; // rax
  void *v16; // rdi
  __int64 v17; // rdx

  v3 = *((_DWORD *)this + 2);
  if ( (unsigned int)(0x7FFFFFFF - v3) < 3 )
    return 2147500037LL;
  v4 = *((_DWORD *)this + 3);
  if ( v4 > 0x3FFFFFFF )
    return 2147500037LL;
  v5 = (unsigned int)(v3 + 3);
  if ( (unsigned int)v5 > v4 )
  {
    v6 = 2 * v4;
    if ( (unsigned int)v5 <= v6 )
      v5 = v6;
    *((_DWORD *)this + 3) = v5;
    v7 = operator new(saturated_mul(v5, 2uLL));
    v8 = v7;
    if ( *(_QWORD *)this )
      memcpy_0(v7, *(const void **)this, 2LL * *((unsigned int *)this + 2));
    operator delete(*(void **)this);
    *(_QWORD *)this = v8;
  }
  v9 = (_DWORD *)((char *)this + 8);
  v10 = *(_QWORD *)this + 2LL * *((unsigned int *)this + 2);
  *(_DWORD *)v10 = *(_DWORD *)L"O:";
  *(_WORD *)(v10 + 4) = aO[2];
  v11 = *((_DWORD *)this + 2) + 2;
  *((_DWORD *)this + 2) = v11;
  if ( (unsigned int)(0x7FFFFFFF - v11) < 3 )
    return 2147500037LL;
  v12 = *((_DWORD *)this + 3);
  if ( v12 > 0x3FFFFFFF )
    return 2147500037LL;
  v13 = v11 + 3;
  if ( v13 > v12 )
  {
    v14 = 2 * v12;
    if ( v13 <= v14 )
      v13 = v14;
    *((_DWORD *)this + 3) = v13;
    v15 = operator new(saturated_mul(v13, 2uLL));
    v16 = v15;
    if ( *(_QWORD *)this )
      memcpy_0(v15, *(const void **)this, 2LL * *((unsigned int *)this + 2));
    operator delete(*(void **)this);
    v9 = (_DWORD *)((char *)this + 8);
    *(_QWORD *)this = v16;
  }
  v17 = *(_QWORD *)this + 2LL * (unsigned int)*v9;
  *(_DWORD *)v17 = *(_DWORD *)L"SY";
  *(_WORD *)(v17 + 4) = aSy[2];
  *v9 += 2;
  return 0LL;
}
