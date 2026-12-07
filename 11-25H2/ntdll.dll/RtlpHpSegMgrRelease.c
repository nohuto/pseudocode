/*
 * XREFs of RtlpHpSegMgrRelease
 * Callers:
 *     RtlpHpSegMgrAllocate
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpSegSegmentFree
 * Callees:
 *     RtlpHpQueryVA
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpTlLogVAChange
 *     RtlpHpVaMgrCtxFree
 */

void __fastcall RtlpHpSegMgrRelease(__int64 a1, unsigned __int64 a2, int a3)
{
  int v4; // edx
  char v5; // al
  unsigned __int64 v6; // rdx
  unsigned __int64 v8; // rax
  _WORD *v9; // rbx
  unsigned int v10; // esi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v13; // [rsp+78h] [rbp+38h] BYREF
  _WORD *v14; // [rsp+88h] [rbp+48h] BYREF

  v4 = *(_DWORD *)a1;
  v5 = *(_BYTE *)(a1 + 13) & 7;
  v14 = 0LL;
  v6 = (unsigned int)-v4;
  v13 = v6;
  v12 = a2;
  if ( !v5 )
  {
LABEL_2:
    if ( a2 )
    {
      v8 = (a2 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
      v12 = v8;
      v13 = a2 + v6 - v8;
      if ( a2 + v6 != v8 )
      {
        RtlpHpVaMgrCtxFree((__int64)&unk_1801D39A8, &v12, (__int64 *)&v13);
        if ( (RtlpHpHeapFeatures & 8) != 0 )
        {
          RtlpHpTlLogVAChange(0x8000, v13, v12, 0LL);
        }
      }
    }
    return;
  }
  if ( v6 >= 0x200000 )
  {
    goto LABEL_10;
  }
  if ( a3 > 0 )
  {
    RtlpHpSegMgrCommit(a1, a2, 0, (unsigned int)v6 >> 12, -a3, 0x4000, 0);
  }
  v12 = RtlpHpSegMgrVaCtxFree((_RTL_SRWLOCK *)a1, a2, &v13);
  a2 = v12;
  if ( v12 )
  {
LABEL_10:
    RtlpHpQueryVA(a2, v6, &v14, 0LL);
    v9 = v14;
    v10 = 0;
    v6 = v13;
    v11 = (unsigned __int64)&v14[v13 >> 21];
    if ( (unsigned __int64)v14 < v11 )
    {
      do
      {
        if ( (*v9 & 0x7FF) != 0 )
        {
          RtlpHpSegMgrCommit(a1, v12, v10, 512, -(*v9 & 0x7FF), 0x4000, 0);
        }
        ++v9;
        v10 += 512;
      }
      while ( (unsigned __int64)v9 < v11 );
      v6 = v13;
    }
    a2 = v12;
    goto LABEL_2;
  }
}
