/*
 * XREFs of ?_AddAcl@StringSd@@AEAAJPEBG0@Z @ 0x180010230
 * Callers:
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x180016C14 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000FA00 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180016D54 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x180018136 (memcpy_0.c)
 */

__int64 __fastcall StringSd::_AddAcl(StringSd *this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  __int64 v6; // rbx
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  unsigned int v11; // eax
  void *v12; // rax
  void *v13; // rbp

  if ( !a3 )
    return 2147549183LL;
  if ( !a2 || (int)StringBuffer::Append(this, a2) >= 0 && (int)StringBuffer::Append(this, L":") >= 0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    v7 = *((_DWORD *)this + 2);
    v8 = v6 + 1;
    if ( v8 <= 0x7FFFFFFF - v7 )
    {
      v9 = *((_DWORD *)this + 3);
      if ( v9 <= 0x3FFFFFFF )
      {
        v10 = v8 + v7;
        if ( (unsigned int)v10 <= v9 )
        {
LABEL_17:
          memcpy_0((void *)(*(_QWORD *)this + 2LL * *((unsigned int *)this + 2)), a3, 2LL * v8);
          *((_DWORD *)this + 2) += v8 - 1;
          return 0LL;
        }
        v11 = 2 * v9;
        if ( (unsigned int)v10 <= v11 )
          v10 = v11;
        *((_DWORD *)this + 3) = v10;
        v12 = operator new(saturated_mul(v10, 2uLL));
        v13 = v12;
        if ( v12 )
        {
          if ( *(_QWORD *)this )
            memcpy_0(v12, *(const void **)this, 2LL * *((unsigned int *)this + 2));
          operator delete(*(void **)this);
          *(_QWORD *)this = v13;
          goto LABEL_17;
        }
      }
    }
  }
  return 2147500037LL;
}
