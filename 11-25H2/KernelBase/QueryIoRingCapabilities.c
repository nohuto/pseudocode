/*
 * XREFs of QueryIoRingCapabilities @ 0x1801335A0
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     InitOnceComplete @ 0x1800AF7A0 (InitOnceComplete.c)
 *     _anonymous_namespace_::InitOnceCapabilities::Initializer @ 0x180132C0C (_anonymous_namespace_--InitOnceCapabilities--Initializer.c)
 */

__int64 __fastcall QueryIoRingCapabilities(int *a1)
{
  __int64 result; // rax
  int v3; // r8d
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 2147942487LL;
  fPending = 0;
  InitOnceBeginInitialize(&InitOnce, 0, &fPending, 0LL);
  if ( fPending )
  {
    anonymous_namespace_::InitOnceCapabilities::Initializer(&dword_1803AEC68);
    InitOnceComplete(&InitOnce, 0, 0LL);
  }
  v3 = dword_1803AEC68;
  v4 = dword_1803AEC74;
  v5 = dword_1803AEC78;
  if ( (unsigned int)dword_1803AEC68 > 0x190 )
    v3 = 0;
  v6 = dword_1803AEC70;
  *a1 = v3;
  a1[1] = v4;
  result = 0LL;
  a1[2] = v5;
  a1[3] = v6;
  return result;
}
