/*
 * XREFs of ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1801A77F0
 * Callers:
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1801A4DB0 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     ?Recolor@ByteMapBuilder@re2@@AEAAHH@Z @ 0x1801A8010 (-Recolor@ByteMapBuilder@re2@@AEAAHH@Z.c)
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1801C20B0 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 */

void __fastcall re2::ByteMapBuilder::Merge(re2::ByteMapBuilder *this)
{
  int *i; // rbx
  __int64 v3; // rdi
  __int64 v4; // r14
  int v5; // eax
  unsigned int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v12; // rdx
  int NextSetBit; // ebp
  __int64 v14; // rax
  __int64 v15; // rax

  for ( i = (int *)*((_QWORD *)this + 136); i != *((int **)this + 137); i += 2 )
  {
    v3 = *i;
    v4 = i[1];
    v5 = v3 - 1;
    if ( (int)v3 - 1 >= 0 )
    {
      v6 = v5 & 0x3F;
      v7 = v5 >> 6;
      v8 = *((_QWORD *)this + v7);
      if ( !_bittest64(&v8, v6) )
      {
        *((_QWORD *)this + v7) = v8 | (1LL << v6);
        *((_DWORD *)this + v3 + 7) = *((_DWORD *)this + (int)re2::Bitmap256::FindNextSetBit(this, v3) + 8);
      }
    }
    v9 = v4;
    v10 = v4 & 0x3F;
    if ( (int)v4 < 0 )
    {
      v9 = v4 + 63;
      v10 -= 64;
    }
    v11 = v9 >> 6;
    v12 = *((_QWORD *)this + v11);
    if ( !_bittest64(&v12, v10) )
    {
      *((_QWORD *)this + v11) = v12 | (1LL << v10);
      *((_DWORD *)this + v4 + 8) = *((_DWORD *)this + (int)re2::Bitmap256::FindNextSetBit(this, (int)v4 + 1) + 8);
    }
    if ( (int)v3 < 256 )
    {
      do
      {
        NextSetBit = re2::Bitmap256::FindNextSetBit(this, v3);
        *((_DWORD *)this + NextSetBit + 8) = re2::ByteMapBuilder::Recolor(this, *((_DWORD *)this + NextSetBit + 8));
        if ( NextSetBit == (_DWORD)v4 )
          break;
        LODWORD(v3) = NextSetBit + 1;
      }
      while ( NextSetBit + 1 < 256 );
    }
  }
  v14 = *((_QWORD *)this + 133);
  if ( v14 != *((_QWORD *)this + 134) )
    *((_QWORD *)this + 134) = v14;
  v15 = *((_QWORD *)this + 136);
  if ( v15 != *((_QWORD *)this + 137) )
    *((_QWORD *)this + 137) = v15;
}
