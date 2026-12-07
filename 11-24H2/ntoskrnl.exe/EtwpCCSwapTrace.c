/*
 * XREFs of EtwpCCSwapTrace
 * Callers:
 *     EtwpLogContextSwapEvent
 * Callees:
 *     EtwpCCSwapFlush
 *     memmove
 *     memset_0
 */

struct _KPRCB *__fastcall EtwpCCSwapTrace(__int64 a1, __int64 a2, unsigned int a3, struct _KPRCB **a4)
{
  struct _KPRCB *result; // rax
  unsigned int v5; // esi
  int v6; // r10d
  __int64 v9; // r9
  _QWORD *EtwSupport; // r13
  unsigned int *v11; // rbx
  struct _KPRCB *v12; // rdx
  unsigned int *v13; // r12
  __int64 v14; // rdx
  unsigned int v15; // r15d
  unsigned int v16; // r8d
  unsigned int v17; // edi
  struct _KPRCB *v18; // rcx
  unsigned int *v19; // rax
  _DWORD *v20; // r12
  char v21; // r9
  unsigned int v22; // eax
  int v23; // eax
  unsigned int v24; // eax
  int v25; // edx
  char v26; // al
  int v27; // eax
  __int64 Src; // [rsp+20h] [rbp-20h] BYREF
  unsigned int *v29; // [rsp+28h] [rbp-18h]
  void *v30; // [rsp+30h] [rbp-10h]
  __int64 v31; // [rsp+38h] [rbp-8h]

  result = KeGetCurrentPrcb();
  v5 = 0;
  v6 = a3;
  Src = 0LL;
  v9 = a3;
  EtwSupport = result->EtwSupport;
  v31 = a3;
  v11 = (unsigned int *)EtwSupport[a3 + 51];
  if ( v11 )
  {
    v12 = *a4;
    v29 = v11 + 4;
    v13 = v11 + 1;
    v30 = v11 + 6;
    if ( *v11 )
    {
      v14 = (__int64)v12 - *((_QWORD *)v11 + 1);
    }
    else
    {
      *((_QWORD *)v11 + 1) = v12;
      *((_QWORD *)v11 + 2) = v12;
      *v13 = SharedUserData.TickCount.LowPart;
      *v11 = 104;
      memset_0(v11 + 6, 0, 0x40uLL);
      v9 = v31;
      v14 = 0LL;
      v6 = a3;
      v29 = v11 + 4;
      v30 = v11 + 6;
    }
    v15 = *(_DWORD *)(a1 + 1296);
    v16 = 0;
    if ( v15 )
    {
      while ( v16 < 0x10 )
      {
        v24 = v11[v16 + 6];
        if ( v24 == v15 )
        {
          break;
        }
        if ( !v24 )
        {
          v11[v16 + 6] = v15;
          *((_BYTE *)v11 + v16 + 88) = *(_BYTE *)(a1 + 563);
          break;
        }
        ++v16;
      }
    }
    v17 = 8;
    if ( SharedUserData.TickCount.LowPart - *v13 > 0x1F4
      || v16 == 16
      || (unsigned __int64)*v11 + 8 > 0x400
      || v14 > 0x40000000
      || *((_BYTE *)EtwSupport + v9 + 400) )
    {
      EtwpCCSwapFlush(v11, v6);
      v18 = *a4;
      *v13 = SharedUserData.TickCount.LowPart;
      v19 = v29;
      v20 = v30;
      *((_QWORD *)v11 + 1) = v18;
      *v11 = 104;
      *(_QWORD *)v19 = v18;
      memset_0(v20, 0, 0x40uLL);
      v14 = 0LL;
      v16 = 0;
      *((_BYTE *)EtwSupport + v31 + 400) = 0;
      *v20 = v15;
    }
    if ( v15 )
    {
      if ( *(_DWORD *)(a2 + 1296) )
      {
        v5 = SharedUserData.TickCount.LowPart - *(_DWORD *)(a2 + 436);
      }
      v21 = *(_BYTE *)(a1 + 195);
      v22 = v21 - *((char *)v11 + v16 + 88);
      if ( v5 > 1 || v14 >= 0x20000 || v22 > 7 )
      {
        LODWORD(Src) = (4 * v14) | 3;
        v23 = 0x1FFFF;
        if ( v5 < 0x1FFFF )
        {
          v23 = v5;
        }
        HIDWORD(Src) = v16 & 0xF | WORD2(Src) & 0x3F0 | ((v21 & 0x1F | (32 * v23)) << 10);
        if ( *(_BYTE *)(a1 + 388) == 5 )
        {
          HIDWORD(Src) = HIDWORD(Src) & 0xFFFFFC0F | (16 * (*(_BYTE *)(a1 + 643) & 0x3F));
        }
        else
        {
          HIDWORD(Src) = (16 * *(unsigned __int8 *)(a1 + 388) - 321) & 0x3F0 | HIDWORD(Src) & 0xFFFFFC0F;
        }
        goto LABEL_17;
      }
      v25 = v22 & 7 | ((_DWORD)v14 << 9);
      v26 = *(_BYTE *)(a1 + 388);
      LODWORD(Src) = (4 * (v16 & 0xF | (16 * v25))) | 2;
      if ( v26 == 5 )
      {
        LODWORD(Src) = Src & 0xFFFF81FF | ((*(_BYTE *)(a1 + 643) & 0x3F) << 9);
LABEL_30:
        v17 = 4;
        goto LABEL_17;
      }
      v27 = ((*(unsigned __int8 *)(a1 + 388) << 9) - 10241) & 0x7E00 | Src & 0xFFFF81FF;
    }
    else
    {
      if ( v14 < 0x4000 )
      {
        v17 = 2;
        LOWORD(Src) = 4 * v14;
LABEL_17:
        memmove((char *)v11 + *v11, &Src, v17);
        *v11 += v17;
        result = *a4;
        *((_QWORD *)v11 + 1) = *a4;
        return result;
      }
      v27 = (4 * v14) | 1;
    }
    LODWORD(Src) = v27;
    goto LABEL_30;
  }
  return result;
}
