/*
 * XREFs of MiUpdateCfgSystemWideBitmap
 * Callers:
 *     MiUpdateImageSystemWideBitmaps
 * Callees:
 *     MiGetImageWowSubsystemIndex
 *     MiUpdateCfgSystemWideBitmapWorker
 */

__int64 __fastcall MiUpdateCfgSystemWideBitmap(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  int v6; // r15d
  unsigned int v7; // edx
  unsigned __int64 v8; // rbp
  int v9; // edi
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-28h]

  v3 = *a1;
  v6 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*a1 + 56) + 76LL) & 0x40) != 0 )
  {
    v7 = dword_140E2DA30;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 24), -1LL, -1LL);
  }
  v8 = 2 * (a2 >> 4);
  v9 = 0;
  v10 = 2
      * ((_InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 24), -1LL, -1LL) + (unsigned __int64)v7) >> 4);
  do
  {
    v11 = qword_140E2D980;
    if ( !v9 && *(__int16 *)(v3 + 12) < 0 )
    {
      v11 = *((_QWORD *)&unk_140E2D918 + 8 * (unsigned __int64)(unsigned int)MiGetImageWowSubsystemIndex(v3));
    }
    result = MiUpdateCfgSystemWideBitmapWorker(v11, a3, v8, v10, v13, v6);
    if ( (int)result < 0 )
    {
      break;
    }
    ++v9;
    if ( !a3 )
    {
      break;
    }
  }
  while ( v9 < 1 );
  return result;
}
