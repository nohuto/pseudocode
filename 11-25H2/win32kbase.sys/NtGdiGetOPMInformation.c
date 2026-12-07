/*
 * XREFs of NtGdiGetOPMInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInformation@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_GET_INFO_PARAMETERS@@QEAU_DXGKMDT_OPM_REQUESTED_INFORMATION@@@Z
 *     SafelyCopyKernelModeDataToUserModeData__DXGKMDT_OPM_REQUESTED_INFORMATION_
 *     SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_GET_INFO_PARAMETERS_
 */

__int64 __fastcall NtGdiGetOPMInformation(unsigned __int64 a1, const void *a2, void *a3, __int64 a4)
{
  __int64 v7; // rbp
  PLOOKASIDE_LIST_EX *v8; // r15
  struct _DXGKMDT_OPM_GET_INFO_PARAMETERS *v9; // rax
  __int64 v10; // r14
  struct _DXGKMDT_OPM_GET_INFO_PARAMETERS *v11; // rsi
  struct _DXGKMDT_OPM_REQUESTED_INFORMATION *v12; // rax
  struct _DXGKMDT_OPM_REQUESTED_INFORMATION *v13; // rdi
  int Information; // ebx

  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = *(PLOOKASIDE_LIST_EX **)(v7 + 3648);
  v9 = (struct _DXGKMDT_OPM_GET_INFO_PARAMETERS *)ExAllocateFromLookasideListEx(*v8);
  v10 = *(_QWORD *)(v7 + 3648);
  v11 = v9;
  v12 = (struct _DXGKMDT_OPM_REQUESTED_INFORMATION *)ExAllocateFromLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v10 + 8));
  v13 = v12;
  if ( v11 && v12 )
  {
    Information = SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_GET_INFO_PARAMETERS_(v11, a2);
    if ( Information >= 0 )
    {
      Information = COPM::GetInformation(*(void ***)(v7 + 3648), a1, v11, v13);
      if ( Information >= 0 )
      {
        Information = SafelyCopyKernelModeDataToUserModeData__DXGKMDT_OPM_REQUESTED_INFORMATION_(a3, v13);
        if ( Information >= 0 )
        {
          ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v10 + 8), v13);
          ExFreeToLookasideListEx(*v8, v11);
          return 0LL;
        }
      }
    }
    goto LABEL_8;
  }
  Information = -1073741670;
  if ( v12 )
  {
LABEL_8:
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v10 + 8), v13);
  }
  if ( v11 )
  {
    ExFreeToLookasideListEx(*v8, v11);
  }
  return (unsigned int)Information;
}
