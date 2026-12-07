/*
 * XREFs of ?GetRDPHeaderUserMode@CBatch@DirectComposition@@QEAAPEAUUCE_RDP_HEADER@@XZ
 * Callers:
 *     ?RetrieveBatches@CConnection@DirectComposition@@AEAAJ_KPEAPEBUUCE_RDP_HEADER@@@Z
 *     NtDCompositionGetConnectionBatch
 * Callees:
 *     <none>
 */

struct UCE_RDP_HEADER *__fastcall DirectComposition::CBatch::GetRDPHeaderUserMode(DirectComposition::CBatch *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // [rsp+38h] [rbp-30h]
  __int64 v9; // [rsp+40h] [rbp-28h]
  __int64 v10; // [rsp+48h] [rbp-20h]
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF

  v1 = (_QWORD *)*((_QWORD *)this + 17);
  v2 = 0LL;
  v3 = *((_QWORD *)this + 18);
  v4 = v1[6];
  if ( !v4 )
  {
    v6 = v1[2];
    v7 = v1[3];
    v13 = 0LL;
    v12 = 0LL;
    v11 = 0LL;
    LODWORD(v10) = 2;
    LODWORD(v9) = 0x400000;
    LODWORD(v8) = 2;
    if ( (int)MmMapViewOfSection(
                v7,
                *(_QWORD *)(v6 + 16),
                (__int64)&v11,
                0LL,
                4096LL,
                (__int64)&v13,
                (__int64)&v12,
                v8,
                v9,
                v10) < 0 )
    {
      return (struct UCE_RDP_HEADER *)v2;
    }
    v4 = v11;
    v1[6] = v11;
  }
  return (struct UCE_RDP_HEADER *)(v4 + v3);
}
