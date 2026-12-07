/*
 * XREFs of ExpSecurePoolCreate
 * Callers:
 *     ExCreatePool
 * Callees:
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 */

__int64 __fastcall ExpSecurePoolCreate(int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int128 v3; // xmm6
  _OWORD *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 == 2 && a2 )
  {
    v6 = 0LL;
    *(_WORD *)((char *)&v6 + 1) = 1;
    LOBYTE(v6) = 3;
    v3 = v6;
    v4 = RtlpHpMetadataAlloc(0x10uLL, 0x10uLL, 0, (unsigned __int64 *)&v6);
    if ( v4 )
    {
      *((_QWORD *)v4 + 1) = 0LL;
      v2 = -1073741637;
      *(_DWORD *)v4 = -1347437123;
      *((_DWORD *)v4 + 1) = 2;
      v6 = v3;
      RtlpHpMetadataFree((unsigned __int64)v4, &v6);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
