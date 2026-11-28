/*
 * XREFs of IpGetAllIcmpParameters @ 0x14010B1D0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IpGetAllIcmpParameters(__int64 *a1)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdx
  int v5; // ecx
  void *v6; // rcx

  v1 = *a1;
  v3 = *((_DWORD *)a1 + 8);
  v4 = *(_QWORD *)(v1 + 32);
  if ( v3 && (v5 = v3 - 1) != 0 )
  {
    if ( v5 == 1 )
      return 2147483674LL;
    else
      return 3221225485LL;
  }
  else
  {
    *((_DWORD *)a1 + 12) = 0;
    v6 = (void *)a1[7];
    if ( v6 )
    {
      *((_DWORD *)a1 + 16) = 2064;
      memmove(v6, (const void *)(v4 + 20272), 0x810uLL);
    }
    *((_DWORD *)a1 + 20) = 0;
    return 0LL;
  }
}
