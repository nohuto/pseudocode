/*
 * XREFs of ?RemoveAt@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHH@Z
 * Callers:
 *     ?Remove@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHAEBK@Z
 * Callees:
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

__int64 __fastcall ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::RemoveAt(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdi
  int v3; // edx
  void *v4; // rax
  void *v5; // rax
  __int64 result; // rax

  v2 = a2;
  if ( a2 < 0 )
  {
    return 0LL;
  }
  v3 = dword_1400E62F0;
  if ( (int)v2 >= dword_1400E62F0 )
  {
    return 0LL;
  }
  if ( (_DWORD)v2 != dword_1400E62F0 - 1 )
  {
    ATL::Checked::memmove_s(
      (ATL::Checked *)((char *)CVpoContext::s_mapVpoContext + 4 * v2),
      (void *)(4LL * (dword_1400E62F0 - (int)v2)),
      (char *)CVpoContext::s_mapVpoContext + 4 * v2 + 4,
      (void *)(4LL * (dword_1400E62F0 - (int)v2 - 1)));
    ATL::Checked::memmove_s(
      (ATL::Checked *)((char *)qword_1400E62E8 + 8 * v2),
      (void *)(8LL * (dword_1400E62F0 - (int)v2)),
      (char *)qword_1400E62E8 + 8 * v2 + 8,
      (void *)(8LL * (dword_1400E62F0 - (int)v2 - 1)));
    v3 = dword_1400E62F0;
  }
  v4 = (void *)_o__recalloc((__int64)CVpoContext::s_mapVpoContext, v3 - 1, 4LL);
  if ( v4 || dword_1400E62F0 == 1 )
  {
    CVpoContext::s_mapVpoContext = v4;
  }
  v5 = (void *)_o__recalloc((__int64)qword_1400E62E8, dword_1400E62F0 - 1, 8LL);
  if ( v5 || dword_1400E62F0 == 1 )
  {
    qword_1400E62E8 = v5;
  }
  result = 1LL;
  --dword_1400E62F0;
  return result;
}
