/*
 * XREFs of NtGdiConfigureOPMProtectedOutput
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureProtectedOutput@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBE@Z
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     memmove
 *     SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_CONFIGURE_PARAMETERS_
 */

__int64 __fastcall NtGdiConfigureOPMProtectedOutput(unsigned __int64 a1, const void *a2, __int64 a3, char *a4)
{
  SIZE_T v5; // r15
  unsigned int v7; // edi
  PVOID v8; // r14
  void *v9; // rdx
  struct _DXGKMDT_OPM_CONFIGURE_PARAMETERS *Pool2; // r12
  int v11; // ebx
  size_t v12; // rsi
  void *v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-38h]

  v5 = (unsigned int)a3;
  v15 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v7 = 0;
  v8 = 0LL;
  Pool2 = (struct _DXGKMDT_OPM_CONFIGURE_PARAMETERS *)ExAllocatePool2(
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                                        0x1000uLL,
                                                        'MPOG');
  if ( Pool2
    && ((v12 = v5, !(_DWORD)v5) || (v8 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v5, 'MPOG')) != 0LL) )
  {
    v11 = SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_CONFIGURE_PARAMETERS_(Pool2, a2);
    if ( v11 >= 0 )
    {
      if ( (_DWORD)v5 )
      {
        if ( (unsigned __int64)&a4[v5] <= MmUserProbeAddress && &a4[v5] < a4 )
        {
          v12 = v5;
        }
        memmove(v8, a4, v12);
      }
      v11 = COPM::ConfigureProtectedOutput(*(void ***)(v15 + 3648), a1, Pool2, v5, (unsigned __int8 *)v8);
    }
  }
  else
  {
    v11 = -1073741801;
  }
  OPM::OPMFreeMemory((OPM *)v8, v9);
  OPM::OPMFreeMemory((OPM *)Pool2, v13);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  return v7;
}
