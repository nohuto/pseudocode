/*
 * XREFs of ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x18000F670
 * Callers:
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x1800153B0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000EE50 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180015BF4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18001608C (--3@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800369CC (memcpy_0.c)
 */

__int64 __fastcall StringSd::_AddAcl(StringSd *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 v6; // rax
  int v8; // ecx
  unsigned int v9; // esi
  unsigned int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // eax
  void *v13; // rax
  void *v14; // rbp

  if ( !a3 )
    return 2147549183LL;
  if ( a2 && ((int)StringBuffer::Append(this, a2) < 0 || (int)StringBuffer::Append(this, L":") < 0) )
    return 2147500037LL;
  v6 = -1LL;
  while ( a3[++v6] != 0 )
    ;
  v8 = *((_DWORD *)this + 2);
  v9 = v6 + 1;
  if ( (int)v6 + 1 > (unsigned int)(0x7FFFFFFF - v8) )
    return 2147500037LL;
  v10 = *((_DWORD *)this + 3);
  if ( v10 > 0x3FFFFFFF )
    return 2147500037LL;
  v11 = v8 + v9;
  if ( v8 + v9 > v10 )
  {
    v12 = 2 * v10;
    if ( v11 <= v12 )
      v11 = v12;
    *((_DWORD *)this + 3) = v11;
    v13 = operator new(saturated_mul(v11, 2uLL));
    v14 = v13;
    if ( *(_QWORD *)this )
      memcpy_0(v13, *(const void **)this, 2LL * *((unsigned int *)this + 2));
    operator delete(*(void **)this);
    *(_QWORD *)this = v14;
  }
  memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a3, 2LL * v9);
  *((_DWORD *)this + 2) += v9 - 1;
  return 0LL;
}
