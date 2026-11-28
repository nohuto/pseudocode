/*
 * XREFs of ??1CAutoColorImageData@@AEAA@XZ @ 0x180182E50
 * Callers:
 *     ?Release@CAutoColorImageData@@QEAAIXZ @ 0x1801DD118 (-Release@CAutoColorImageData@@QEAAIXZ.c)
 * Callees:
 *     ??_GCPixelBucket@@QEAAPEAXI@Z @ 0x18018313C (--_GCPixelBucket@@QEAAPEAXI@Z.c)
 */

void __fastcall CAutoColorImageData::~CAutoColorImageData(CAutoColorImageData *this)
{
  unsigned int v2; // edx
  __int64 v3; // rbx
  __int64 v4; // rsi
  CPixelBucket *v5; // rcx

  if ( *((_QWORD *)this + 1) )
  {
    v2 = CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets * CAutoColorization::s_uBuckets;
    if ( v2 )
    {
      v3 = 0LL;
      v4 = v2;
      do
      {
        v5 = *(CPixelBucket **)(v3 + *((_QWORD *)this + 1));
        if ( v5 )
          CPixelBucket::`scalar deleting destructor'(v5, v2);
        v3 += 8LL;
        --v4;
      }
      while ( v4 );
    }
    LocalFree(*((HLOCAL *)this + 1));
  }
}
