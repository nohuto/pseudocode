/*
 * XREFs of HvlpSlowFlushPasidAddressList
 * Callers:
 *     HvlFlushPasid
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpCopyFlushVaList
 *     HvlpFlushPasidAddressSpace
 *     HvlpReleaseHypercallPage
 *     memmove
 */

__int64 __fastcall HvlpSlowFlushPasidAddressList(unsigned int a1, unsigned int a2, unsigned int a3, void *a4, char a5)
{
  __int64 v5; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v12; // [rsp+20h] [rbp-38h]
  __int128 v13; // [rsp+28h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v5 = a3;
  v13 = 0LL;
  v14 = 0LL;
  LODWORD(v15) = 0;
  v9 = HvlpAcquireHypercallPage((__int64)&v13, 5, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    return HvlpFlushPasidAddressSpace(a1, a2);
  }
  v9[1] = 0LL;
  *((_DWORD *)v9 + 1) = a1;
  *(_DWORD *)v9 = a2;
  if ( a5 )
  {
    memmove(v9 + 2, a4, 8 * v5);
    *((_DWORD *)v10 + 2) |= 1u;
  }
  else
  {
    HvlpCopyFlushVaList(v5, (__int64 *)a4, 0, (__int64)(v9 + 2));
  }
  LODWORD(v12) = 161;
  HIDWORD(v12) = v5 & 0xFFF;
  HvcallInitiateHypercall(v12, v15, 0LL);
  return HvlpReleaseHypercallPage((unsigned int *)&v13);
}
