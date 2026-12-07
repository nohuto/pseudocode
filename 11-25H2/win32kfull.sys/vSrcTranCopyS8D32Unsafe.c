/*
 * XREFs of ?vSrcTranCopyS8D32Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callers:
 *     ?vSrcTranCopyS8D32@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callees:
 *     ?vClearTypeLookupTableLoop@@YAXKPEAVSURFACE@@PEAUBLENDINFO@@KK@Z
 *     ?vGetBlendInfo@@YAXKPEAVSURFACE@@KPEAUBLENDINFO@@@Z
 */

void __fastcall vSrcTranCopyS8D32Unsafe(
        const unsigned __int8 *a1,
        __int64 a2,
        int a3,
        unsigned __int8 *a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        struct SURFACE *a11)
{
  __int64 v12; // rcx
  int v13; // r14d
  const unsigned __int8 *v14; // r13
  unsigned int *v15; // r12
  unsigned int v16; // edi
  __int64 v17; // rcx
  int v18; // r15d
  char v19; // si
  __int64 v20; // rcx
  __int64 v21; // rdx
  const unsigned __int8 *v22; // rdi
  int *v23; // rbx
  unsigned int *v24; // rsi
  __int64 v25; // rax
  unsigned int v26; // r14d
  __int64 v27; // r15
  __int64 v28; // r9
  int v29; // edx
  unsigned int v30; // r8d
  int v31; // edx
  unsigned int v32; // r8d
  int v33; // ecx
  __int128 v34; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v35; // [rsp+40h] [rbp-98h]
  __int128 v36; // [rsp+50h] [rbp-88h]
  __int128 v37; // [rsp+60h] [rbp-78h]
  __int64 v38; // [rsp+70h] [rbp-68h]
  unsigned int v39; // [rsp+78h] [rbp-60h]
  int *v40; // [rsp+80h] [rbp-58h]
  const unsigned __int8 *v41; // [rsp+88h] [rbp-50h]
  __int64 v42; // [rsp+90h] [rbp-48h]
  int v44; // [rsp+100h] [rbp+28h]
  int v45; // [rsp+108h] [rbp+30h]

  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v12 = a5;
  v13 = a6 - a5;
  v45 = a6 - a5;
  v14 = &a1[(int)a2];
  v15 = (unsigned int *)&a4[4 * a5];
  v16 = *v15;
  v44 = *v15;
  v39 = *v15;
  v17 = *(_QWORD *)(W32GetSessionState(v12, a2) + 96);
  v38 = v17 + 4872;
  if ( *(_QWORD *)a11 != *(_QWORD *)(v17 + 5336) || v16 != *(_DWORD *)(v17 + 5348) )
  {
    v18 = a9;
LABEL_3:
    v19 = 0;
    goto LABEL_4;
  }
  v18 = a9;
  if ( a9 != *(_DWORD *)(v17 + 5344) || *(_DWORD *)(v17 + 13456) != *(_DWORD *)(v17 + 5356) )
  {
    goto LABEL_3;
  }
  v19 = 1;
LABEL_4:
  vGetBlendInfo(4, a11, v18, (struct BLENDINFO *)&v34);
  if ( !v19 )
  {
    vClearTypeLookupTableLoop(4LL, a11, (struct BLENDINFO *)&v34, v18, v16);
  }
  v20 = v38;
  v42 = v38;
  v21 = a8;
  while ( (_DWORD)v21 )
  {
    v22 = v14;
    v41 = v14;
    v23 = (int *)v15;
    v24 = &v15[v13];
    while ( 1 )
    {
      v40 = v23;
      if ( v23 >= (int *)v24 )
      {
        break;
      }
      v25 = *v22;
      if ( (_BYTE)v25 )
      {
        if ( (_BYTE)v25 == 114 )
        {
          *v23 = v18;
        }
        else
        {
          v26 = *v23;
          v27 = 4 * v25;
          if ( *v23 == v44 )
          {
            *v23 = *(_DWORD *)(v27 + v20);
          }
          else
          {
            v28 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v20, v21) + 96) + 13464LL);
            v29 = *(unsigned __int8 *)((unsigned __int8)((unsigned __int64)((v26 & DWORD2(v35)) << v34) >> SBYTE4(v34))
                                     + (_QWORD)v37);
            v30 = DWORD2(v35) & ((unsigned int)(*(unsigned __int8 *)((unsigned int)(v29
                                                                                  + ((dword_140374EB0[*(unsigned __int8 *)(v28 + v27)]
                                                                                    * (DWORD1(v36) - v29)
                                                                                    + 0x80000) >> 20))
                                                                   + *((_QWORD *)&v37 + 1)) << SBYTE4(v34)) >> v34);
            v31 = *(unsigned __int8 *)((unsigned __int8)((unsigned __int64)((v26 & HIDWORD(v35)) << SBYTE8(v34)) >> SBYTE12(v34))
                                     + (_QWORD)v37);
            v32 = HIDWORD(v35) & ((unsigned int)(*(unsigned __int8 *)((unsigned int)(v31
                                                                                   + ((dword_140374EB0[*(unsigned __int8 *)(v28 + v27 + 1)]
                                                                                     * (DWORD2(v36) - v31)
                                                                                     + 0x80000) >> 20))
                                                                    + *((_QWORD *)&v37 + 1)) << SBYTE12(v34)) >> SBYTE8(v34)) | v30;
            v33 = *(unsigned __int8 *)((unsigned __int8)((unsigned __int64)((v26 & (unsigned int)v36) << v35) >> SBYTE4(v35))
                                     + (_QWORD)v37);
            v21 = (unsigned int)v36 & ((unsigned int)(*(unsigned __int8 *)((unsigned int)(v33
                                                                                        + ((dword_140374EB0[*(unsigned __int8 *)(v28 + v27 + 2)]
                                                                                          * (HIDWORD(v36) - v33)
                                                                                          + 0x80000) >> 20))
                                                                         + *((_QWORD *)&v37 + 1)) << SBYTE4(v35)) >> v35);
            *v23 = v21 | v32;
            v20 = v38;
          }
          v18 = a9;
        }
      }
      ++v23;
      v41 = ++v22;
    }
    v21 = --a8;
    v14 += a3;
    v15 = (unsigned int *)((char *)v15 + a7);
    v13 = v45;
  }
}
