/*
 * XREFs of ?ULongLongToUInt@@YAJ_KPEAI@Z @ 0x180106CB4
 * Callers:
 *     BuildIoRingRegisterFileHandles @ 0x18013C6E0 (BuildIoRingRegisterFileHandles.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongToUInt(unsigned __int64 a1, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = a1;
  if ( a1 > 0xFFFFFFFF )
    v2 = -1;
  *a2 = v2;
  return a1 > 0xFFFFFFFF ? 0x80070216 : 0;
}
