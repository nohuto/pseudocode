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

unsigned __int64 __fastcall NtGdiExtCreateRegion(struct _XFORML *a1, __int64 Size, char *Src, __int64 a4)
{
  size_t v5; // r14
  unsigned __int64 Region; // rbx
  __int64 v8; // rdx
  struct _RECTL *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  _XFORML v14; // [rsp+40h] [rbp-48h] BYREF

  v5 = (unsigned int)Size;
  memset(&v14, 0, sizeof(v14));
  Region = 0LL;
  if ( (unsigned int)(Size - 32) <= 0x270FFE0 )
  {
    v9 = (struct _RECTL *)AllocFreeTmpBuffer((unsigned int)Size, Size, (__int64)Src, a4);
    if ( v9 )
    {
      v12 = 1;
      if ( a1 )
      {
        v12 = ProbeAndConvertXFORM(a1, &v14);
        a1 = &v14;
      }
      if ( v12 )
      {
        if ( &Src[v5] < Src || (unsigned __int64)&Src[v5] > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v9, Src, v5);
        Region = 1LL;
      }
      if ( Region )
      {
        Region = GreExtCreateRegion(a1, v5, v9, v11);
      }
      FreeTmpBuffer((__int64)v9, v8, v10, v11);
    }
  }
  return Region;
}
