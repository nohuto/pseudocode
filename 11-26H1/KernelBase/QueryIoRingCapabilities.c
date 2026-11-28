/*
 * XREFs of QueryIoRingCapabilities @ 0x18013CC40
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x180026090 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x180073360 (InitOnceComplete.c)
 *     _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x18013C4AC (_anonymous_namespace_--InitOnceCapabilities--Initializer.c)
 */

__int64 __fastcall QueryIoRingCapabilities(int *a1)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // ecx
  int v5; // edx
  int v6; // eax
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 2147942487LL;
  fPending = 0;
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, 0LL);
  if ( fPending )
  {
    anonymous_namespace_::InitOnceCapabilities::Initializer(&dword_1803AFBE8);
    InitOnceComplete(&InitOnce, 0, 0LL);
  }
  v3 = dword_1803AFBE8;
  v4 = dword_1803AFBF8;
  v5 = dword_1803AFBF0;
  if ( (unsigned int)dword_1803AFBE8 > 0x190 )
    v3 = 0;
  v6 = dword_1803AFBF4;
  *a1 = v3;
  a1[1] = v6;
  result = 0LL;
  a1[2] = v4;
  a1[3] = v5;
  return result;
}
