/*
 * XREFs of ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1805BBF24
 * Callers:
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x1805BBFA4 (-AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805BBFD4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1805BC298 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall AppendToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const void *a4,
        unsigned int Size)
{
  __int64 v5; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v5 = *a2;
  v7 = v5 + 88;
  if ( (unsigned int)v5 >= 0xFFFFFFA8 || v7 + Size < v7 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( v7 + Size <= 0x1000 )
    {
      memcpy_0((char *)a1 + v5 + 88, a4, Size);
      *a2 = v5 + Size;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v8;
}
