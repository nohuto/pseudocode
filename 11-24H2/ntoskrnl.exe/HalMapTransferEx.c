/*
 * XREFs of HalMapTransferEx
 * Callers:
 *     HalpAllocateAdapterCallbackV3
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDmaCheckMdlAccessibility
 *     HalpDmaControllerProgramChannel
 *     HalpDmaControllerQueryMaxFragments
 *     HalpDmaFlushBuffer
 *     HalpDmaFlushDriverMdl
 *     IoFreeMdl
 *     IoMapTransferInternal
 */

__int64 __fastcall HalMapTransferEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        ULONG *a6,
        char a7,
        _DWORD *a8,
        unsigned int a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // r13
  bool v14; // zf
  __int64 v15; // rsi
  ULONG *v16; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r15
  unsigned int v21; // eax
  unsigned int v22; // r14d
  unsigned __int64 v23; // r12
  ULONG *v24; // r12
  __int64 v25; // rcx
  unsigned int v26; // r12d
  ULONG v27; // r9d
  unsigned int v28; // r8d
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // edx
  __int16 v32; // bx
  __int64 v33; // rcx
  ULONG *v34; // rax
  char v35; // bl
  unsigned int MaxFragments; // eax
  _DWORD *v37; // rax
  ULONG v38; // eax
  PMDL v39; // rsi
  unsigned int v40; // r13d
  __int64 v41; // rdx
  unsigned int v42; // r10d
  __int64 *v43; // r11
  unsigned int v44; // edx
  __int64 v45; // r8
  unsigned int v46; // eax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rcx
  unsigned int v50; // eax
  unsigned int v51; // ebx
  struct _MDL *Next; // rbx
  __int64 v53; // [rsp+30h] [rbp-79h]
  ULONG v54; // [rsp+40h] [rbp-69h]
  unsigned int v55; // [rsp+44h] [rbp-65h] BYREF
  unsigned int v56; // [rsp+48h] [rbp-61h]
  unsigned int v57; // [rsp+4Ch] [rbp-5Dh]
  __int64 v58; // [rsp+50h] [rbp-59h]
  __int64 *v59; // [rsp+58h] [rbp-51h]
  unsigned __int64 v60; // [rsp+60h] [rbp-49h]
  __int64 v61; // [rsp+68h] [rbp-41h]
  PMDL Mdl; // [rsp+70h] [rbp-39h] BYREF
  __int128 v63; // [rsp+78h] [rbp-31h]
  unsigned __int64 v64; // [rsp+88h] [rbp-21h]
  __int64 v65; // [rsp+90h] [rbp-19h]
  __int128 v66; // [rsp+98h] [rbp-11h]
  __int64 v67; // [rsp+A8h] [rbp-1h]
  char v68; // [rsp+F0h] [rbp+47h] BYREF
  __int64 v69; // [rsp+100h] [rbp+57h]

  v69 = a3;
  v11 = 0LL;
  v68 = 0;
  Mdl = 0LL;
  v67 = 0LL;
  v14 = *(_DWORD *)(a1 + 520) == 3;
  v15 = a2;
  LODWORD(v64) = 0;
  v66 = 0LL;
  v59 = 0LL;
  v63 = 0LL;
  if ( v14 && !a3 )
  {
    return 3221225485LL;
  }
  v65 = *(_QWORD *)(a1 + 512);
  v16 = a6;
  *(_BYTE *)(a1 + 524) = 1;
  v57 = 0;
  if ( *v16 )
  {
    if ( KeGetCurrentIrql() != 15 )
    {
      v18 = *(_QWORD *)(a1 + 360);
      if ( v18 )
      {
        if ( (*(_DWORD *)(v18 + 12) & 1) != 0 )
        {
          return 3221225760LL;
        }
      }
    }
    if ( !a2 )
    {
      return 3221225485LL;
    }
    while ( 1 )
    {
      v19 = *(unsigned int *)(v15 + 40);
      if ( a4 < v19 )
      {
        break;
      }
      v15 = *(_QWORD *)v15;
      a4 -= v19;
      if ( !v15 )
      {
        return 3221225485LL;
      }
    }
    v20 = (__int64)a8;
    if ( a8 )
    {
      v21 = a9;
      if ( a9 < 0x28 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 441) )
      {
        return 3221225485LL;
      }
      v21 = *(_DWORD *)(a1 + 628);
      v20 = a1 + 632;
    }
    v22 = 0;
    *(_QWORD *)(v20 + 8) = 0LL;
    v23 = ((unsigned __int64)v21 - 16) / 0x18;
    v60 = v23;
    if ( !*(_BYTE *)(a1 + 441) )
    {
      MaxFragments = HalpDmaControllerQueryMaxFragments(*(_QWORD *)(a1 + 368), a1, (unsigned int)v23);
      if ( MaxFragments < (unsigned int)v23 )
      {
        v23 = MaxFragments;
      }
      v60 = v23;
    }
    v24 = a6;
    HalpDmaCheckMdlAccessibility(a1, (__int64 *)v15, a4, *a6, &v68, &Mdl);
    v14 = *(_DWORD *)(a1 + 520) == 3;
    v61 = 0LL;
    if ( v14 )
    {
      v38 = *(_DWORD *)(a1 + 252);
      if ( *v24 > v38 )
      {
        *v24 = v38;
      }
      v25 = v69;
      v59 = *(__int64 **)(v69 + 24);
      v11 = *v59;
      *(_QWORD *)(v69 + 40) = 0LL;
      *(_QWORD *)(v25 + 32) = 0LL;
    }
    else
    {
      v25 = v69;
    }
    v26 = *v24;
    v27 = 0;
    v54 = 0;
    if ( v25 )
    {
      LODWORD(v63) = 1;
      while ( v26 )
      {
        v28 = v26;
        v29 = a4 + *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44);
        if ( *(_DWORD *)(v15 + 40) - (int)a4 <= v26 )
        {
          v28 = *(_DWORD *)(v15 + 40) - a4;
        }
        v26 -= v28;
        while ( 1 )
        {
          v56 = v28;
          v58 = v29;
          if ( !v28 )
          {
            break;
          }
          if ( v22 >= (unsigned int)v60 )
          {
            goto LABEL_30;
          }
          v55 = v28;
          v30 = IoMapTransferInternal(a1, v15, (_QWORD *)v25, v29, &v55, a7, v68);
          v31 = v55;
          v32 = v30;
          if ( !v55 )
          {
            v27 = v54;
            v25 = v69;
LABEL_30:
            v26 = 0;
            break;
          }
          *((_QWORD *)&v63 + 1) = v30 & 0xFFFFFFFFFFFFF000uLL;
          v14 = *(_DWORD *)(a1 + 520) == 3;
          v64 = (v55 + 4095LL + (v30 & 0xFFF)) & 0xFFFFFFFFFFFFF000uLL;
          if ( v14 )
          {
            if ( (((unsigned __int16)v30 | (unsigned __int16)v11) & 0xFFF) != 0 || !v61 )
            {
              if ( (v11 & 0xFFF) != 0 )
              {
                v11 = v11 + 4096 - ((v11 + 4096) & 0xFFF);
              }
              v49 = v20 + 8 * (v22 + 2 * (v22 + 1LL));
              v61 = v49;
              *(_QWORD *)v49 = v11 + (v58 & 0xFFF);
              *(_QWORD *)(v49 + 16) = v15;
              *(_DWORD *)(v49 + 8) = v31;
            }
            else
            {
              --v22;
              *(_DWORD *)(v61 + 8) += v55;
            }
            v50 = guard_dispatch_icall_no_overrides(v59);
            v51 = v55 + (v32 & 0xFFF);
            v57 = v50;
            *(_QWORD *)(v69 + 40) += v64;
            v11 += v51;
          }
          else
          {
            v33 = 3LL * v22;
            *(_QWORD *)(v20 + 8 * v33 + 32) = v15;
            *(_DWORD *)(v20 + 8 * v33 + 24) = v31;
            *(_QWORD *)(v20 + 8 * v33 + 16) = v30;
          }
          if ( *(_DWORD *)(a1 + 520) == 1 )
          {
            v57 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v65 + 40));
          }
          v27 = v55 + v54;
          v29 = v55 + v58;
          v28 = v56 - v55;
          v54 += v55;
          v25 = v69;
          ++v22;
        }
        v15 = *(_QWORD *)v15;
        a4 = 0LL;
        if ( !v15 )
        {
          goto LABEL_32;
        }
      }
    }
    else
    {
      v58 = 0LL;
      while ( v26 )
      {
        v40 = v26;
        v41 = *(unsigned int *)(v15 + 44);
        if ( *(_DWORD *)(v15 + 40) - (int)a4 <= v26 )
        {
          v40 = *(_DWORD *)(v15 + 40) - a4;
        }
        v26 -= v40;
        v42 = ((_WORD)v41 + (_WORD)a4) & 0xFFF;
        v56 = v42;
        v14 = *(_BYTE *)(a1 + 445) == 0;
        v43 = (__int64 *)(v15 + 8 * (((unsigned __int64)(unsigned int)(v41 + a4) >> 12) + 6));
        v59 = v43;
        if ( v14 )
        {
          HalpDmaFlushBuffer(v25, v15, a4 + v41 + *(_QWORD *)(v15 + 32), v40, a7, v68);
          v27 = v54;
          v42 = v56;
          v25 = v58;
          v43 = v59;
        }
        while ( v40 )
        {
          v44 = v40;
          v45 = v42 + (*v43 << 12);
          v46 = 4096 - v42;
          v42 = 0;
          if ( v46 <= v40 )
          {
            v44 = v46;
          }
          if ( v45 == v25 + 1 && ((v45 ^ v25) & 0x100000000LL) == 0 && v22 )
          {
            *(_DWORD *)(v20 + 24 * (v22 - 1 + 1LL)) += v44;
          }
          else
          {
            if ( v22 >= (unsigned int)v60 )
            {
              v26 = 0;
              break;
            }
            v47 = v22++;
            v48 = 3 * v47;
            *(_QWORD *)(v20 + 8 * v48 + 16) = v45;
            *(_DWORD *)(v20 + 8 * v48 + 24) = v44;
          }
          v27 += v44;
          v54 = v27;
          v25 = v45 + v44 - 1LL;
          v40 -= v44;
          v58 = v25;
          ++v43;
        }
        v15 = *(_QWORD *)v15;
        a4 = 0LL;
        if ( !v15 )
        {
          goto LABEL_41;
        }
      }
LABEL_32:
      if ( v15 )
      {
        goto LABEL_33;
      }
LABEL_41:
      if ( v26 && v22 )
      {
        *(_DWORD *)(v20 + 24 * (v22 - 1 + 1LL)) += v26;
        v27 += v26;
      }
    }
LABEL_33:
    v34 = a6;
    *(_DWORD *)v20 = v22;
    *v34 = v27;
    if ( v69 )
    {
      *(_DWORD *)(v69 + 16) = v27;
    }
    v35 = a7;
    if ( v68 )
    {
      v39 = Mdl;
      HalpDmaFlushDriverMdl(Mdl, a7 == 0);
      if ( v39 )
      {
        do
        {
          Next = v39->Next;
          IoFreeMdl(v39);
          v39 = Next;
        }
        while ( Next );
        v35 = a7;
      }
    }
    if ( *(_BYTE *)(a1 + 441) )
    {
      return v57;
    }
    else
    {
      LOBYTE(v53) = v35;
      return HalpDmaControllerProgramChannel(*(_QWORD *)(a1 + 368), a1, a10, a11, v20, *(_QWORD *)(a1 + 456) + a5, v53);
    }
  }
  else
  {
    v37 = a8;
    if ( a8 && a9 >= 0x10 )
    {
      *a8 = 0;
      *((_QWORD *)v37 + 1) = 0LL;
    }
    else if ( *(_BYTE *)(a1 + 441) )
    {
      return 3221225485LL;
    }
    return 0LL;
  }
}
