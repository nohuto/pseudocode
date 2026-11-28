/*
 * XREFs of ?GetDelay@CImageData@@UEAAJPEAK@Z @ 0x18042F620
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180199368 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetDelay(CImageData *this, unsigned int *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int *v4; // r9
  unsigned int v5; // r10d
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // eax

  result = CImageData::_EnsureImage(this);
  v5 = *(_DWORD *)(v3 + 164);
  if ( (int)result >= 0 )
  {
    v6 = *(_QWORD *)(v3 + 168);
    result = 2147500037LL;
    if ( v6 )
    {
      v7 = *(unsigned int *)(v3 + 160);
      v8 = 0LL;
      if ( *(_DWORD *)(v6 + 4) == 4 * v7 )
        v8 = v5;
      v9 = 10 * *(_DWORD *)(*(_QWORD *)(v6 + 16) + 4 * v8);
      *v4 = v9;
      if ( v9 < 0x64 )
        *v4 = 100;
      return 0LL;
    }
  }
  return result;
}
