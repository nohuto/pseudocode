/*
 * XREFs of ?vSrcOpaqCopyS8D32Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callers:
 *     ?vSrcOpaqCopyS8D32@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callees:
 *     ?vClearTypeLookupTableLoop@@YAXKPEAVSURFACE@@PEAUBLENDINFO@@KK@Z
 *     ?vGetBlendInfo@@YAXKPEAVSURFACE@@KPEAUBLENDINFO@@@Z
 *     memset_0
 */

void __fastcall vSrcOpaqCopyS8D32Unsafe(
        const unsigned __int8 *a1,
        int a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned int a9,
        unsigned int a10,
        struct SURFACE *a11)
{
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 SessionState; // rax
  __int64 v16; // rbx
  const unsigned __int8 *v17; // rdx
  unsigned __int8 *v18; // r10
  const unsigned __int8 *v20; // r8
  unsigned __int8 *i; // rax
  _BYTE v22[120]; // [rsp+50h] [rbp-78h] BYREF
  const unsigned __int8 *v24; // [rsp+D0h] [rbp+8h]
  unsigned int v26; // [rsp+F8h] [rbp+30h]

  v12 = a2;
  v26 = a6 - a5;
  memset_0(v22, 0, 0x40uLL);
  SessionState = W32GetSessionState(v14, v13);
  v16 = *(_QWORD *)(SessionState + 96) + 4872LL;
  if ( *(_QWORD *)a11 != *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 5336LL)
    || a10 != *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 5348LL)
    || a9 != *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 5344LL)
    || *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 13456LL) != *(_DWORD *)(*(_QWORD *)(SessionState + 96) + 5356LL) )
  {
    vGetBlendInfo(4, a11, a9, (struct BLENDINFO *)v22);
    vClearTypeLookupTableLoop(4LL, a11, (struct BLENDINFO *)v22, a9, a10);
  }
  v17 = &a1[v12];
  v24 = &a1[v12];
  v18 = &a4[4 * a5];
  while ( a8 )
  {
    v20 = v17;
    for ( i = v18; i < &v18[4 * v26]; i += 4 )
    {
      *(_DWORD *)i = *(_DWORD *)(v16 + 4LL * *v20++);
    }
    --a8;
    v17 = &v24[a3];
    v24 = v17;
    v18 += a7;
  }
}
