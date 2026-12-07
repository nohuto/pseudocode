/*
 * XREFs of RtlHpHeapManagerInitialize
 * Callers:
 *     RtlHpKInitializeHeapManager
 * Callees:
 *     CmSiRWLockInitialize
 *     memset_0
 *     RtlCSparseBitmapInitialize
 */

void __fastcall RtlHpHeapManagerInitialize(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE *a2)
{
  _RTL_RUN_ONCE *v4; // rbx
  __int64 v5; // rax
  _RTL_RUN_ONCE *v6; // rdi
  __int64 v7; // rbx

  memset_0(&a1[11], 0, 0x3888uLL);
  a1->Value = (unsigned __int64)&RtlpHpHeapGlobals;
  memset_0(&a1[1], 0, 0x50uLL);
  RtlCSparseBitmapInitialize((__int64)&a1[2], 0x48u);
  memset_0(&a1[11], 0, 0x3840uLL);
  memset_0(&a1[13], 0, 0x50uLL);
  RtlCSparseBitmapInitialize((__int64)&a1[15], 0x840u);
  v4 = a1 + 282;
  v5 = 255LL;
  do
  {
    v4[-1].Value = 0LL;
    v4[2].Value = 0LL;
    v4[3].Value = 0LL;
    v4[4].Value = 0LL;
    v4->Value = 0LL;
    v4[1].Value = 0LL;
    v4 += 6;
    --v5;
  }
  while ( v5 );
  qword_140F05B90 = 0LL;
  RtlpHpHeapVaCallbacksRegistrar = 0;
  qword_140F05B88 = (__int64)&unk_140F05B98;
  dword_140F05B84 = 2048;
  memset64(&unk_140F05B98, (unsigned __int64)&RtlpHpHeapVaCallbacksRegistrar + 1, 0x40uLL);
  v6 = a1 + 1812;
  a1[1819].Ptr = a2->Ptr;
  v7 = 4LL;
  do
  {
    CmSiRWLockInitialize(v6);
    v6 += 2;
    --v7;
  }
  while ( v7 );
}
