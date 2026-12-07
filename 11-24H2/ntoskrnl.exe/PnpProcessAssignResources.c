/*
 * XREFs of PnpProcessAssignResources
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeReleaseGuardedMutex
 *     memset_0
 *     PipClearDevNodeUserFlags
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAssignResourcesToDevices
 *     PnpProcessAssignResourcesWorker
 */

char __fastcall PnpProcessAssignResources(__int64 a1, unsigned __int8 a2, _BYTE *a3)
{
  unsigned int v4; // ebx
  char v6; // bp
  unsigned int *Pool2; // rax
  unsigned int *v8; // r15
  __int64 v9; // rdi
  _DWORD *v11; // rax
  _DWORD *v12; // r13
  _QWORD *v13; // rsi
  __int64 *v14; // r14
  __int64 v15; // rbp
  __int64 v16; // rbx
  _DWORD *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // edx

  v4 = a2;
  v6 = 0;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(8 * IopNumberDeviceNodes + 8), '5pnP');
  v8 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = v4;
    PnpProcessAssignResourcesWorker(a1, Pool2);
    v9 = v8[1];
    if ( (_DWORD)v9 )
    {
      v11 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)((_DWORD)v9 << 6), '6pnP');
      v12 = v11;
      if ( v11 )
      {
        v13 = v11;
        v14 = (__int64 *)(v8 + 2);
        v15 = v9;
        do
        {
          v16 = *v14;
          memset_0(v13, 0, 0x40uLL);
          v13[3] = 0LL;
          ++v14;
          *v13 = v16;
          *((_DWORD *)v13 + 3) = 4;
          v13 += 8;
          --v15;
        }
        while ( v15 );
        v6 = 0;
        PnpAssignResourcesToDevices(v9, v12, a3);
        v17 = v12 + 10;
        while ( 1 )
        {
          v18 = *((_QWORD *)v17 - 5);
          if ( v18 )
          {
            v19 = *(_QWORD *)(*(_QWORD *)(v18 + 312) + 40LL);
          }
          else
          {
            v19 = 0LL;
          }
          v20 = v17[4];
          if ( v20 >= 0 )
          {
            v6 = 1;
            if ( *(_QWORD *)v17 )
            {
              ExAcquireFastMutex(&PiResourceListLock);
              *(_QWORD *)(v19 + 416) = *(_QWORD *)v17;
              *(_QWORD *)(v19 + 424) = *((_QWORD *)v17 + 1);
              KeReleaseGuardedMutex(&PiResourceListLock);
            }
            else
            {
              PipSetDevNodeFlags(v19, 0x100u);
            }
            PipSetDevNodeState(v19, 774);
            PipClearDevNodeUserFlags(v19, 4);
            goto LABEL_15;
          }
          if ( v20 == -1073741686 )
          {
            v22 = 17;
            goto LABEL_32;
          }
          if ( v20 == -1073741438 )
          {
            break;
          }
          if ( v20 != -1073741267 )
          {
            if ( v20 == -1073739512 || v20 == -1073479627 )
            {
              v22 = 35;
            }
            else
            {
              if ( v20 != -1073479626 )
              {
                v21 = v19;
                if ( v20 == -1073479625 )
                {
                  v22 = 36;
                }
                else
                {
                  v22 = 12;
                }
                goto LABEL_33;
              }
              v22 = 33;
            }
LABEL_32:
            v21 = v19;
LABEL_33:
            PipSetDevNodeProblem(v21, v22, v20);
          }
LABEL_15:
          v17 += 16;
          if ( !--v9 )
          {
            ExFreePoolWithTag(v12, '6pnP');
            goto LABEL_3;
          }
        }
        v22 = 34;
        goto LABEL_32;
      }
    }
LABEL_3:
    ExFreePoolWithTag(v8, '5pnP');
  }
  return v6;
}
