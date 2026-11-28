/*
 * XREFs of ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x1805A6484
 * Callers:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805A64B4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1805A6778 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x1805A6404 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 */

__int64 __fastcall AppendWideStrToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax

  v4 = -1LL;
  do
    ++v4;
  while ( a4[v4] );
  return AppendToDavSendBuffer(a1, a2, a3, a4, 2 * (int)v4 + 2);
}
