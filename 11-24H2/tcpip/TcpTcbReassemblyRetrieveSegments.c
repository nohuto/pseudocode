/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1400A39C0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1400A1A68 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x140130DC4 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x14002A42C (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblySetDsack @ 0x1400A38E4 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1400A3FB0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbSetReassembly @ 0x1400A4D90 (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1400A4FC0 (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1400F1B70 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x140141628 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 *v8; // rbx
  __int64 v10; // r8
  unsigned int *v11; // r14
  PMDL v13; // rcx
  struct _MDL *Next; // rbx
  struct _MDL *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r15
  __int64 v18; // rax
  unsigned int *v19; // rdx
  unsigned int *v20; // rcx
  unsigned int **v21; // rdx
  unsigned int *v22; // r8
  unsigned int *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rax
  int v26; // ecx
  _QWORD *v27; // rbx
  int v28; // edi
  void *v29; // rcx
  _QWORD *v30; // rsi
  char *v31; // rbx
  unsigned int v32; // ebx
  PVOID v33; // rdi
  _QWORD *v34; // rax
  int v35; // eax
  unsigned int v36; // ecx
  int v37; // eax
  char v38; // dl
  char v39; // cl
  unsigned int v40; // r10d
  unsigned int v41; // r12d
  PMDL *p_Mdl; // rsi
  __int64 *v43; // rbx
  ULONG v44; // edi
  ULONG v45; // edx
  struct _MDL *v46; // rax
  int *v47; // r11
  unsigned int v48; // ecx
  int *v49; // r12
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // ebx
  __int64 v53; // rdx
  int v54; // r10d
  int v55; // r8d
  unsigned int v56; // eax
  __int64 v57; // rdx
  unsigned int v58; // eax
  unsigned int v59; // ecx
  unsigned int v60; // ecx
  unsigned int v61; // edx
  unsigned int *v62; // rbx
  int v63; // edx
  void *v64; // rcx
  int UrgentBoundary; // eax
  unsigned int v66; // r8d
  int v67; // r10d
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h]
  __int64 v70[9]; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v71; // [rsp+98h] [rbp+10h]

  v71 = a2;
  v70[0] = 0LL;
  v8 = a2;
  if ( (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
  {
    LOBYTE(a2) = 1;
    TcpTcbSetReassembly(a1, a2);
    v11 = **(unsigned int ***)(a1 + 936);
    if ( v11 )
    {
      if ( (int)(v11[5] - a5) <= 0 )
      {
        while ( 1 )
        {
          if ( !v11 )
            return 0LL;
          v40 = v11[5];
          if ( (int)(v40 - a5) >= 0 )
            break;
          v47 = (int *)*((_QWORD *)v11 + 4);
          v48 = v11[6];
          P = v47;
          v49 = v47 + 2;
          if ( !v48 )
            goto LABEL_72;
          v50 = *v8;
          v51 = v11[7];
          v52 = *v49 - v51;
          if ( v50 )
          {
            v53 = *(_QWORD *)(v50 + 8);
            v54 = v40 - a4;
            v55 = *(_DWORD *)(v53 + 16);
            v56 = *(_DWORD *)(v53 + 24) - v54;
            v57 = *(_QWORD *)(v53 + 8);
            if ( v52 >= v56 )
              v52 = v56;
            RtlCopyBufferToMdl(*((_QWORD *)v47 + 2) + v51, v57, (unsigned int)(v54 + v55), v52, v70);
            TcpTcbReassemblySetDsack(a1, v11[5], v52);
            v47 = (int *)P;
          }
          else if ( v52 >= a4 - v40 )
          {
            v52 = a4 - v40;
          }
          v58 = v11[7];
          v59 = v11[6];
          v11[5] += v52;
          v60 = v59 - v52;
          v11[6] = v60;
          v61 = v58 + v52;
          if ( v58 + v52 < v58 )
          {
            v33 = *(PVOID *)v11;
            LOBYTE(v10) = 1;
            TcpTcbReassemblyCleanupHeader(a1, v11, v10);
            v32 = 0;
LABEL_32:
            **(_QWORD **)(a1 + 936) = v33;
            v34 = *(_QWORD **)(a1 + 936);
            if ( !*v34 )
            {
              v34[1] = 0LL;
              if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
                TcpTcbSetReassembly(a1, 0LL);
            }
            return v32;
          }
          v8 = v71;
          v11[7] = v61;
          if ( v60 )
          {
            if ( *v49 == v11[7] )
            {
              *((_QWORD *)v11 + 4) = *(_QWORD *)v47;
              v11[7] = 0;
              v63 = *v49;
              *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= *v49;
              _InterlockedAdd64(&ReassemblySize, -v63);
              v64 = (void *)*((_QWORD *)v47 + 2);
              if ( v64 )
              {
                ExFreePoolWithTag(v64, 0x42526354u);
                v47 = (int *)P;
              }
              ExFreePoolWithTag(v47, 0x48526354u);
              --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
            }
          }
          else
          {
LABEL_72:
            LOBYTE(v10) = 1;
            v62 = *(unsigned int **)v11;
            *a6 |= *((_BYTE *)v11 + 16);
            TcpTcbReassemblyCleanupHeader(a1, v11, v10);
            v11 = v62;
            v8 = v71;
          }
        }
        if ( (int)(v11[5] - a5) > 0 )
          return 0LL;
        if ( (*(_DWORD *)(a1 + 124) & 0x40) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 120) & 0x1000000) != 0 )
          {
            if ( *(_DWORD *)(a1 + 536) == v40 )
              return 0LL;
          }
          else if ( *(_DWORD *)(a1 + 532) == v40 )
          {
            return 0LL;
          }
          UrgentBoundary = TcpFindUrgentBoundary(a1, v40, v11[6]);
          v41 = UrgentBoundary - v67;
          if ( UrgentBoundary == v67 )
            v41 = v66;
        }
        else
        {
          v41 = v11[6];
        }
        P = *(PVOID *)v11;
        if ( v41 )
        {
          p_Mdl = &Mdl;
          v43 = (__int64 *)*((_QWORD *)v11 + 4);
          v44 = v41 + v11[7];
          Mdl = 0LL;
          while ( v43 && v44 )
          {
            v45 = *((_DWORD *)v43 + 2);
            if ( v44 < v45 )
              v45 = v44;
            v44 -= v45;
            v46 = IoAllocateMdl((PVOID)v43[2], v45, 0, 0, 0LL);
            *p_Mdl = v46;
            if ( !v46 )
            {
              v13 = Mdl;
              if ( Mdl )
              {
                do
                {
                  Next = v13->Next;
                  IoFreeMdl(v13);
                  v13 = Next;
                }
                while ( Next );
              }
              goto LABEL_11;
            }
            MmBuildMdlForNonPagedPool(v46);
            p_Mdl = (PMDL *)*p_Mdl;
            v43 = (__int64 *)*v43;
          }
          v15 = Mdl;
          if ( Mdl )
          {
            v16 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    TcpTcbReassemblyFreeNetBufferList,
                    0LL,
                    Mdl,
                    v11[7],
                    v41,
                    1);
            v17 = v16;
            if ( v16 )
            {
              v32 = v41;
              v35 = *(_DWORD *)(v16 + 136);
              v36 = v35 | 0x80000000;
              v37 = v35 & 0x7FFFFFFF;
              if ( (v11[4] & 8) == 0 )
                v36 = v37;
              *(_DWORD *)(v17 + 136) = v36;
              if ( !*v71 )
                *v71 = v17;
              if ( *a3 )
                **a3 = v17;
              *a3 = (_QWORD *)v17;
              goto LABEL_44;
            }
            TcpTcbReassemblyFreeMdlChain(v15);
          }
LABEL_11:
          v18 = *(_QWORD *)(a1 + 936);
          v19 = 0LL;
          v20 = *(unsigned int **)(v18 + 16);
          if ( v20 )
          {
            while ( v20 != v11 )
            {
              v19 = v20;
              v20 = (unsigned int *)*((_QWORD *)v20 + 1);
              if ( !v20 )
                goto LABEL_15;
            }
            if ( v19 )
              *((_QWORD *)v19 + 1) = *((_QWORD *)v11 + 1);
            else
              *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v18 + 16) + 8LL);
          }
LABEL_15:
          v21 = *(unsigned int ***)(a1 + 936);
          v22 = 0LL;
          v23 = *v21;
          if ( !*v21 )
            goto LABEL_18;
          do
          {
            if ( v23 == v11 )
              break;
            v22 = v23;
            v23 = *(unsigned int **)v23;
          }
          while ( v23 );
          if ( v22 )
            *(_QWORD *)v22 = *(_QWORD *)v11;
          else
LABEL_18:
            *v21 = *(unsigned int **)*v21;
          v24 = *(_QWORD *)(a1 + 936);
          if ( *(unsigned int **)(v24 + 8) == v11 )
            *(_QWORD *)(v24 + 8) = v22;
          v25 = *(_QWORD **)(a1 + 936);
          if ( !*v25 )
          {
            v25[1] = 0LL;
            if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
              TcpTcbSetReassembly(a1, 0LL);
          }
          v26 = v11[6] + v11[7];
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v26;
          _InterlockedAdd64(&ReassemblySize, -v26);
          v27 = (_QWORD *)*((_QWORD *)v11 + 4);
          v28 = 0;
          if ( v27 )
          {
            do
            {
              v29 = (void *)v27[2];
              v30 = (_QWORD *)*v27;
              if ( v29 )
                ExFreePoolWithTag(v29, 0x42526354u);
              ExFreePoolWithTag(v27, 0x48526354u);
              ++v28;
              v27 = v30;
            }
            while ( v30 );
          }
          v31 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          if ( !v31[176] )
            PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)(v31 + 64));
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v31 + 64), v11);
          v32 = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) -= v28;
          --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
        }
        else
        {
          v32 = 0;
LABEL_44:
          v38 = *((_BYTE *)v11 + 16);
          v39 = *a6;
          if ( v41 < v11[6] )
          {
            *a6 = v39 | v38 & 0xFE;
            TcpTcbReassemblyAdvanceHeader(a1, v11, v41);
            return v32;
          }
          *a6 = v38 | v39;
          TcpTcbReassemblyCleanupHeader(a1, v11, 0LL);
        }
        v33 = P;
        goto LABEL_32;
      }
    }
  }
  return 0LL;
}
