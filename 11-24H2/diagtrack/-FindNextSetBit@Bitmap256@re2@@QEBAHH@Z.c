/*
 * XREFs of ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1801C20B0
 * Callers:
 *     _lambda_429bd2facc0aa90835bd74a70b60eb6b_::operator() @ 0x1801A4890 (_lambda_429bd2facc0aa90835bd74a70b60eb6b_--operator().c)
 *     ?ComputeByteMap@Prog@re2@@QEAAXXZ @ 0x1801A4DB0 (-ComputeByteMap@Prog@re2@@QEAAXXZ.c)
 *     ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1801A5720 (-ComputeHints@Prog@re2@@QEAAXPEAV-$vector@VInst@Prog@re2@@V-$allocator@VInst@Prog@re2@@@std@@@st.c)
 *     ?Merge@ByteMapBuilder@re2@@QEAAXXZ @ 0x1801A77F0 (-Merge@ByteMapBuilder@re2@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::Bitmap256::FindNextSetBit(re2::Bitmap256 *this, int a2)
{
  int v4; // edx
  int v5; // r8d
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax

  v4 = (a2 >> 31) & 0x3F;
  v5 = (v4 + a2) >> 6;
  v6 = (-1LL << (((v4 + a2) & 0x3Fu) - v4)) & *((_QWORD *)this + v5);
  if ( v6 )
  {
    _BitScanForward64(&v7, v6);
    return (unsigned int)((v5 << 6) + v7);
  }
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      if ( v5 != 2 )
        return 0xFFFFFFFFLL;
      goto LABEL_11;
    }
  }
  else
  {
    v9 = *((_QWORD *)this + 1);
    if ( v9 )
    {
      _BitScanForward64(&v9, v9);
      return (unsigned int)(v9 + 64);
    }
  }
  v10 = *((_QWORD *)this + 2);
  if ( v10 )
  {
    _BitScanForward64(&v10, v10);
    return (unsigned int)(v10 + 128);
  }
LABEL_11:
  v11 = *((_QWORD *)this + 3);
  if ( !v11 )
    return 0xFFFFFFFFLL;
  _BitScanForward64(&v11, v11);
  return (unsigned int)(v11 + 192);
}
