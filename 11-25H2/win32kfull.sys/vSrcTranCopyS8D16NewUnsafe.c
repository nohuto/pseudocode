/*
 * XREFs of ?vSrcTranCopyS8D16NewUnsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@P6AX011JPEAPEAG@Z1@Z
 * Callers:
 *     ?vSrcTranCopyS8D16New@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@P6AX011JPEAPEAG@Z1@Z
 * Callees:
 *     ?pvFillOpaqTableCT@@YAPEAXKKKPEAVSURFACE@@PEAUBLENDINFO@@H@Z
 *     _guard_dispatch_icall
 *     memset_0
 *     ulBlendPixelCT
 */

void __fastcall vSrcTranCopyS8D16NewUnsafe(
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
        struct SURFACE *a11,
        void (*a12)(const unsigned __int8 *, unsigned __int8 *, unsigned __int8 *, int, unsigned __int16 **),
        unsigned __int8 *a13)
{
  __int64 v14; // rsi
  int v16; // r12d
  const unsigned __int8 *v17; // rbx
  unsigned __int8 *v18; // rsi
  __int64 v20; // rdx
  __int64 v21; // r12
  int v22; // r14d
  unsigned __int8 *v23; // rdi
  const unsigned __int8 *v24; // r15
  __int64 v25; // rcx
  __int16 v26; // ax
  __int64 SessionState; // rax
  unsigned __int16 *v28; // [rsp+30h] [rbp-A8h] BYREF
  int v29; // [rsp+38h] [rbp-A0h]
  _DWORD *v30; // [rsp+40h] [rbp-98h]
  unsigned __int8 *v31; // [rsp+48h] [rbp-90h]
  const unsigned __int8 *v32; // [rsp+50h] [rbp-88h]
  int v33[30]; // [rsp+60h] [rbp-78h] BYREF
  unsigned int v35; // [rsp+100h] [rbp+28h]
  int v36; // [rsp+108h] [rbp+30h]
  unsigned int v37; // [rsp+128h] [rbp+50h]

  v14 = a2;
  v16 = a6 - a5;
  v36 = a6 - a5;
  memset_0(v33, 0, 0x40uLL);
  v17 = &a1[v14];
  v18 = &a4[2 * a5];
  v35 = *(unsigned __int16 *)v18;
  v30 = pvFillOpaqTableCT(2LL, a9, v35, a11, (struct BLENDINFO *)v33, 1);
  while ( a8 )
  {
    v24 = v17;
    v32 = v17;
    v23 = v18;
    v31 = v18;
    v22 = v16;
    v29 = v16;
    v28 = 0LL;
    vCopyAlphaBuffer16bpp(v17, v18, a13, v16, &v28);
    while ( v22 )
    {
      v21 = *v24;
      if ( (_BYTE)v21 )
      {
        v37 = *v28;
        if ( v37 == v35 )
        {
          v25 = *((unsigned __int16 *)v30 + v21);
          *(_WORD *)v23 = v25;
        }
        else
        {
          if ( (_BYTE)v21 == 114 )
          {
            v26 = a9;
          }
          else
          {
            SessionState = W32GetSessionState(v25, v20);
            v26 = ulBlendPixelCT(
                    v33,
                    v37,
                    (unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(SessionState + 96) + 13464LL) + 4 * v21));
          }
          *(_WORD *)v23 = v26;
        }
      }
      v29 = --v22;
      v23 += 2;
      v31 = v23;
      v32 = ++v24;
      ++v28;
    }
    --a8;
    v17 += a3;
    v18 += a7;
    v16 = v36;
  }
}
