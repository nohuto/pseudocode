/*
 * XREFs of NtGdiDrawStream
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreDrawStream
 *     memmove
 */

__int64 __fastcall NtGdiDrawStream(Gre::Base *a1, size_t Size, char *Src)
{
  size_t v4; // rsi
  unsigned int v6; // edi
  _BYTE *v7; // rbx
  _BYTE v9[256]; // [rsp+30h] [rbp-138h] BYREF

  v4 = (unsigned int)Size;
  v6 = 0;
  v7 = 0LL;
  if ( (unsigned int)Size > 0x100 )
  {
    if ( (unsigned int)Size > 0x2710000 )
    {
      goto LABEL_7;
    }
    v7 = (_BYTE *)AllocFreeTmpBuffer((unsigned int)Size);
    if ( !v7 )
    {
      goto LABEL_7;
    }
  }
  else
  {
    v7 = v9;
  }
  if ( &Src[v4] < Src || (unsigned __int64)&Src[v4] > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v7, Src, v4);
  v6 = GreDrawStream(a1, v4, (int *)v7);
LABEL_7:
  if ( v7 && v7 != v9 )
  {
    FreeTmpBuffer((__int64)v7);
  }
  return v6;
}
