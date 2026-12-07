/*
 * XREFs of WfpNlcAttachNlProvider
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpNlcAttachNlProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  NTSTATUS v6; // ebx
  __int16 v7; // ax
  const void **Pool2; // rax
  const void **v9; // rsi

  v3 = *(_QWORD *)(a3 + 32);
  if ( v3
    && ((v7 = *(_WORD *)(v3 + 4), v7 == 2) || v7 == 23)
    && (*(_DWORD *)(a2 + 292) || v7 != 2)
    && (*(_DWORD *)(a2 + 296) || v7 != 23) )
  {
    Pool2 = (const void **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'nlnW');
    v9 = Pool2;
    if ( Pool2 )
    {
      *((_WORD *)Pool2 + 20) = *(_WORD *)(v3 + 4);
      Pool2[3] = NmrBindingHandle;
      Pool2[4] = (const void *)a2;
      v6 = NmrClientAttachProvider(NmrBindingHandle, Pool2, (const void *)(a2 + 112), (PVOID *)Pool2, Pool2 + 1);
      if ( v6 < 0 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      else if ( *(_WORD *)(v3 + 4) == 2 )
      {
        *(_QWORD *)(a2 + 264) = v9;
        *(_DWORD *)(a2 + 272) = 2;
      }
      else
      {
        *(_QWORD *)(a2 + 280) = v9;
        *(_DWORD *)(a2 + 288) = 2;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741127;
  }
  return (unsigned int)v6;
}
