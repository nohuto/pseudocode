/*
 * XREFs of NtGdiExtCreateRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?ProbeAndConvertXFORM@@YAHPEAU_XFORML@@0@Z
 *     __security_check_cookie
 *     AllocFreeTmpBuffer
 *     FreeTmpBuffer
 *     GreExtCreateRegion
 *     memmove
 */

unsigned __int64 __fastcall NtGdiExtCreateRegion(struct _XFORML *a1, size_t Size, char *Src)
{
  size_t v4; // r14
  unsigned __int64 Region; // rbx
  struct _RECTL *v7; // rdi
  int v8; // eax
  _XFORML v10; // [rsp+40h] [rbp-48h] BYREF

  v4 = (unsigned int)Size;
  memset(&v10, 0, sizeof(v10));
  Region = 0LL;
  if ( (unsigned int)(Size - 32) <= 0x270FFE0 )
  {
    v7 = (struct _RECTL *)AllocFreeTmpBuffer((unsigned int)Size);
    if ( v7 )
    {
      v8 = 1;
      if ( a1 )
      {
        v8 = ProbeAndConvertXFORM(a1, &v10);
        a1 = &v10;
      }
      if ( v8 )
      {
        if ( &Src[v4] < Src || (unsigned __int64)&Src[v4] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v7, Src, v4);
        Region = 1LL;
      }
      if ( Region )
      {
        Region = GreExtCreateRegion(a1, v4, v7);
      }
      FreeTmpBuffer((__int64)v7);
    }
  }
  return Region;
}
