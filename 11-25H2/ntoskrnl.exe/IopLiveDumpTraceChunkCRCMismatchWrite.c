/*
 * XREFs of IopLiveDumpTraceChunkCRCMismatchWrite
 * Callers:
 *     IopLiveDumpWriteDumpFile
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpTraceEventGeneric
 */

char __fastcall IopLiveDumpTraceChunkCRCMismatchWrite(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v7[6]; // [rsp+20h] [rbp-29h] BYREF
  const wchar_t *v8[6]; // [rsp+50h] [rbp+7h] BYREF

  v7[0] = a1;
  v8[0] = L"ChunkIndex";
  v7[1] = a2;
  v8[1] = L"ChunkCRC";
  v7[3] = a4;
  v8[2] = L"WriteComplete";
  v8[3] = L"WriteBufferCRC";
  v8[4] = L"WriteLength";
  v8[5] = L"ByteOffset";
  v7[2] = a3;
  v7[4] = a5;
  v7[5] = a6;
  return IopLiveDumpTraceEventGeneric(L"ChunkCRCMismatchWrite", 6u, v8, v7);
}
