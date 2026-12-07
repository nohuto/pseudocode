/*
 * XREFs of NtGdiSetOPMSigningKeyAndSequenceNumbers
 * Callers:
 *     <none>
 * Callees:
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     ?SetSigningKeyAndSequenceNumbers@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z
 *     SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_ENCRYPTED_PARAMETERS_
 */

__int64 __fastcall NtGdiSetOPMSigningKeyAndSequenceNumbers(unsigned __int64 a1, _OWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r14
  struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *Pool2; // rax
  void *v8; // rdx
  unsigned int v9; // edi
  struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *v10; // rsi
  int v11; // ebx

  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  Pool2 = (struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *)ExAllocatePool2(
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                                        0x100uLL,
                                                        'MPOG');
  v9 = 0;
  v10 = Pool2;
  if ( Pool2 )
  {
    v11 = SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_ENCRYPTED_PARAMETERS_(Pool2, a2);
    if ( v11 >= 0 )
    {
      v11 = COPM::SetSigningKeyAndSequenceNumbers(*(void ***)(v6 + 3648), a1, v10);
    }
  }
  else
  {
    v11 = -1073741801;
  }
  OPM::OPMFreeMemory((OPM *)v10, v8);
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  return v9;
}
