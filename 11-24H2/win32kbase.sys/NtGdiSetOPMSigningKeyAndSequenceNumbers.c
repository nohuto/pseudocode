/*
 * XREFs of NtGdiSetOPMSigningKeyAndSequenceNumbers
 * Callers:
 *     <none>
 * Callees:
 *     ?OPMFreeMemory@OPM@@YAXPEAX@Z
 *     ?SetSigningKeyAndSequenceNumbers@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_ENCRYPTED_PARAMETERS@@@Z
 *     SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_ENCRYPTED_PARAMETERS_
 */

__int64 __fastcall NtGdiSetOPMSigningKeyAndSequenceNumbers(unsigned __int64 a1, _OWORD *a2)
{
  __int64 v4; // r14
  struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *Pool2; // rax
  void *v6; // rdx
  unsigned int v7; // edi
  struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *v8; // rsi
  int v9; // ebx

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  Pool2 = (struct _DXGKMDT_OPM_ENCRYPTED_PARAMETERS *)ExAllocatePool2(
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                                        0x100uLL,
                                                        'MPOG');
  v7 = 0;
  v8 = Pool2;
  if ( Pool2 )
  {
    v9 = SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_ENCRYPTED_PARAMETERS_(Pool2, a2);
    if ( v9 >= 0 )
    {
      v9 = COPM::SetSigningKeyAndSequenceNumbers(*(void ***)(v4 + 3648), a1, v8);
    }
  }
  else
  {
    v9 = -1073741801;
  }
  OPM::OPMFreeMemory((OPM *)v8, v6);
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  return v7;
}
