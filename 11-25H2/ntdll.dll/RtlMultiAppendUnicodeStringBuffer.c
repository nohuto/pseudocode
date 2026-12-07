/*
 * XREFs of RtlMultiAppendUnicodeStringBuffer
 * Callers:
 *     RtlAppendPathElement
 * Callees:
 *     memmove
 *     RtlpEnsureBufferSize
 */

NTSTATUS RtlMultiAppendUnicodeStringBuffer(
        PRTL_UNICODE_STRING_BUFFER Buffer,
        ULONG BufferCount,
        PCUNICODE_STRING Source)
{
  unsigned __int64 Length; // rdi
  int v4; // r9d
  unsigned __int64 v5; // rbx
  SIZE_T v9; // rbx
  RTL_BUFFER *p_ByteBuffer; // r14
  wchar_t *v11; // rax
  int v12; // r14d
  __int64 v13; // rax
  NTSTATUS result; // eax

  Length = Buffer->String.Length;
  v4 = 0;
  v5 = Length;
  while ( v4 != BufferCount )
  {
    v5 += Source[v4].Length;
    if ( v5 > 0xFFFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    ++v4;
  }
  v9 = v5 + 2;
  if ( v9 > 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  p_ByteBuffer = &Buffer->ByteBuffer;
  if ( Buffer != (PRTL_UNICODE_STRING_BUFFER)-16LL && v9 <= Buffer->ByteBuffer.Size
    || (result = RtlpEnsureBufferSize(0, (__int64)&Buffer->ByteBuffer, v9), result >= 0) )
  {
    v11 = (wchar_t *)p_ByteBuffer->Buffer;
    v12 = 0;
    Buffer->String.MaximumLength = v9;
    Buffer->String.Length = v9 - 2;
    Buffer->String.Buffer = v11;
    if ( BufferCount )
    {
      do
      {
        memmove(&Buffer->String.Buffer[Length >> 1], Source[v12].Buffer, Source[v12].Length);
        v13 = Source[v12++].Length;
        Length += v13;
      }
      while ( v12 != BufferCount );
    }
    Buffer->String.Buffer[Length >> 1] = 0;
    return 0;
  }
  return result;
}
