/*
 * XREFs of TcpTcbReassemblyRetrieveSegments
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     PplpLazyInitializeLookasideList
 *     TcpFindUrgentBoundary
 *     TcpTcbReassemblyAdvanceHeader
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyFreeMdlChain
 *     TcpTcbReassemblySetDsack
 *     TcpTcbSetReassembly
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 *v8; // rbx
  __int64 v10; // r14
  PMDL v12; // rcx
  _MDL *Next; // rbx
  _MDL *v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD **v20; // rdx
  _QWORD *v21; // r8
  _QWORD *v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rax
  int v25; // ecx
  _QWORD *v26; // rbx
  int v27; // edi
  void *v28; // rcx
  _QWORD *v29; // rsi
  char *v30; // rbx
  unsigned int v31; // ebx
  PVOID v32; // rdi
  _QWORD *v33; // rax
  int v34; // eax
  unsigned int v35; // ecx
  int v36; // eax
  char v37; // dl
  char v38; // cl
  unsigned int v39; // r10d
  unsigned int v40; // r12d
  PMDL *p_Mdl; // rsi
  __int64 *v42; // rbx
  unsigned int v43; // edi
  ULONG v44; // edx
  _MDL *v45; // rax
  int *v46; // r11
  int v47; // ecx
  int *v48; // r12
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // ebx
  __int64 v52; // rdx
  int v53; // r10d
  int v54; // r8d
  unsigned int v55; // eax
  __int64 v56; // rdx
  unsigned int v57; // eax
  int v58; // ecx
  int v59; // ecx
  unsigned int v60; // edx
  PVOID v61; // rbx
  int v62; // edx
  void *v63; // rcx
  int UrgentBoundary; // eax
  unsigned int v65; // r8d
  int v66; // r10d
  PIRP Irp; // [rsp+20h] [rbp-68h]
  __int64 v68; // [rsp+28h] [rbp-60h]
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  PVOID P; // [rsp+38h] [rbp-50h]
  __int64 v71[9]; // [rsp+40h] [rbp-48h] BYREF

  v71[0] = 0LL;
  v8 = a2;
  if ( (*(_DWORD *)(a1 + 124) & 0x10) != 0 )
  {
    TcpTcbSetReassembly(a1, 1);
    v10 = **(_QWORD **)(a1 + 936);
    if ( v10 )
    {
      if ( *(_DWORD *)(v10 + 20) - a5 <= 0 )
      {
        while ( 1 )
        {
          if ( !v10 )
          {
            return 0LL;
          }
          v39 = *(_DWORD *)(v10 + 20);
          if ( (int)(v39 - a5) >= 0 )
          {
            break;
          }
          v46 = *(int **)(v10 + 32);
          v47 = *(_DWORD *)(v10 + 24);
          P = v46;
          v48 = v46 + 2;
          if ( !v47 )
          {
            goto LABEL_72;
          }
          v49 = *v8;
          v50 = *(unsigned int *)(v10 + 28);
          v51 = *v48 - v50;
          if ( v49 )
          {
            v52 = *(_QWORD *)(v49 + 8);
            v53 = v39 - a4;
            v54 = *(_DWORD *)(v52 + 16);
            v55 = *(_DWORD *)(v52 + 24) - v53;
            v56 = *(_QWORD *)(v52 + 8);
            if ( v51 >= v55 )
            {
              v51 = v55;
            }
            RtlCopyBufferToMdl(*((_QWORD *)v46 + 2) + v50, v56, (unsigned int)(v53 + v54), v51, (__int64)v71);
            TcpTcbReassemblySetDsack(a1, *(_DWORD *)(v10 + 20), v51);
            v46 = (int *)P;
          }
          else if ( v51 >= a4 - v39 )
          {
            v51 = a4 - v39;
          }
          v57 = *(_DWORD *)(v10 + 28);
          v58 = *(_DWORD *)(v10 + 24);
          *(_DWORD *)(v10 + 20) += v51;
          v59 = v58 - v51;
          *(_DWORD *)(v10 + 24) = v59;
          v60 = v57 + v51;
          if ( v57 + v51 < v57 )
          {
            v32 = *(PVOID *)v10;
            TcpTcbReassemblyCleanupHeader(a1, (_QWORD *)v10, 1);
            v31 = 0;
LABEL_32:
            **(_QWORD **)(a1 + 936) = v32;
            v33 = *(_QWORD **)(a1 + 936);
            if ( !*v33 )
            {
              v33[1] = 0LL;
              if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
              {
                TcpTcbSetReassembly(a1, 0);
              }
            }
            return v31;
          }
          v8 = a2;
          *(_DWORD *)(v10 + 28) = v60;
          if ( v59 )
          {
            if ( *v48 == *(_DWORD *)(v10 + 28) )
            {
              *(_QWORD *)(v10 + 32) = *(_QWORD *)v46;
              *(_DWORD *)(v10 + 28) = 0;
              v62 = *v48;
              *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= *v48;
              _InterlockedAdd64(&ReassemblySize, -v62);
              v63 = (void *)*((_QWORD *)v46 + 2);
              if ( v63 )
              {
                ExFreePoolWithTag(v63, 'BRcT');
                v46 = (int *)P;
              }
              ExFreePoolWithTag(v46, 'HRcT');
              --*(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL);
            }
          }
          else
          {
LABEL_72:
            v61 = *(PVOID *)v10;
            *a6 |= *(_BYTE *)(v10 + 16);
            TcpTcbReassemblyCleanupHeader(a1, (_QWORD *)v10, 1);
            v10 = (__int64)v61;
            v8 = a2;
          }
        }
        if ( *(_DWORD *)(v10 + 20) - a5 > 0 )
        {
          return 0LL;
        }
        if ( (*(_DWORD *)(a1 + 124) & 0x40) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 120) & 0x1000000) != 0 )
          {
            if ( *(_DWORD *)(a1 + 536) == v39 )
            {
              return 0LL;
            }
          }
          else if ( *(_DWORD *)(a1 + 532) == v39 )
          {
            return 0LL;
          }
          UrgentBoundary = TcpFindUrgentBoundary(a1, v39, *(_DWORD *)(v10 + 24));
          v40 = UrgentBoundary - v66;
          if ( UrgentBoundary == v66 )
          {
            v40 = v65;
          }
        }
        else
        {
          v40 = *(_DWORD *)(v10 + 24);
        }
        P = *(PVOID *)v10;
        if ( v40 )
        {
          p_Mdl = &Mdl;
          v42 = *(__int64 **)(v10 + 32);
          v43 = v40 + *(_DWORD *)(v10 + 28);
          Mdl = 0LL;
          while ( v42 && v43 )
          {
            v44 = *((_DWORD *)v42 + 2);
            if ( v43 < v44 )
            {
              v44 = v43;
            }
            v43 -= v44;
            v45 = IoAllocateMdl((PVOID)v42[2], v44, 0, 0, 0LL);
            *p_Mdl = v45;
            if ( !v45 )
            {
              v12 = Mdl;
              if ( Mdl )
              {
                do
                {
                  Next = v12->Next;
                  IoFreeMdl(v12);
                  v12 = Next;
                }
                while ( Next );
              }
              goto LABEL_11;
            }
            MmBuildMdlForNonPagedPool(v45);
            p_Mdl = (PMDL *)*p_Mdl;
            v42 = (__int64 *)*v42;
          }
          v14 = Mdl;
          if ( Mdl )
          {
            LOBYTE(v68) = 1;
            LODWORD(Irp) = v40;
            v15 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                    (__int64)TcpTcbReassemblyFreeNetBufferList,
                    0LL,
                    (__int64)Mdl,
                    *(unsigned int *)(v10 + 28),
                    (__int64)Irp,
                    v68);
            v16 = v15;
            if ( v15 )
            {
              v31 = v40;
              v34 = *(_DWORD *)(v15 + 136);
              v35 = v34 | 0x80000000;
              v36 = v34 & 0x7FFFFFFF;
              if ( (*(_BYTE *)(v10 + 16) & 8) == 0 )
              {
                v35 = v36;
              }
              *(_DWORD *)(v16 + 136) = v35;
              if ( !*a2 )
              {
                *a2 = v16;
              }
              if ( *a3 )
              {
                **a3 = v16;
              }
              *a3 = (_QWORD *)v16;
              goto LABEL_44;
            }
            TcpTcbReassemblyFreeMdlChain(v14, 0);
          }
LABEL_11:
          v17 = *(_QWORD *)(a1 + 936);
          v18 = 0LL;
          v19 = *(_QWORD *)(v17 + 16);
          if ( v19 )
          {
            while ( v19 != v10 )
            {
              v18 = v19;
              v19 = *(_QWORD *)(v19 + 8);
              if ( !v19 )
              {
                goto LABEL_15;
              }
            }
            if ( v18 )
            {
              *(_QWORD *)(v18 + 8) = *(_QWORD *)(v10 + 8);
            }
            else
            {
              *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = *(_QWORD *)(*(_QWORD *)(v17 + 16) + 8LL);
            }
          }
LABEL_15:
          v20 = *(_QWORD ***)(a1 + 936);
          v21 = 0LL;
          v22 = *v20;
          if ( !*v20 )
          {
            goto LABEL_18;
          }
          do
          {
            if ( v22 == (_QWORD *)v10 )
            {
              break;
            }
            v21 = v22;
            v22 = (_QWORD *)*v22;
          }
          while ( v22 );
          if ( v21 )
          {
            *v21 = *(_QWORD *)v10;
          }
          else
          {
LABEL_18:
            *v20 = (_QWORD *)**v20;
          }
          v23 = *(_QWORD *)(a1 + 936);
          if ( *(_QWORD *)(v23 + 8) == v10 )
          {
            *(_QWORD *)(v23 + 8) = v21;
          }
          v24 = *(_QWORD **)(a1 + 936);
          if ( !*v24 )
          {
            v24[1] = 0LL;
            if ( !*(_DWORD *)(*(_QWORD *)(a1 + 936) + 48LL) )
            {
              TcpTcbSetReassembly(a1, 0);
            }
          }
          v25 = *(_DWORD *)(v10 + 24) + *(_DWORD *)(v10 + 28);
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) -= v25;
          _InterlockedAdd64(&ReassemblySize, -v25);
          v26 = *(_QWORD **)(v10 + 32);
          v27 = 0;
          if ( v26 )
          {
            do
            {
              v28 = (void *)v26[2];
              v29 = (_QWORD *)*v26;
              if ( v28 )
              {
                ExFreePoolWithTag(v28, 'BRcT');
              }
              ExFreePoolWithTag(v26, 'HRcT');
              ++v27;
              v26 = v29;
            }
            while ( v29 );
          }
          v30 = (char *)ReassemblyPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
          if ( !v30[176] )
          {
            PplpLazyInitializeLookasideList((__int64)ReassemblyPool, (__int64)(v30 + 64));
          }
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v30 + 64), (PVOID)v10);
          v31 = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 28LL) -= v27;
          --*(_WORD *)(*(_QWORD *)(a1 + 936) + 32LL);
        }
        else
        {
          v31 = 0;
LABEL_44:
          v37 = *(_BYTE *)(v10 + 16);
          v38 = *a6;
          if ( v40 < *(_DWORD *)(v10 + 24) )
          {
            *a6 = v38 | v37 & 0xFE;
            TcpTcbReassemblyAdvanceHeader(a1, v10, v40);
            return v31;
          }
          *a6 = v37 | v38;
          TcpTcbReassemblyCleanupHeader(a1, (_QWORD *)v10, 0);
        }
        v32 = P;
        goto LABEL_32;
      }
    }
  }
  return 0LL;
}
