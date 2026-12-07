/*
 * XREFs of PnpAllocateResources
 * Callers:
 *     IopLegacyResourceAllocation
 *     PnpAssignResourcesToDevices
 * Callees:
 *     IopCommitConfiguration
 *     IopReleaseFilteredBootResources
 *     KeLeaveCriticalRegion
 *     KeReleaseSemaphore
 *     KeWaitForSingleObject
 *     PipClearDevNodeFlags
 *     PipSetDevNodeFlags
 *     PnpBuildCmResourceLists
 *     PnpFindBestConfiguration
 *     PnpFreeResourceRequirementsForAssignTable
 *     PnpGetResourceRequirementsForAssignTable
 *     PnpRebalance
 *     qsort
 */

__int64 __fastcall PnpAllocateResources(unsigned int a1, _DWORD *a2, char a3, _BYTE *a4)
{
  int v4; // r12d
  __int64 v5; // r14
  char v7; // r15
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v10; // rbp
  int ResourceRequirementsForAssignTable; // ebx
  _DWORD *i; // rax
  int v14; // edx
  _DWORD *v15; // rax
  unsigned __int64 v16; // rcx
  _QWORD *j; // rcx
  __int64 v18; // rax
  int v19; // edi
  unsigned int v20; // ebx
  int *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  int v24; // eax
  _DWORD *v25; // rcx
  _OWORD *v26; // rdx
  __int128 v27; // xmm2
  __int128 v28; // xmm3
  __int128 v29; // xmm4
  __int128 v30; // xmm5
  unsigned int v31; // eax
  _DWORD *v32; // rcx
  unsigned __int64 k; // rdi
  unsigned __int64 m; // rdi
  ULONG_PTR v35; // r15
  int BestConfiguration; // eax
  int v37; // eax
  _DWORD *v38; // rcx
  unsigned __int64 v39; // rax
  int v40; // edx
  _OWORD v41[4]; // [rsp+30h] [rbp-48h] BYREF
  size_t NumOfElements; // [rsp+80h] [rbp+8h] BYREF
  char v43; // [rsp+90h] [rbp+18h]

  v43 = a3;
  v4 = 0;
  v5 = a1;
  v7 = a3;
  v41[0] = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !a3 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    KeWaitForSingleObject(&PpRegistrySemaphore, DelayExecution, 0, 0, 0LL);
  }
  LODWORD(NumOfElements) = v5;
  v10 = (unsigned __int64)&a2[16 * v5];
  ResourceRequirementsForAssignTable = PnpGetResourceRequirementsForAssignTable(
                                         (unsigned __int64)a2,
                                         v10,
                                         &NumOfElements);
  if ( ResourceRequirementsForAssignTable >= 0 )
  {
    if ( !IopBootConfigsReserved )
    {
      for ( i = a2; (unsigned __int64)i < v10; i += 16 )
      {
        if ( (int)i[14] >= 0 && !*((_QWORD *)i + 3) )
        {
          v14 = 1;
          goto LABEL_17;
        }
      }
      v14 = 0;
      if ( i != (_DWORD *)v10 )
      {
LABEL_17:
        if ( (unsigned __int64)a2 < v10 )
        {
          v15 = a2 + 2;
          v16 = ((unsigned __int64)((v5 << 6) - 1) >> 6) + 1;
          do
          {
            if ( (int)v15[12] < 0 || *((_QWORD *)v15 + 2) )
            {
              *v15 |= 0x20u;
              v15[12] = -1073741267;
            }
            v15 += 16;
            --v16;
          }
          while ( v16 );
        }
        if ( v14 )
        {
          goto LABEL_96;
        }
      }
    }
    for ( j = a2; (unsigned __int64)j < v10; j += 8 )
    {
      if ( *j )
      {
        v18 = *(_QWORD *)(*(_QWORD *)(*j + 312LL) + 40LL);
      }
      else
      {
        v18 = 0LL;
      }
      if ( (*(_DWORD *)(v18 + 396) & 0x40) != 0 && j[3] )
      {
        v19 = 0;
        goto LABEL_34;
      }
    }
    v19 = 1;
    if ( j != (_QWORD *)v10 )
    {
LABEL_34:
      if ( (unsigned __int64)a2 < v10 )
      {
        v20 = NumOfElements;
        v21 = a2 + 2;
        do
        {
          v22 = *((_QWORD *)v21 - 1);
          if ( v22 )
          {
            v23 = *(_QWORD *)(*(_QWORD *)(v22 + 312) + 40LL);
          }
          else
          {
            v23 = 0LL;
          }
          if ( (*(_DWORD *)(v23 + 396) & 0x40) == 0 || !*((_QWORD *)v21 + 2) )
          {
            v24 = *v21;
            if ( (*v21 & 0x20) == 0 )
            {
              v21[12] = -1073741267;
              *v21 = v24 | 0x20;
              --v20;
            }
          }
          v21 += 16;
        }
        while ( (unsigned __int64)(v21 - 2) < v10 );
LABEL_46:
        if ( !v20 )
        {
          ResourceRequirementsForAssignTable = -1073741823;
LABEL_96:
          PnpFreeResourceRequirementsForAssignTable((unsigned __int64)a2, v10);
          goto LABEL_6;
        }
        if ( v20 != (_DWORD)v5 )
        {
          v25 = a2;
          if ( (unsigned __int64)a2 < v10 )
          {
            v26 = (_OWORD *)(v10 - 64);
            do
            {
              if ( (v25[2] & 0x20) != 0 )
              {
                v10 -= 64LL;
                v27 = *(_OWORD *)v25;
                v28 = *((_OWORD *)v25 + 1);
                v29 = *((_OWORD *)v25 + 2);
                v30 = *((_OWORD *)v25 + 3);
                *(_OWORD *)v25 = *v26;
                *((_OWORD *)v25 + 1) = v26[1];
                *((_OWORD *)v25 + 2) = v26[2];
                *((_OWORD *)v25 + 3) = v26[3];
                *v26 = v27;
                v26[1] = v28;
                v26[2] = v29;
                v26[3] = v30;
                v26 -= 4;
              }
              else
              {
                v25 += 16;
              }
            }
            while ( (unsigned __int64)v25 < v10 );
          }
        }
        if ( v20 > 1 )
        {
          v31 = 0;
          v32 = a2 + 5;
          do
          {
            *v32 = v31++;
            v32 += 16;
          }
          while ( v31 < v20 );
          qsort(a2, v20, 0x40uLL, PnpCompareResourceRequestPriority);
        }
        if ( v19 )
        {
          ResourceRequirementsForAssignTable = PnpFindBestConfiguration(a2, v20, (__int64 **)v41);
          if ( ResourceRequirementsForAssignTable >= 0 )
          {
            ResourceRequirementsForAssignTable = IopCommitConfiguration((_QWORD **)v41);
            for ( k = (unsigned __int64)a2; k < v10; k += 64LL )
            {
              if ( ResourceRequirementsForAssignTable < 0 )
              {
                *(_DWORD *)(k + 56) = -1073741800;
              }
              else
              {
                PnpBuildCmResourceLists(k, k + 64, 0);
              }
            }
LABEL_95:
            IopReleaseFilteredBootResources((unsigned __int64)a2, v10);
            goto LABEL_96;
          }
        }
        else
        {
          ResourceRequirementsForAssignTable = -1073741823;
        }
        for ( m = (unsigned __int64)a2; m < v10; m += 64LL )
        {
          if ( *(_QWORD *)m )
          {
            v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)m + 312LL) + 40LL);
          }
          else
          {
            v35 = 0LL;
          }
          BestConfiguration = PnpFindBestConfiguration((_QWORD *)m, 1u, (__int64 **)v41);
          ResourceRequirementsForAssignTable = BestConfiguration;
          if ( BestConfiguration < 0 )
          {
            if ( BestConfiguration == -1073741670 )
            {
              goto LABEL_89;
            }
            if ( v4 || (a2[2] & 0x80u) != 0 )
            {
              *(_DWORD *)(m + 8) |= 0x20u;
              *(_DWORD *)(m + 56) = -1073741267;
            }
            else
            {
              PipSetDevNodeFlags(v35, 0x40000u);
              ResourceRequirementsForAssignTable = PnpRebalance(v35, (void *)m, 1u, 0);
              PipClearDevNodeFlags(v35, 0x40000);
              if ( ResourceRequirementsForAssignTable >= 0 )
              {
                if ( a4 )
                {
                  *a4 = 1;
                }
                m += 64LL;
                if ( m < v10 )
                {
LABEL_89:
                  v38 = (_DWORD *)(m + 8);
                  v39 = ((v10 - m - 1) >> 6) + 1;
                  do
                  {
                    if ( ResourceRequirementsForAssignTable == -1073741670 )
                    {
                      v40 = -1073741670;
                    }
                    else
                    {
                      *v38 |= 0x20u;
                      v40 = -1073741267;
                    }
                    v38[12] = v40;
                    v38 += 16;
                    --v39;
                  }
                  while ( v39 );
                  break;
                }
                break;
              }
              v37 = -1073739512;
              if ( ResourceRequirementsForAssignTable != -1073739512 )
              {
                v37 = -1073741800;
              }
              *(_DWORD *)(m + 56) = v37;
            }
          }
          else
          {
            v4 = 1;
            ResourceRequirementsForAssignTable = IopCommitConfiguration((_QWORD **)v41);
            if ( ResourceRequirementsForAssignTable < 0 )
            {
              *(_DWORD *)(m + 56) = -1073741800;
            }
            else
            {
              PnpBuildCmResourceLists(m, m + 64, 0);
            }
          }
        }
        v7 = v43;
        goto LABEL_95;
      }
    }
    v20 = NumOfElements;
    goto LABEL_46;
  }
LABEL_6:
  if ( !v7 )
  {
    KeReleaseSemaphore(&PpRegistrySemaphore, 0, 1, 0);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ResourceRequirementsForAssignTable;
}
